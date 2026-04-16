# Function: `DrawSuccessFailedMessage`

> **Qualified Name:** `CHud::DrawSuccessFailedMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e6c0` |
| **Signature** | `void DrawSuccessFailedMessage(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 262 |
| **Body Range** | `0x61e6c0` .. `0x61ead7` |

## Function Metadata

**Comment:**

hud.cpp:1857
DWARF DIE: afb6c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61e6c0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawSuccessFailedMessage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: GetNumberLines @ 0x32eb70 | CFont
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* hud.cpp:1857
   DWARF DIE: afb6c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawSuccessFailedMessage(void)

{
  int iVar1;
  Int16 IVar2;
  int iVar3;
  float fVar4;
  undefined1[8] auStack_40 [8];
  CRGBA aCStack_38 [2];
  
  if (((DrawSuccessFailedMessage()::complete_y_position & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&DrawSuccessFailedMessage()::complete_y_position), iVar3 != 0)) {
    iVar3 = RsGlobal.screenHeight;
    if (RsGlobal.screenHeight < 0) {
      iVar3 = RsGlobal.screenHeight + 1;
    }
    DrawSuccessFailedMessage::complete_y_position =
         (float)(iVar3 >> 1) + ((float)RsGlobal.screenHeight / -448.0) * 10.0;
    __cxa_guard_release(&DrawSuccessFailedMessage()::complete_y_position);
  }
  if (m_BigMessage[0][0] == 0) {
    BigMessageInUse[0] = 0.0;
  }
  else if (BigMessageInUse[0] == 0.0) {
    BigMessageX[0] = -60.0;
    BigMessageInUse[0] = 1.0;
    BigMessageAlpha[0] = 0.0;
    if (m_BigMessage[5][0] == 0 && m_BigMessage[3][0] == 0) {
      if (m_BigMessage[2][0] == 0) {
        iVar3 = RsGlobal.screenWidth;
        if (RsGlobal.screenWidth < 0) {
          iVar3 = RsGlobal.screenWidth + 1;
        }
        iVar1 = RsGlobal.screenHeight;
        if (RsGlobal.screenHeight < 0) {
          iVar1 = RsGlobal.screenHeight + 1;
        }
        IVar2 = CFont::GetNumberLines
                          ((float)(iVar3 >> 1),
                           (float)(iVar1 >> 1) + ((float)RsGlobal.screenHeight / -448.0) * 10.0,
                           m_BigMessage[0]);
        if (1 < IVar2) {
          iVar3 = RsGlobal.screenHeight;
          if (RsGlobal.screenHeight < 0) {
            iVar3 = RsGlobal.screenHeight + 1;
          }
          DrawSuccessFailedMessage::complete_y_position =
               (float)(iVar3 >> 1) + ((float)RsGlobal.screenHeight / 448.0) * -10.0 +
               ((float)RsGlobal.screenHeight / 448.0) * -15.0;
          return;
        }
      }
      iVar3 = RsGlobal.screenHeight;
      if (RsGlobal.screenHeight < 0) {
        iVar3 = RsGlobal.screenHeight + 1;
      }
      DrawSuccessFailedMessage::complete_y_position =
           (float)(iVar3 >> 1) + ((float)RsGlobal.screenHeight / -448.0) * 10.0;
    }
    else {
      iVar3 = RsGlobal.screenHeight;
      if (RsGlobal.screenHeight < 0) {
        iVar3 = RsGlobal.screenHeight + 1;
      }
      DrawSuccessFailedMessage::complete_y_position =
           (float)(iVar3 >> 1) + ((float)RsGlobal.screenHeight / 448.0) * -10.0 +
           ((float)RsGlobal.screenHeight / 448.0) * 25.0;
    }
  }
  else {
    CFont::SetBackground('\0','\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.8)));
    CFont::SetProportional('\x01');
    CFont::SetJustify('\0');
    CFont::SetOrientation('\0');
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 590.0)));
    CFont::SetFontStyle('\x03');
    CFont::SetEdge('\x02');
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',(UInt8)(int)BigMessageAlpha[0]);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_38,0));
    CHudColours::GetRGB(&HudColour,'\a',(uint8)(int)BigMessageAlpha[0]);
    CFont::SetColor((RwRGBA)SUB84(auStack_40,0));
    if ((float)(RsGlobal.screenWidth + -0x14) <= BigMessageX[0]) {
      BigMessageInUse[0] = CTimer::ms_fTimeStep + BigMessageInUse[0];
      if (120.0 <= BigMessageInUse[0]) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        BigMessageInUse[0] = 120.0;
        BigMessageAlpha[0] =
             BigMessageAlpha[0] + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * -0.3;
      }
      if (BigMessageAlpha[0] <= 0.0) {
        BigMessageAlpha[0] = 0.0;
        m_BigMessage[0][0] = 0;
      }
    }
    else {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      fVar4 = (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * 0.3;
      BigMessageX[0] = BigMessageX[0] + fVar4;
      BigMessageAlpha[0] = BigMessageAlpha[0] + fVar4;
      if (255.0 < BigMessageAlpha[0]) {
        BigMessageAlpha[0] = 255.0;
      }
    }
    iVar3 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar3 = RsGlobal.screenWidth + 1;
    }
    CFont::PrintString((float)(iVar3 >> 1),DrawSuccessFailedMessage::complete_y_position,
                       m_BigMessage[0]);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e6c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61e6e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000169, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x61e6e0` | **CBRANCH** | `` | `(ram, 0x61e73c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x61e6e0` | **INT_AND** | `(unique, 0x10000169, 1)` | `(ram, 0xd20e78, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x61e6ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001b0, 8)` | Direct function call |
| 5 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61e6ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61e6ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61e6ec` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xd20e78, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61e6f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x61e6f0` | **CBRANCH** | `` | `(ram, 0x61e73c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x61e714` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x61e718` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 22 | `0x61e71c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 23 | `0x61e71c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x61e71c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000201, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x61e71c` | **COPY** | `(unique, 0x10000201, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 26 | `0x61e720` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x61e724` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 28 | `0x61e728` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 29 | `0x61e72c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 30 | `0x61e72c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x61e738` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 32 | `0x61e738` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(register, 0x5000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61e738` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61e738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61e738` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61e738` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61e738` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61e738` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61e738` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61e738` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61e738` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61e738` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61e738` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61e738` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xd20e78, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (ram, 0xd20e70, 4), (ram, 0xd20e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x61e73c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x61e748` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1fd80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 58 | `0x61e748` | **CBRANCH** | `` | `(ram, 0x61e8c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x61e758` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 60 | `0x61e75c` | **CBRANCH** | `` | `(ram, 0x61e8d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 61 | `0x61e768` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 62 | `0x61e768` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61e768` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61e768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61e768` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x61e768` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61e768` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61e768` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61e768` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61e768` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61e768` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61e768` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61e768` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61e788` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 75 | `0x61e78c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 76 | `0x61e794` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 77 | `0x61e798` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000020d, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x61e798` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| 79 | `0x61e79c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 80 | `0x61e79c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000211, 16)` | P-code operation |
| 81 | `0x61e79c` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61e79c` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61e79c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61e79c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61e79c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61e79c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61e79c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61e79c` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61e79c` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61e79c` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61e79c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61e79c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61e79c` | **CAST** | `(unique, 0x10000211, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 94 | `0x61e7a4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 95 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61e7a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61e7a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61e7ac` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 108 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61e7ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61e7ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61e7b4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 121 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61e7b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61e7b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61e7cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 134 | `0x61e7d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 135 | `0x61e7d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44138000, 4)` | Floating-point multiplication |
| 136 | `0x61e7d4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000221, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x61e7d4` | **CAST** | `(unique, 0x10000221, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 138 | `0x61e7d8` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 139 | `0x61e7d8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000225, 16)` | P-code operation |
| 140 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61e7d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61e7d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61e7d8` | **CAST** | `(unique, 0x10000225, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 153 | `0x61e7e0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 154 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61e7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61e7e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61e7e8` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 167 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61e7e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61e7e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61e7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x61e808` | **TRUNC** | `(register, 0x4020, 4)` | `(ram, 0xd20e40, 4)` | P-code operation |
| 181 | `0x61e80c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 182 | `0x61e80c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x61e80c` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61e80c` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61e80c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61e80c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61e80c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61e80c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61e80c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61e80c` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61e80c` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61e80c` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61e80c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61e80c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61e810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x61e814` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 197 | `0x61e814` | **SUBPIECE** | `(unique, 0x10000235, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x61e814` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61e814` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61e814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61e814` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61e814` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61e814` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61e814` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61e814` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61e814` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61e814` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61e814` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61e814` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61e814` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| 211 | `0x61e828` | **TRUNC** | `(register, 0x4010, 4)` | `(ram, 0xd20e40, 4)` | P-code operation |
| 212 | `0x61e830` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x100001c0, 8), (const, 0x7, 1), (regist...` | Direct function call |
| 213 | `0x61e830` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x61e830` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x61e830` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x61e830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x61e830` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61e830` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61e830` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61e830` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61e830` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61e830` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61e830` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61e830` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61e830` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61e830` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x61e838` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 228 | `0x61e838` | **SUBPIECE** | `(unique, 0x10000239, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x61e838` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61e838` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61e838` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61e838` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61e838` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61e838` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61e838` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61e838` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61e838` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61e838` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61e838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x61e838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x61e838` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| 242 | `0x61e850` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xffffffec, 4)` | Integer addition |
| 243 | `0x61e858` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 244 | `0x61e860` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0xd20e20, 4)` | Floating-point less-than-or-equal |
| 245 | `0x61e864` | **CBRANCH** | `` | `(ram, 0x61e94c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 246 | `0x61e87c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 247 | `0x61e884` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 248 | `0x61e88c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 249 | `0x61e890` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000241, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x61e890` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 251 | `0x61e890` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 252 | `0x61e898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 253 | `0x61e8a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xd20e20, 4), (register, 0x5000, 4)` | Floating-point addition |
| 254 | `0x61e8a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd20e40, 4), (register, 0x5000, 4)` | Floating-point addition |
| 255 | `0x61e8b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x437f0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 256 | `0x61e8b4` | **CBRANCH** | `` | `(ram, 0x61e9c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x61e8bc` | **COPY** | `(ram, 0xd20e40, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 258 | `0x61e8c0` | **BRANCH** | `` | `(ram, 0x61e9c4, 1)` | Unconditional jump to target address |
| 259 | `0x61e8cc` | **COPY** | `(ram, 0xd20e00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x61e8d0` | **BRANCH** | `` | `(ram, 0x61eac4, 1)` | Unconditional jump to target address |
| 261 | `0x61e8e8` | **COPY** | `(ram, 0xd20e20, 4)` | `(const, 0xc2700000, 4)` | Direct copy/assignment of a value |
| 262 | `0x61e8f0` | **COPY** | `(ram, 0xd20e00, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 263 | `0x61e904` | **COPY** | `(ram, 0xd20e40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x61e908` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000176, 1), (unique, 0x10000177, 1)` | Boolean AND |
| 265 | `0x61e908` | **CBRANCH** | `` | `(ram, 0x61e9ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x61e908` | **INT_EQUAL** | `(unique, 0x10000176, 1)` | `(ram, 0xd20280, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 267 | `0x61e908` | **INT_EQUAL** | `(unique, 0x10000177, 1)` | `(ram, 0xd20080, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 268 | `0x61e924` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 269 | `0x61e928` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 270 | `0x61e92c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 271 | `0x61e92c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 272 | `0x61e92c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100001fd, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x61e92c` | **COPY** | `(unique, 0x100001fd, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 274 | `0x61e930` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 275 | `0x61e934` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 276 | `0x61e938` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 277 | `0x61e93c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 278 | `0x61e93c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x61e944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 280 | `0x61e944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x61e948` | **BRANCH** | `` | `(ram, 0x61eabc, 1)` | Unconditional jump to target address |
| 282 | `0x61e958` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (ram, 0xd20e00, 4)` | Floating-point addition |
| 283 | `0x61e960` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42f00000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 284 | `0x61e964` | **CBRANCH** | `` | `(ram, 0x61e978, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 285 | `0x61e990` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 286 | `0x61e99c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 287 | `0x61e9a0` | **COPY** | `(ram, 0xd20e00, 4)` | `(const, 0x42f00000, 4)` | Direct copy/assignment of a value |
| 288 | `0x61e9a4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 289 | `0x61e9a8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x1000023d, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x61e9a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 291 | `0x61e9a8` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 292 | `0x61e9ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 293 | `0x61e9ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd20e40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 294 | `0x61e9b8` | **CBRANCH** | `` | `(ram, 0x61e9c4, 1), (unique, 0x100001e4, 1)` | Conditional branch based on boolean condition |
| 295 | `0x61e9b8` | **FLOAT_LESSEQUAL** | `(unique, 0x100001e4, 1)` | `(unique, 0x100001e0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 296 | `0x61e9b8` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(register, 0x5000, 4), (ram, 0xd20e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x61e9b8` | **MULTIEQUAL** | `(unique, 0x100001e5, 4)` | `(ram, 0xd20e00, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x61e9bc` | **COPY** | `(ram, 0xd20e40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x61e9c0` | **COPY** | `(ram, 0xd1fd80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 300 | `0x61e9c4` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x61e9c4` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (unique, 0x100001e5, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x61e9c4` | **MULTIEQUAL** | `(ram, 0xd20e20, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (ram, 0xd20e20, 4), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x61e9c4` | **MULTIEQUAL** | `(ram, 0xd20e40, 4)` | `(register, 0x5000, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (uniqu...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x61e9cc` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 305 | `0x61e9d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 306 | `0x61e9d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 307 | `0x61e9d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100001f9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x61e9d8` | **COPY** | `(unique, 0x100001f9, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 309 | `0x61e9dc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 310 | `0x61e9e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 311 | `0x61e9e4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (ram, 0xd20e70, 4), (uniqu...` | Direct function call |
| 312 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x61e9e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x61e9e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x61e9e4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x61e9e4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x61e9e8` | **BRANCH** | `` | `(ram, 0x61eac4, 1)` | Unconditional jump to target address |
| 327 | `0x61e9f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1ff80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 328 | `0x61e9f0` | **CBRANCH** | `` | `(ram, 0x61ea88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 329 | `0x61ea14` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 330 | `0x61ea18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 331 | `0x61ea18` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 332 | `0x61ea18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100001f5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x61ea18` | **COPY** | `(unique, 0x100001f5, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 334 | `0x61ea1c` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 335 | `0x61ea20` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 336 | `0x61ea24` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 337 | `0x61ea28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 338 | `0x61ea28` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 339 | `0x61ea28` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100001ed, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x61ea28` | **COPY** | `(unique, 0x100001ed, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 341 | `0x61ea2c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 342 | `0x61ea30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 343 | `0x61ea34` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 344 | `0x61ea38` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 345 | `0x61ea3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 346 | `0x61ea3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x61ea40` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 348 | `0x61ea40` | **INDIRECT** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x61ea40` | **INDIRECT** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x61ea40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x61ea40` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x61ea40` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x61ea40` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x61ea40` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x61ea40` | **INDIRECT** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61ea40` | **INDIRECT** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61ea40` | **INDIRECT** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61ea40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x61ea40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x61ea40` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x61ea40` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x61ea4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 363 | `0x61ea4c` | **CBRANCH** | `` | `(ram, 0x61ea88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 364 | `0x61ea60` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 365 | `0x61ea64` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 366 | `0x61ea68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 367 | `0x61ea68` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 368 | `0x61ea68` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100001e9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x61ea68` | **COPY** | `(unique, 0x100001e9, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 370 | `0x61ea6c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 371 | `0x61ea70` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 372 | `0x61ea74` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 373 | `0x61ea78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 374 | `0x61ea78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 375 | `0x61ea80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc1700000, 4)` | Floating-point multiplication |
| 376 | `0x61ea80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 377 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (ram, 0xd20e78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (ram, 0xd20e20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (ram, 0xd20e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x61ea88` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x61eaa0` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 389 | `0x61eaa4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 390 | `0x61eaa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 391 | `0x61eaa8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 392 | `0x61eaa8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100001f1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x61eaa8` | **COPY** | `(unique, 0x100001f1, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 394 | `0x61eaac` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 395 | `0x61eab0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 396 | `0x61eab4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 397 | `0x61eab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 398 | `0x61eab8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 399 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4), (ram, 0xd20e70, 4), (register, 0x5000, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x61eac4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x61ead4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 412 | `0x61ead4` | **COPY** | `(ram, 0xd20e70, 4)` | `(ram, 0xd20e70, 4)` | Direct copy/assignment of a value |
| 413 | `0x61ead4` | **COPY** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1)` | Direct copy/assignment of a value |
| 414 | `0x61ead4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 415 | `0x61ead4` | **COPY** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2)` | Direct copy/assignment of a value |
| 416 | `0x61ead4` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 417 | `0x61ead4` | **COPY** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2)` | Direct copy/assignment of a value |
| 418 | `0x61ead4` | **COPY** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2)` | Direct copy/assignment of a value |
| 419 | `0x61ead4` | **COPY** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4)` | Direct copy/assignment of a value |
| 420 | `0x61ead4` | **COPY** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4)` | Direct copy/assignment of a value |
| 421 | `0x61ead4` | **COPY** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4)` | Direct copy/assignment of a value |
| 422 | `0x61ead4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 423 | `0x61ead4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 424 | `0x61ead4` | **COPY** | `(ram, 0xd20e70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 425 | `0x61ead4` | **COPY** | `(ram, 0xd20e78, 1)` | `(ram, 0xd20e78, 1)` | Direct copy/assignment of a value |
| 426 | `0x61ead4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 427 | `0x61ead4` | **COPY** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2)` | Direct copy/assignment of a value |
| 428 | `0x61ead4` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 429 | `0x61ead4` | **COPY** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2)` | Direct copy/assignment of a value |
| 430 | `0x61ead4` | **COPY** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2)` | Direct copy/assignment of a value |
| 431 | `0x61ead4` | **COPY** | `(ram, 0xd20e00, 4)` | `(ram, 0xd20e00, 4)` | Direct copy/assignment of a value |
| 432 | `0x61ead4` | **COPY** | `(ram, 0xd20e20, 4)` | `(ram, 0xd20e20, 4)` | Direct copy/assignment of a value |
| 433 | `0x61ead4` | **COPY** | `(ram, 0xd20e40, 4)` | `(ram, 0xd20e40, 4)` | Direct copy/assignment of a value |
| 434 | `0x61ead4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 435 | `0x61ead4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 436 | `0x61ead4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x34700, 4) | ? | — | 100 | 1079 | 979 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 98 | 1079 | 981 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 797 | 1075 | 278 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 780 | 1075 | 295 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 877 | 1070 | 193 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 875 | 1070 | 195 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 938 | 1074 | 136 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 936 | 1074 | 138 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 710 | 1078 | 368 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 708 | 1078 | 370 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 472 | 1076 | 604 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 470 | 1076 | 606 |
| iVar3 | (unique, 0x100001e9, 4) | ? | — | 1070 | 3100 | 2030 |
| iVar3 | (unique, 0x100001f1, 4) | ? | — | 1074 | 3102 | 2028 |
| iVar3 | (unique, 0x100001f5, 4) | ? | — | 1075 | 3103 | 2028 |
| iVar3 | (unique, 0x100001f9, 4) | ? | — | 1076 | 3104 | 2028 |
| iVar3 | (unique, 0x100001fd, 4) | ? | — | 1078 | 3105 | 2027 |
| iVar3 | (unique, 0x10000201, 4) | ? | — | 1079 | 3106 | 2027 |
| iVar3 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 402 | 418 | 16 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 815 | 1072 | 257 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 803 | 1072 | 269 |
| iVar1 | (unique, 0x100001ed, 4) | ? | — | 1072 | 3101 | 2029 |
| IVar2 | (register, 0x4000, 2) | ? | — | 825 | 839 | 14 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x34700, 4) | 0x61e71c | INT_SRIGHT@0x61e720 |
| iVar3 | (unique, 0x34700, 4) | 0x61ea18 | INT_SRIGHT@0x61ea24 |
| iVar3 | (unique, 0x34700, 4) | 0x61ea68 | INT_SRIGHT@0x61ea6c |
| iVar3 | (unique, 0x34700, 4) | 0x61eaa8 | INT_SRIGHT@0x61eaac |
| iVar3 | (unique, 0x34700, 4) | 0x61e92c | INT_SRIGHT@0x61e930 |
| iVar3 | (unique, 0x34700, 4) | 0x61e9d8 | INT_SRIGHT@0x61e9dc |
| iVar1 | (unique, 0x34700, 4) | 0x61ea28 | INT_SRIGHT@0x61ea34 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 49

## Decompiler AST

Nodes: 910 | Edges: 909

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61e6c0 | — |
| block_1 | BlockNode | B1 | 0x61e6e4 | — |
| block_2 | BlockNode | B2 | 0x61e6f4 | — |
| block_3 | BlockNode | B3 | 0x61e71c | — |
| block_4 | BlockNode | B4 | 0x61e71c | — |
| block_5 | BlockNode | B5 | 0x61e73c | — |
| block_6 | BlockNode | B6 | 0x61e8c4 | — |
| block_7 | BlockNode | B7 | 0x61e74c | — |
| block_8 | BlockNode | B8 | 0x61e8d4 | — |
| block_9 | BlockNode | B9 | 0x61e9ec | — |
| block_10 | BlockNode | B10 | 0x61e9f4 | — |
| block_11 | BlockNode | B11 | 0x61ea18 | — |
| block_12 | BlockNode | B12 | 0x61ea18 | — |
| block_13 | BlockNode | B13 | 0x61ea28 | — |
| block_14 | BlockNode | B14 | 0x61ea28 | — |
| block_15 | BlockNode | B15 | 0x61ea50 | — |
| block_16 | BlockNode | B16 | 0x61ea68 | — |
| block_17 | BlockNode | B17 | 0x61ea68 | — |
| block_18 | BlockNode | B18 | 0x61ea88 | — |
| block_19 | BlockNode | B19 | 0x61eaa8 | — |
| block_20 | BlockNode | B20 | 0x61eaa8 | — |
| block_21 | BlockNode | B21 | 0x61e90c | — |
| block_22 | BlockNode | B22 | 0x61e92c | — |
| block_23 | BlockNode | B23 | 0x61e92c | — |
| block_24 | BlockNode | B24 | 0x61e760 | — |
| block_25 | BlockNode | B25 | 0x61e94c | — |
| block_26 | BlockNode | B26 | 0x61e978 | — |
| block_27 | BlockNode | B27 | 0x61e9b8 | — |
| block_28 | BlockNode | B28 | 0x61e9bc | — |
| block_29 | BlockNode | B29 | 0x61e868 | — |
| block_30 | BlockNode | B30 | 0x61e8b8 | — |
| block_31 | BlockNode | B31 | 0x61e9c4 | — |
| block_32 | BlockNode | B32 | 0x61e9d8 | — |
| block_33 | BlockNode | B33 | 0x61e9d8 | — |
| block_34 | BlockNode | B34 | 0x61eac4 | — |
| stmt_0 | StmtNode | assignment | 0x61e6c0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61e6e0 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000169, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x61e6e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x61e73c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x61e6e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000169, 1) (ram, 0xd20e78, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x61e6ec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61e6ec | 5 |
| expr_11 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61e6ec | 6 |
| expr_13 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61e6ec | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61e6ec | 8 |
| expr_17 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61e6ec | 9 |
| expr_19 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61e6ec | 10 |
| expr_21 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61e6ec | 11 |
| expr_23 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61e6ec | 12 |
| expr_25 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61e6ec | 13 |
| expr_27 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61e6ec | 14 |
| expr_29 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61e6ec | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61e6ec | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61e6ec | 17 |
| expr_35 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xd20e78, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61e6f0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x61e6f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x61e73c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x61e714 | 20 |
| expr_41 | ExprNode | (register, 0x107, 1) (ram, 0xd9b32c, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61e718 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x61e71c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x61e71c | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b32c, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61e71c | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000201, 4), (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61e71c | 25 |
| expr_51 | ExprNode | (unique, 0x10000201, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61e720 | 26 |
| expr_53 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61e724 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xc3e00000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61e728 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (unique, 0x26500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61e72c | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61e72c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | call | 0x61e738 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x61e738 | 32 |
| expr_65 | ExprNode | (ram, 0xd20e70, 4) (register, 0x5000, 4), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61e738 | 33 |
| expr_67 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61e738 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61e738 | 35 |
| expr_71 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x76, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61e738 | 36 |
| expr_73 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61e738 | 37 |
| expr_75 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61e738 | 38 |
| expr_77 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61e738 | 39 |
| expr_79 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x76, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61e738 | 40 |
| expr_81 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61e738 | 41 |
| expr_83 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61e738 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61e738 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x76, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61e738 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0xd20e78, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x61e73c | 45 |
| expr_91 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (ram, 0xd20e70, 4), (ram, 0xd20e70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61e73c | 46 |
| expr_93 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x61e73c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61e73c | 48 |
| expr_97 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x61e73c | 49 |
| expr_99 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x61e73c | 50 |
| expr_101 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x61e73c | 51 |
| expr_103 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x61e73c | 52 |
| expr_105 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61e73c | 53 |
| expr_107 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61e73c | 54 |
| expr_109 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61e73c | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61e73c | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61e748 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1fd80, 2), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x61e748 | 58 |
| expr_117 | ExprNode | None (ram, 0x61e8c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x61e758 | 59 |
| expr_119 | ExprNode | (register, 0x101, 1) (ram, 0xd20e00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x61e75c | 60 |
| expr_121 | ExprNode | None (ram, 0x61e8d4, 1), (register, 0x101, 1) | — | — |
| stmt_122 | StmtNode | call | 0x61e768 | 61 |
| expr_123 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x61e768 | 62 |
| expr_125 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0x9b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61e768 | 63 |
| expr_127 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x9b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61e768 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61e768 | 65 |
| expr_131 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x9b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61e768 | 66 |
| expr_133 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x9b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61e768 | 67 |
| expr_135 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x9b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61e768 | 68 |
| expr_137 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x9b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61e768 | 69 |
| expr_139 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x9b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61e768 | 70 |
| expr_141 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0x9b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61e768 | 71 |
| expr_143 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61e768 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61e768 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61e788 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61e78c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61e794 | 76 |
| expr_153 | ExprNode | (unique, 0x10000183, 4) (register, 0x5000, 4), (const, 0x3fe66666, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61e798 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 16) (unique, 0x1000020d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61e798 | 78 |
| expr_157 | ExprNode | (unique, 0x1000020d, 4) (unique, 0x10000183, 4) | — | — |
| stmt_158 | StmtNode | call | 0x61e79c | 79 |
| expr_159 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61e79c | 80 |
| expr_161 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000211, 16) | — | — |
| stmt_162 | StmtNode | assignment | 0x61e79c | 81 |
| expr_163 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0xca, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61e79c | 82 |
| expr_165 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0xca, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61e79c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xca, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61e79c | 84 |
| expr_169 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0xca, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61e79c | 85 |
| expr_171 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xca, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61e79c | 86 |
| expr_173 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xca, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61e79c | 87 |
| expr_175 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xca, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61e79c | 88 |
| expr_177 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xca, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61e79c | 89 |
| expr_179 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0xca, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61e79c | 90 |
| expr_181 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0xca, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61e79c | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xca, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61e79c | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xca, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61e79c | 93 |
| expr_187 | ExprNode | (unique, 0x10000211, 16) (register, 0x5000, 16) | — | — |
| stmt_188 | StmtNode | call | 0x61e7a4 | 94 |
| expr_189 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x61e7a4 | 95 |
| expr_191 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0xcd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61e7a4 | 96 |
| expr_193 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0xcd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61e7a4 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61e7a4 | 98 |
| expr_197 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0xcd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61e7a4 | 99 |
| expr_199 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xcd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61e7a4 | 100 |
| expr_201 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xcd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61e7a4 | 101 |
| expr_203 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xcd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61e7a4 | 102 |
| expr_205 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xcd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61e7a4 | 103 |
| expr_207 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0xcd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61e7a4 | 104 |
| expr_209 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0xcd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61e7a4 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61e7a4 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcd, 4) | — | — |
| stmt_214 | StmtNode | call | 0x61e7ac | 107 |
| expr_215 | ExprNode | None (ram, 0x327460, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x61e7ac | 108 |
| expr_217 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0xd1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61e7ac | 109 |
| expr_219 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0xd1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61e7ac | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61e7ac | 111 |
| expr_223 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0xd1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61e7ac | 112 |
| expr_225 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xd1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61e7ac | 113 |
| expr_227 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xd1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61e7ac | 114 |
| expr_229 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xd1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61e7ac | 115 |
| expr_231 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xd1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61e7ac | 116 |
| expr_233 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0xd1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61e7ac | 117 |
| expr_235 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0xd1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61e7ac | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61e7ac | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd1, 4) | — | — |
| stmt_240 | StmtNode | call | 0x61e7b4 | 120 |
| expr_241 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x61e7b4 | 121 |
| expr_243 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0xd5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61e7b4 | 122 |
| expr_245 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0xd5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61e7b4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61e7b4 | 124 |
| expr_249 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0xd5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61e7b4 | 125 |
| expr_251 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xd5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61e7b4 | 126 |
| expr_253 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xd5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61e7b4 | 127 |
| expr_255 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xd5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61e7b4 | 128 |
| expr_257 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xd5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61e7b4 | 129 |
| expr_259 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0xd5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61e7b4 | 130 |
| expr_261 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0xd5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61e7b4 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61e7b4 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61e7cc | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61e7d0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61e7d4 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44138000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61e7d4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 16) (unique, 0x10000221, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61e7d4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000221, 4) (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | call | 0x61e7d8 | 138 |
| expr_277 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61e7d8 | 139 |
| expr_279 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000225, 16) | — | — |
| stmt_280 | StmtNode | assignment | 0x61e7d8 | 140 |
| expr_281 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0xfa, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61e7d8 | 141 |
| expr_283 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0xfa, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61e7d8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfa, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61e7d8 | 143 |
| expr_287 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0xfa, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61e7d8 | 144 |
| expr_289 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xfa, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61e7d8 | 145 |
| expr_291 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xfa, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61e7d8 | 146 |
| expr_293 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xfa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61e7d8 | 147 |
| expr_295 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xfa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61e7d8 | 148 |
| expr_297 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0xfa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61e7d8 | 149 |
| expr_299 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0xfa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61e7d8 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61e7d8 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61e7d8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000225, 16) (register, 0x5000, 16) | — | — |
| stmt_306 | StmtNode | call | 0x61e7e0 | 153 |
| expr_307 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x3, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x61e7e0 | 154 |
| expr_309 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0xff, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61e7e0 | 155 |
| expr_311 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0xff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61e7e0 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xff, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61e7e0 | 157 |
| expr_315 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0xff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61e7e0 | 158 |
| expr_317 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61e7e0 | 159 |
| expr_319 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61e7e0 | 160 |
| expr_321 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xff, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61e7e0 | 161 |
| expr_323 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0xff, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61e7e0 | 162 |
| expr_325 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0xff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61e7e0 | 163 |
| expr_327 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0xff, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61e7e0 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61e7e0 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xff, 4) | — | — |
| stmt_332 | StmtNode | call | 0x61e7e8 | 166 |
| expr_333 | ExprNode | None (ram, 0x319c70, 8), (const, 0x2, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x61e7e8 | 167 |
| expr_335 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0x102, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61e7e8 | 168 |
| expr_337 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x102, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61e7e8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x102, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61e7e8 | 170 |
| expr_341 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x102, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61e7e8 | 171 |
| expr_343 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x102, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61e7e8 | 172 |
| expr_345 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x102, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61e7e8 | 173 |
| expr_347 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x102, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61e7e8 | 174 |
| expr_349 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x102, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61e7e8 | 175 |
| expr_351 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0x102, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61e7e8 | 176 |
| expr_353 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0x102, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61e7e8 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x102, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61e7e8 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x102, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61e7f4 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x61e808 | 180 |
| expr_361 | ExprNode | (register, 0x4020, 4) (ram, 0xd20e40, 4) | — | — |
| stmt_362 | StmtNode | call | 0x61e80c | 181 |
| expr_363 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_364 | StmtNode | assignment | 0x61e80c | 182 |
| expr_365 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61e80c | 183 |
| expr_367 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0x11c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61e80c | 184 |
| expr_369 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x11c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61e80c | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61e80c | 186 |
| expr_373 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x11c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61e80c | 187 |
| expr_375 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x11c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61e80c | 188 |
| expr_377 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x11c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61e80c | 189 |
| expr_379 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x11c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61e80c | 190 |
| expr_381 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x11c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61e80c | 191 |
| expr_383 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0x11c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61e80c | 192 |
| expr_385 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0x11c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61e80c | 193 |
| expr_387 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61e80c | 194 |
| expr_389 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61e810 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_392 | StmtNode | call | 0x61e814 | 196 |
| expr_393 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61e814 | 197 |
| expr_395 | ExprNode | (unique, 0x10000235, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61e814 | 198 |
| expr_397 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0x125, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61e814 | 199 |
| expr_399 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x125, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61e814 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x125, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61e814 | 201 |
| expr_403 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x125, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61e814 | 202 |
| expr_405 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x125, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61e814 | 203 |
| expr_407 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x125, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61e814 | 204 |
| expr_409 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x125, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61e814 | 205 |
| expr_411 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x125, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61e814 | 206 |
| expr_413 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0x125, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61e814 | 207 |
| expr_415 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0x125, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61e814 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x125, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61e814 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x125, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61e814 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (unique, 0x10000235, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61e828 | 211 |
| expr_423 | ExprNode | (register, 0x4010, 4) (ram, 0xd20e40, 4) | — | — |
| stmt_424 | StmtNode | call | 0x61e830 | 212 |
| expr_425 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x100001c0, 8), (const, 0x7, 1), (register,... | — | — |
| stmt_426 | StmtNode | assignment | 0x61e830 | 213 |
| expr_427 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61e830 | 214 |
| expr_429 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0x136, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61e830 | 215 |
| expr_431 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x136, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61e830 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x136, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61e830 | 217 |
| expr_435 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x136, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61e830 | 218 |
| expr_437 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x136, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61e830 | 219 |
| expr_439 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x136, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61e830 | 220 |
| expr_441 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x136, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61e830 | 221 |
| expr_443 | ExprNode | (ram, 0xd20e00, 4) (ram, 0xd20e00, 4), (const, 0x136, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61e830 | 222 |
| expr_445 | ExprNode | (ram, 0xd20e20, 4) (ram, 0xd20e20, 4), (const, 0x136, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61e830 | 223 |
| expr_447 | ExprNode | (ram, 0xd20e40, 4) (ram, 0xd20e40, 4), (const, 0x136, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61e830 | 224 |
| expr_449 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x136, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61e830 | 225 |
| expr_451 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x136, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61e830 | 226 |
| expr_453 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_454 | StmtNode | call | 0x61e838 | 227 |
| expr_455 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61e838 | 228 |
| expr_457 | ExprNode | (unique, 0x10000239, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x61e838 | 229 |
| expr_459 | ExprNode | (ram, 0xd20e70, 4) (ram, 0xd20e70, 4), (const, 0x139, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61e838 | 230 |
| expr_461 | ExprNode | (ram, 0xd20e78, 1) (ram, 0xd20e78, 1), (const, 0x139, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61e838 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x139, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61e6c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x61e6e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000169, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000169, 1), (const, 0x0, 1) | inferred |
| 2 | 0x61e6e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x61e73c, 1) |  | (ram, 0x61e73c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x61e6e0 | (unique, 0x10000169, 1) = int_and((ram, 0xd20e78, 1), (const, 0x1, 1)) | (unique, 0x10000169, 1) | (ram, 0xd20e78, 1), (const, 0x1, 1) | inferred |
| 4 | 0x61e6ec | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001b0, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001b0, 8) | inferred |
| 5 | 0x61e6ec | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x32, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x32, 4) | inferred |
| 6 | 0x61e6ec | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x32, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x32, 4) | inferred |
| 7 | 0x61e6ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32, 4) | inferred |
| 8 | 0x61e6ec | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x32, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x32, 4) | inferred |
| 9 | 0x61e6ec | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x32, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x32, 4) | inferred |
| 10 | 0x61e6ec | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x32, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x32, 4) | inferred |
| 11 | 0x61e6ec | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x32, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x32, 4) | inferred |
| 12 | 0x61e6ec | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x32, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x32, 4) | inferred |
| 13 | 0x61e6ec | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x32, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x32, 4) | inferred |
| 14 | 0x61e6ec | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x32, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x32, 4) | inferred |
| 15 | 0x61e6ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 16 | 0x61e6ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 17 | 0x61e6ec | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e78, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xd20e78, 8) | inferred |
| 18 | 0x61e6f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x61e6f0 | if ((unique, 0x31500, 1)) goto (ram, 0x61e73c, 1) |  | (ram, 0x61e73c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x61e714 | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 21 | 0x61e718 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 22 | 0x61e71c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 23 | 0x61e71c | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 24 | 0x61e71c | (unique, 0x34700, 4) = phi((unique, 0x10000201, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000201, 4), (unique, 0x34700, 4) | inferred |
| 25 | 0x61e71c | (unique, 0x10000201, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000201, 4) | (ram, 0xd9b32c, 4) | inferred |
| 26 | 0x61e720 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 27 | 0x61e724 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0xc3e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc3e00000, 4) | inferred |
| 28 | 0x61e728 | (register, 0x5040, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5040, 4) | (unique, 0x26500, 4) | inferred |
| 29 | 0x61e72c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 30 | 0x61e72c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x61e738 | (ram, 0x32b5b0, 8)((unique, 0x100001b8, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001b8, 8) | inferred |
| 32 | 0x61e738 | (ram, 0xd20e70, 4) = indirect((register, 0x5000, 4), (const, 0x76, 4)) | (ram, 0xd20e70, 4) | (register, 0x5000, 4), (const, 0x76, 4) | inferred |
| 33 | 0x61e738 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x76, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x76, 4) | inferred |
| 34 | 0x61e738 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x76, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x76, 4) | inferred |
| 35 | 0x61e738 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x76, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x76, 4) | inferred |
| 36 | 0x61e738 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x76, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x76, 4) | inferred |
| 37 | 0x61e738 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x76, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x76, 4) | inferred |
| 38 | 0x61e738 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x76, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x76, 4) | inferred |
| 39 | 0x61e738 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x76, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x76, 4) | inferred |
| 40 | 0x61e738 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x76, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x76, 4) | inferred |
| 41 | 0x61e738 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x76, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x76, 4) | inferred |
| 42 | 0x61e738 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x76, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x76, 4) | inferred |
| 43 | 0x61e738 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x76, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x76, 4) | inferred |
| 44 | 0x61e738 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e78, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xd20e78, 8) | inferred |
| 45 | 0x61e73c | (ram, 0xd20e70, 4) = phi((ram, 0xd20e70, 4), (ram, 0xd20e70, 4), (ram, 0xd20e70, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (ram, 0xd20e70, 4), (ram, 0xd20e70, 4) | inferred |
| 46 | 0x61e73c | (ram, 0xd20e78, 1) = phi((ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1) | inferred |
| 47 | 0x61e73c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 48 | 0x61e73c | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 49 | 0x61e73c | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | inferred |
| 50 | 0x61e73c | (ram, 0xd20080, 2) = phi((ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2) | inferred |
| 51 | 0x61e73c | (ram, 0xd20280, 2) = phi((ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2) | inferred |
| 52 | 0x61e73c | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 53 | 0x61e73c | (ram, 0xd20e20, 4) = phi((ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4) | inferred |
| 54 | 0x61e73c | (ram, 0xd20e40, 4) = phi((ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4) | inferred |
| 55 | 0x61e73c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 56 | 0x61e73c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 57 | 0x61e748 | (unique, 0x31500, 1) = int_equal((ram, 0xd1fd80, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1fd80, 2), (const, 0x0, 2) | inferred |
| 58 | 0x61e748 | if ((unique, 0x31500, 1)) goto (ram, 0x61e8c4, 1) |  | (ram, 0x61e8c4, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x61e758 | (register, 0x101, 1) = float_equal((ram, 0xd20e00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x61e75c | if ((register, 0x101, 1)) goto (ram, 0x61e8d4, 1) |  | (ram, 0x61e8d4, 1), (register, 0x101, 1) | inferred |
| 61 | 0x61e768 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 62 | 0x61e768 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x9b, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x9b, 4) | inferred |
| 63 | 0x61e768 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x9b, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x9b, 4) | inferred |
| 64 | 0x61e768 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b, 4) | inferred |
| 65 | 0x61e768 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x9b, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x9b, 4) | inferred |
| 66 | 0x61e768 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x9b, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x9b, 4) | inferred |
| 67 | 0x61e768 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x9b, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x9b, 4) | inferred |
| 68 | 0x61e768 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x9b, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x9b, 4) | inferred |
| 69 | 0x61e768 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x9b, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x9b, 4) | inferred |
| 70 | 0x61e768 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x9b, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x9b, 4) | inferred |
| 71 | 0x61e768 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x9b, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x9b, 4) | inferred |
| 72 | 0x61e768 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9b, 4) | inferred |
| 73 | 0x61e768 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x61e788 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 75 | 0x61e78c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 76 | 0x61e794 | (unique, 0x10000183, 4) = float_mult((register, 0x5000, 4), (const, 0x3fe66666, 4)) | (unique, 0x10000183, 4) | (register, 0x5000, 4), (const, 0x3fe66666, 4) | inferred |
| 77 | 0x61e798 | (register, 0x5000, 16) = int_zext((unique, 0x1000020d, 4)) | (register, 0x5000, 16) | (unique, 0x1000020d, 4) | inferred |
| 78 | 0x61e798 | (unique, 0x1000020d, 4) = cast((unique, 0x10000183, 4)) | (unique, 0x1000020d, 4) | (unique, 0x10000183, 4) | inferred |
| 79 | 0x61e79c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 80 | 0x61e79c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000211, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000211, 16) | inferred |
| 81 | 0x61e79c | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0xca, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0xca, 4) | inferred |
| 82 | 0x61e79c | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0xca, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0xca, 4) | inferred |
| 83 | 0x61e79c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xca, 4) | inferred |
| 84 | 0x61e79c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xca, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xca, 4) | inferred |
| 85 | 0x61e79c | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xca, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xca, 4) | inferred |
| 86 | 0x61e79c | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xca, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xca, 4) | inferred |
| 87 | 0x61e79c | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xca, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xca, 4) | inferred |
| 88 | 0x61e79c | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xca, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xca, 4) | inferred |
| 89 | 0x61e79c | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0xca, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0xca, 4) | inferred |
| 90 | 0x61e79c | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0xca, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0xca, 4) | inferred |
| 91 | 0x61e79c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xca, 4) | inferred |
| 92 | 0x61e79c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xca, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xca, 4) | inferred |
| 93 | 0x61e79c | (unique, 0x10000211, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000211, 16) | (register, 0x5000, 16) | inferred |
| 94 | 0x61e7a4 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 95 | 0x61e7a4 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0xcd, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0xcd, 4) | inferred |
| 96 | 0x61e7a4 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0xcd, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0xcd, 4) | inferred |
| 97 | 0x61e7a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcd, 4) | inferred |
| 98 | 0x61e7a4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xcd, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xcd, 4) | inferred |
| 99 | 0x61e7a4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xcd, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xcd, 4) | inferred |
| 100 | 0x61e7a4 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xcd, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xcd, 4) | inferred |
| 101 | 0x61e7a4 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xcd, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xcd, 4) | inferred |
| 102 | 0x61e7a4 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xcd, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xcd, 4) | inferred |
| 103 | 0x61e7a4 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0xcd, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0xcd, 4) | inferred |
| 104 | 0x61e7a4 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0xcd, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0xcd, 4) | inferred |
| 105 | 0x61e7a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcd, 4) | inferred |
| 106 | 0x61e7a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcd, 4) | inferred |
| 107 | 0x61e7ac | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 108 | 0x61e7ac | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0xd1, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0xd1, 4) | inferred |
| 109 | 0x61e7ac | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0xd1, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0xd1, 4) | inferred |
| 110 | 0x61e7ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 111 | 0x61e7ac | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xd1, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xd1, 4) | inferred |
| 112 | 0x61e7ac | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xd1, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xd1, 4) | inferred |
| 113 | 0x61e7ac | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xd1, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xd1, 4) | inferred |
| 114 | 0x61e7ac | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xd1, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xd1, 4) | inferred |
| 115 | 0x61e7ac | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xd1, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xd1, 4) | inferred |
| 116 | 0x61e7ac | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0xd1, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0xd1, 4) | inferred |
| 117 | 0x61e7ac | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0xd1, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0xd1, 4) | inferred |
| 118 | 0x61e7ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd1, 4) | inferred |
| 119 | 0x61e7ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd1, 4) | inferred |
| 120 | 0x61e7b4 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 121 | 0x61e7b4 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0xd5, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0xd5, 4) | inferred |
| 122 | 0x61e7b4 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0xd5, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0xd5, 4) | inferred |
| 123 | 0x61e7b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 124 | 0x61e7b4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xd5, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xd5, 4) | inferred |
| 125 | 0x61e7b4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xd5, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xd5, 4) | inferred |
| 126 | 0x61e7b4 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xd5, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xd5, 4) | inferred |
| 127 | 0x61e7b4 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xd5, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xd5, 4) | inferred |
| 128 | 0x61e7b4 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xd5, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xd5, 4) | inferred |
| 129 | 0x61e7b4 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0xd5, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0xd5, 4) | inferred |
| 130 | 0x61e7b4 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0xd5, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0xd5, 4) | inferred |
| 131 | 0x61e7b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd5, 4) | inferred |
| 132 | 0x61e7b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd5, 4) | inferred |
| 133 | 0x61e7cc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 134 | 0x61e7d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 135 | 0x61e7d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44138000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44138000, 4) | inferred |
| 136 | 0x61e7d4 | (register, 0x5000, 16) = int_zext((unique, 0x10000221, 4)) | (register, 0x5000, 16) | (unique, 0x10000221, 4) | inferred |
| 137 | 0x61e7d4 | (unique, 0x10000221, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000221, 4) | (register, 0x5000, 4) | inferred |
| 138 | 0x61e7d8 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 139 | 0x61e7d8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000225, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000225, 16) | inferred |
| 140 | 0x61e7d8 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0xfa, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0xfa, 4) | inferred |
| 141 | 0x61e7d8 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0xfa, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0xfa, 4) | inferred |
| 142 | 0x61e7d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa, 4) | inferred |
| 143 | 0x61e7d8 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xfa, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xfa, 4) | inferred |
| 144 | 0x61e7d8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xfa, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xfa, 4) | inferred |
| 145 | 0x61e7d8 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xfa, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xfa, 4) | inferred |
| 146 | 0x61e7d8 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xfa, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xfa, 4) | inferred |
| 147 | 0x61e7d8 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xfa, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xfa, 4) | inferred |
| 148 | 0x61e7d8 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0xfa, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0xfa, 4) | inferred |
| 149 | 0x61e7d8 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0xfa, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0xfa, 4) | inferred |
| 150 | 0x61e7d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfa, 4) | inferred |
| 151 | 0x61e7d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfa, 4) | inferred |
| 152 | 0x61e7d8 | (unique, 0x10000225, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000225, 16) | (register, 0x5000, 16) | inferred |
| 153 | 0x61e7e0 | (ram, 0x3200a0, 8)((const, 0x3, 1)) |  | (ram, 0x3200a0, 8), (const, 0x3, 1) | inferred |
| 154 | 0x61e7e0 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0xff, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0xff, 4) | inferred |
| 155 | 0x61e7e0 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0xff, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0xff, 4) | inferred |
| 156 | 0x61e7e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xff, 4) | inferred |
| 157 | 0x61e7e0 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xff, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xff, 4) | inferred |
| 158 | 0x61e7e0 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xff, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xff, 4) | inferred |
| 159 | 0x61e7e0 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xff, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xff, 4) | inferred |
| 160 | 0x61e7e0 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xff, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xff, 4) | inferred |
| 161 | 0x61e7e0 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0xff, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0xff, 4) | inferred |
| 162 | 0x61e7e0 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0xff, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0xff, 4) | inferred |
| 163 | 0x61e7e0 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0xff, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0xff, 4) | inferred |
| 164 | 0x61e7e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xff, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xff, 4) | inferred |
| 165 | 0x61e7e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xff, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xff, 4) | inferred |
| 166 | 0x61e7e8 | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 167 | 0x61e7e8 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x102, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x102, 4) | inferred |
| 168 | 0x61e7e8 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x102, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x102, 4) | inferred |
| 169 | 0x61e7e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x102, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x102, 4) | inferred |
| 170 | 0x61e7e8 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x102, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x102, 4) | inferred |
| 171 | 0x61e7e8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x102, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x102, 4) | inferred |
| 172 | 0x61e7e8 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x102, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x102, 4) | inferred |
| 173 | 0x61e7e8 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x102, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x102, 4) | inferred |
| 174 | 0x61e7e8 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x102, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x102, 4) | inferred |
| 175 | 0x61e7e8 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x102, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x102, 4) | inferred |
| 176 | 0x61e7e8 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x102, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x102, 4) | inferred |
| 177 | 0x61e7e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x102, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x102, 4) | inferred |
| 178 | 0x61e7e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x102, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x102, 4) | inferred |
| 179 | 0x61e7f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 180 | 0x61e808 | (register, 0x4020, 4) = trunc((ram, 0xd20e40, 4)) | (register, 0x4020, 4) | (ram, 0xd20e40, 4) | inferred |
| 181 | 0x61e80c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 182 | 0x61e80c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 183 | 0x61e80c | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x11c, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x11c, 4) | inferred |
| 184 | 0x61e80c | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x11c, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x11c, 4) | inferred |
| 185 | 0x61e80c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11c, 4) | inferred |
| 186 | 0x61e80c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x11c, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x11c, 4) | inferred |
| 187 | 0x61e80c | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x11c, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x11c, 4) | inferred |
| 188 | 0x61e80c | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x11c, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x11c, 4) | inferred |
| 189 | 0x61e80c | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x11c, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x11c, 4) | inferred |
| 190 | 0x61e80c | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x11c, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x11c, 4) | inferred |
| 191 | 0x61e80c | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x11c, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x11c, 4) | inferred |
| 192 | 0x61e80c | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x11c, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x11c, 4) | inferred |
| 193 | 0x61e80c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11c, 4) | inferred |
| 194 | 0x61e80c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11c, 4) | inferred |
| 195 | 0x61e810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 196 | 0x61e814 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 197 | 0x61e814 | (unique, 0x10000235, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000235, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 198 | 0x61e814 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x125, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x125, 4) | inferred |
| 199 | 0x61e814 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x125, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x125, 4) | inferred |
| 200 | 0x61e814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 201 | 0x61e814 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x125, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x125, 4) | inferred |
| 202 | 0x61e814 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x125, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x125, 4) | inferred |
| 203 | 0x61e814 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x125, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x125, 4) | inferred |
| 204 | 0x61e814 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x125, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x125, 4) | inferred |
| 205 | 0x61e814 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x125, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x125, 4) | inferred |
| 206 | 0x61e814 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x125, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x125, 4) | inferred |
| 207 | 0x61e814 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x125, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x125, 4) | inferred |
| 208 | 0x61e814 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x125, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x125, 4) | inferred |
| 209 | 0x61e814 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x125, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x125, 4) | inferred |
| 210 | 0x61e814 | (register, 0x4000, 4) = cast((unique, 0x10000235, 4)) | (register, 0x4000, 4) | (unique, 0x10000235, 4) | inferred |
| 211 | 0x61e828 | (register, 0x4010, 4) = trunc((ram, 0xd20e40, 4)) | (register, 0x4010, 4) | (ram, 0xd20e40, 4) | inferred |
| 212 | 0x61e830 | (ram, 0x32e7c0, 8)((unique, 0x100001c0, 8), (const, 0x7, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x100001c0, 8), (const, 0x7, 1), (regi... | inferred |
| 213 | 0x61e830 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 214 | 0x61e830 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x136, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x136, 4) | inferred |
| 215 | 0x61e830 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x136, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x136, 4) | inferred |
| 216 | 0x61e830 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x136, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x136, 4) | inferred |
| 217 | 0x61e830 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x136, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x136, 4) | inferred |
| 218 | 0x61e830 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x136, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x136, 4) | inferred |
| 219 | 0x61e830 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x136, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x136, 4) | inferred |
| 220 | 0x61e830 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x136, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x136, 4) | inferred |
| 221 | 0x61e830 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x136, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x136, 4) | inferred |
| 222 | 0x61e830 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x136, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x136, 4) | inferred |
| 223 | 0x61e830 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x136, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x136, 4) | inferred |
| 224 | 0x61e830 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x136, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x136, 4) | inferred |
| 225 | 0x61e830 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x136, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x136, 4) | inferred |
| 226 | 0x61e830 | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 227 | 0x61e838 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 228 | 0x61e838 | (unique, 0x10000239, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000239, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 229 | 0x61e838 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x139, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x139, 4) | inferred |
| 230 | 0x61e838 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x139, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x139, 4) | inferred |
| 231 | 0x61e838 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 232 | 0x61e838 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x139, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x139, 4) | inferred |
| 233 | 0x61e838 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x139, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x139, 4) | inferred |
| 234 | 0x61e838 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x139, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x139, 4) | inferred |
| 235 | 0x61e838 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x139, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x139, 4) | inferred |
| 236 | 0x61e838 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x139, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x139, 4) | inferred |
| 237 | 0x61e838 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x139, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x139, 4) | inferred |
| 238 | 0x61e838 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x139, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x139, 4) | inferred |
| 239 | 0x61e838 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x139, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x139, 4) | inferred |
| 240 | 0x61e838 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x139, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x139, 4) | inferred |
| 241 | 0x61e838 | (register, 0x4000, 4) = cast((unique, 0x10000239, 4)) | (register, 0x4000, 4) | (unique, 0x10000239, 4) | inferred |
| 242 | 0x61e850 | (unique, 0x78c00, 4) = (ram, 0xd9b328, 4) + (const, 0xffffffec, 4) | (unique, 0x78c00, 4) | (ram, 0xd9b328, 4), (const, 0xffffffec, 4) | exact |
| 243 | 0x61e858 | (register, 0x5040, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5040, 4) | (unique, 0x78c00, 4) | inferred |
| 244 | 0x61e860 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (ram, 0xd20e20, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0xd20e20, 4) | inferred |
| 245 | 0x61e864 | if ((register, 0x100, 1)) goto (ram, 0x61e94c, 1) |  | (ram, 0x61e94c, 1), (register, 0x100, 1) | inferred |
| 246 | 0x61e87c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 247 | 0x61e884 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 248 | 0x61e88c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x61e890 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000241, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000241, 4) | inferred |
| 250 | 0x61e890 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 251 | 0x61e890 | (unique, 0x10000241, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000241, 4) | (register, 0x4050, 4) | inferred |
| 252 | 0x61e898 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 253 | 0x61e8a0 | (register, 0x5020, 4) = float_add((ram, 0xd20e20, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (ram, 0xd20e20, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x61e8a4 | (register, 0x5000, 4) = float_add((ram, 0xd20e40, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd20e40, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x61e8b4 | (unique, 0x2b00, 1) = float_less((const, 0x437f0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x437f0000, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x61e8b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x61e9c4, 1) |  | (ram, 0x61e9c4, 1), (unique, 0x2b00, 1) | inferred |
| 257 | 0x61e8bc | (ram, 0xd20e40, 4) = copy((const, 0x437f0000, 4)) | (ram, 0xd20e40, 4) | (const, 0x437f0000, 4) | inferred |
| 258 | 0x61e8c0 | branch((ram, 0x61e9c4, 1)) |  | (ram, 0x61e9c4, 1) | inferred |
| 259 | 0x61e8cc | (ram, 0xd20e00, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e00, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x61e8d0 | branch((ram, 0x61eac4, 1)) |  | (ram, 0x61eac4, 1) | inferred |
| 261 | 0x61e8e8 | (ram, 0xd20e20, 4) = copy((const, 0xc2700000, 4)) | (ram, 0xd20e20, 4) | (const, 0xc2700000, 4) | inferred |
| 262 | 0x61e8f0 | (ram, 0xd20e00, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd20e00, 4) | (const, 0x3f800000, 4) | inferred |
| 263 | 0x61e904 | (ram, 0xd20e40, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e40, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x61e908 | (unique, 0x31500, 1) = bool_and((unique, 0x10000176, 1), (unique, 0x10000177, 1)) | (unique, 0x31500, 1) | (unique, 0x10000176, 1), (unique, 0x10000177, 1) | inferred |
| 265 | 0x61e908 | if ((unique, 0x31500, 1)) goto (ram, 0x61e9ec, 1) |  | (ram, 0x61e9ec, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x61e908 | (unique, 0x10000176, 1) = int_equal((ram, 0xd20280, 2), (const, 0x0, 2)) | (unique, 0x10000176, 1) | (ram, 0xd20280, 2), (const, 0x0, 2) | inferred |
| 267 | 0x61e908 | (unique, 0x10000177, 1) = int_equal((ram, 0xd20080, 2), (const, 0x0, 2)) | (unique, 0x10000177, 1) | (ram, 0xd20080, 2), (const, 0x0, 2) | inferred |
| 268 | 0x61e924 | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 269 | 0x61e928 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 270 | 0x61e92c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 271 | 0x61e92c | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 272 | 0x61e92c | (unique, 0x34700, 4) = phi((unique, 0x100001fd, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100001fd, 4), (unique, 0x34700, 4) | inferred |
| 273 | 0x61e92c | (unique, 0x100001fd, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x100001fd, 4) | (ram, 0xd9b32c, 4) | inferred |
| 274 | 0x61e930 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 275 | 0x61e934 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 276 | 0x61e938 | (register, 0x5040, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5040, 4) | (unique, 0x26500, 4) | inferred |
| 277 | 0x61e93c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc1200000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc1200000, 4) | inferred |
| 278 | 0x61e93c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x61e944 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41c80000, 4) | inferred |
| 280 | 0x61e944 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x61e948 | branch((ram, 0x61eabc, 1)) |  | (ram, 0x61eabc, 1) | inferred |
| 282 | 0x61e958 | (register, 0x5020, 4) = float_add((ram, 0xcdc580, 4), (ram, 0xd20e00, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (ram, 0xd20e00, 4) | inferred |
| 283 | 0x61e960 | (register, 0x100, 1) = float_lessequal((const, 0x42f00000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x42f00000, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x61e964 | if ((register, 0x100, 1)) goto (ram, 0x61e978, 1) |  | (ram, 0x61e978, 1), (register, 0x100, 1) | inferred |
| 285 | 0x61e990 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 286 | 0x61e99c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 287 | 0x61e9a0 | (ram, 0xd20e00, 4) = copy((const, 0x42f00000, 4)) | (ram, 0xd20e00, 4) | (const, 0x42f00000, 4) | inferred |
| 288 | 0x61e9a4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 289 | 0x61e9a8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x1000023d, 4)) | (unique, 0x2b9700, 8) | (unique, 0x1000023d, 4) | inferred |
| 290 | 0x61e9a8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 291 | 0x61e9a8 | (unique, 0x1000023d, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000023d, 4) | (register, 0x4048, 4) | inferred |
| 292 | 0x61e9ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 293 | 0x61e9ac | (register, 0x5000, 4) = float_add((ram, 0xd20e40, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xd20e40, 4), (unique, 0x176400, 4) | inferred |
| 294 | 0x61e9b8 | if ((unique, 0x100001e4, 1)) goto (ram, 0x61e9c4, 1) |  | (ram, 0x61e9c4, 1), (unique, 0x100001e4, 1) | inferred |
| 295 | 0x61e9b8 | (unique, 0x100001e4, 1) = float_lessequal((unique, 0x100001e0, 4), (const, 0x0, 4)) | (unique, 0x100001e4, 1) | (unique, 0x100001e0, 4), (const, 0x0, 4) | inferred |
| 296 | 0x61e9b8 | (unique, 0x100001e0, 4) = phi((register, 0x5000, 4), (ram, 0xd20e40, 4)) | (unique, 0x100001e0, 4) | (register, 0x5000, 4), (ram, 0xd20e40, 4) | inferred |
| 297 | 0x61e9b8 | (unique, 0x100001e5, 4) = phi((ram, 0xd20e00, 4), (register, 0x5020, 4)) | (unique, 0x100001e5, 4) | (ram, 0xd20e00, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x61e9bc | (ram, 0xd20e40, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e40, 4) | (const, 0x0, 4) | inferred |
| 299 | 0x61e9c0 | (ram, 0xd1fd80, 2) = copy((const, 0x0, 2)) | (ram, 0xd1fd80, 2) | (const, 0x0, 2) | inferred |
| 300 | 0x61e9c4 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0... | inferred |
| 301 | 0x61e9c4 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (unique, 0x100001e5, 4), (unique, 0x100001e5, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (unique, 0x100001e5, 4), (u... | inferred |
| 302 | 0x61e9c4 | (ram, 0xd20e20, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4)) | (ram, 0xd20e20, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (ram, 0xd20e20, 4), (... | inferred |
| 303 | 0x61e9c4 | (ram, 0xd20e40, 4) = phi((register, 0x5000, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (unique, 0x100001e0, 4)) | (ram, 0xd20e40, 4) | (register, 0x5000, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (uni... | inferred |
| 304 | 0x61e9cc | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 305 | 0x61e9d8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 306 | 0x61e9d8 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 307 | 0x61e9d8 | (unique, 0x34700, 4) = phi((unique, 0x100001f9, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100001f9, 4), (unique, 0x34700, 4) | inferred |
| 308 | 0x61e9d8 | (unique, 0x100001f9, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100001f9, 4) | (ram, 0xd9b328, 4) | inferred |
| 309 | 0x61e9dc | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 310 | 0x61e9e0 | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 311 | 0x61e9e4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (ram, 0xd20e70, 4), (unique, 0x10000245, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (ram, 0xd20e70, 4), (uni... | inferred |
| 312 | 0x61e9e4 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x1e0, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x1e0, 4) | inferred |
| 313 | 0x61e9e4 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x1e0, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x1e0, 4) | inferred |
| 314 | 0x61e9e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e0, 4) | inferred |
| 315 | 0x61e9e4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x1e0, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x1e0, 4) | inferred |
| 316 | 0x61e9e4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x1e0, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x1e0, 4) | inferred |
| 317 | 0x61e9e4 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x1e0, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x1e0, 4) | inferred |
| 318 | 0x61e9e4 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x1e0, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x1e0, 4) | inferred |
| 319 | 0x61e9e4 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x1e0, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x1e0, 4) | inferred |
| 320 | 0x61e9e4 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x1e0, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x1e0, 4) | inferred |
| 321 | 0x61e9e4 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x1e0, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x1e0, 4) | inferred |
| 322 | 0x61e9e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e0, 4) | inferred |
| 323 | 0x61e9e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e0, 4) | inferred |
| 324 | 0x61e9e4 | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 325 | 0x61e9e4 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x10000245, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 326 | 0x61e9e8 | branch((ram, 0x61eac4, 1)) |  | (ram, 0x61eac4, 1) | inferred |
| 327 | 0x61e9f0 | (unique, 0x31300, 1) = int_equal((ram, 0xd1ff80, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xd1ff80, 2), (const, 0x0, 2) | inferred |
| 328 | 0x61e9f0 | if ((unique, 0x31300, 1)) goto (ram, 0x61ea88, 1) |  | (ram, 0x61ea88, 1), (unique, 0x31300, 1) | inferred |
| 329 | 0x61ea14 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 330 | 0x61ea18 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 331 | 0x61ea18 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 332 | 0x61ea18 | (unique, 0x34700, 4) = phi((unique, 0x100001f5, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100001f5, 4), (unique, 0x34700, 4) | inferred |
| 333 | 0x61ea18 | (unique, 0x100001f5, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100001f5, 4) | (ram, 0xd9b328, 4) | inferred |
| 334 | 0x61ea1c | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 335 | 0x61ea20 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 336 | 0x61ea24 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 337 | 0x61ea28 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 338 | 0x61ea28 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 339 | 0x61ea28 | (unique, 0x34700, 4) = phi((unique, 0x100001ed, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100001ed, 4), (unique, 0x34700, 4) | inferred |
| 340 | 0x61ea28 | (unique, 0x100001ed, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x100001ed, 4) | (ram, 0xd9b32c, 4) | inferred |
| 341 | 0x61ea2c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0xc3e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc3e00000, 4) | inferred |
| 342 | 0x61ea30 | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 343 | 0x61ea34 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 344 | 0x61ea38 | (register, 0x5040, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5040, 4) | (unique, 0x26500, 4) | inferred |
| 345 | 0x61ea3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 346 | 0x61ea3c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x61ea40 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x10000205, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 348 | 0x61ea40 | (ram, 0xd20e70, 4) = indirect((ram, 0xd20e70, 4), (const, 0x339, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (const, 0x339, 4) | inferred |
| 349 | 0x61ea40 | (ram, 0xd20e78, 1) = indirect((ram, 0xd20e78, 1), (const, 0x339, 4)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (const, 0x339, 4) | inferred |
| 350 | 0x61ea40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x339, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x339, 4) | inferred |
| 351 | 0x61ea40 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x339, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x339, 4) | inferred |
| 352 | 0x61ea40 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x339, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x339, 4) | inferred |
| 353 | 0x61ea40 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x339, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x339, 4) | inferred |
| 354 | 0x61ea40 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x339, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x339, 4) | inferred |
| 355 | 0x61ea40 | (ram, 0xd20e00, 4) = indirect((ram, 0xd20e00, 4), (const, 0x339, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (const, 0x339, 4) | inferred |
| 356 | 0x61ea40 | (ram, 0xd20e20, 4) = indirect((ram, 0xd20e20, 4), (const, 0x339, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (const, 0x339, 4) | inferred |
| 357 | 0x61ea40 | (ram, 0xd20e40, 4) = indirect((ram, 0xd20e40, 4), (const, 0x339, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (const, 0x339, 4) | inferred |
| 358 | 0x61ea40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x339, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x339, 4) | inferred |
| 359 | 0x61ea40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x339, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x339, 4) | inferred |
| 360 | 0x61ea40 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 361 | 0x61ea40 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 4)) | (unique, 0x10000205, 8) | (unique, 0x100001a0, 8), (const, 0x0, 4) | inferred |
| 362 | 0x61ea4c | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (register, 0x4000, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (register, 0x4000, 2) | inferred |
| 363 | 0x61ea4c | if ((unique, 0x2400, 1)) goto (ram, 0x61ea88, 1) |  | (ram, 0x61ea88, 1), (unique, 0x2400, 1) | inferred |
| 364 | 0x61ea60 | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 365 | 0x61ea64 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 366 | 0x61ea68 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 367 | 0x61ea68 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 368 | 0x61ea68 | (unique, 0x34700, 4) = phi((unique, 0x100001e9, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100001e9, 4), (unique, 0x34700, 4) | inferred |
| 369 | 0x61ea68 | (unique, 0x100001e9, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x100001e9, 4) | (ram, 0xd9b32c, 4) | inferred |
| 370 | 0x61ea6c | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 371 | 0x61ea70 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 372 | 0x61ea74 | (register, 0x5040, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5040, 4) | (unique, 0x26500, 4) | inferred |
| 373 | 0x61ea78 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc1200000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc1200000, 4) | inferred |
| 374 | 0x61ea78 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 375 | 0x61ea80 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc1700000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc1700000, 4) | inferred |
| 376 | 0x61ea80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 377 | 0x61ea88 | (ram, 0xd20e78, 1) = phi((ram, 0xd20e78, 1), (ram, 0xd20e78, 1)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (ram, 0xd20e78, 1) | inferred |
| 378 | 0x61ea88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 379 | 0x61ea88 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 380 | 0x61ea88 | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | inferred |
| 381 | 0x61ea88 | (ram, 0xd20080, 2) = phi((ram, 0xd20080, 2), (ram, 0xd20080, 2)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (ram, 0xd20080, 2) | inferred |
| 382 | 0x61ea88 | (ram, 0xd20280, 2) = phi((ram, 0xd20280, 2), (ram, 0xd20280, 2)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (ram, 0xd20280, 2) | inferred |
| 383 | 0x61ea88 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4) | inferred |
| 384 | 0x61ea88 | (ram, 0xd20e20, 4) = phi((ram, 0xd20e20, 4), (ram, 0xd20e20, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (ram, 0xd20e20, 4) | inferred |
| 385 | 0x61ea88 | (ram, 0xd20e40, 4) = phi((ram, 0xd20e40, 4), (ram, 0xd20e40, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (ram, 0xd20e40, 4) | inferred |
| 386 | 0x61ea88 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 387 | 0x61ea88 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 388 | 0x61eaa0 | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 389 | 0x61eaa4 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 390 | 0x61eaa8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 391 | 0x61eaa8 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 392 | 0x61eaa8 | (unique, 0x34700, 4) = phi((unique, 0x100001f1, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100001f1, 4), (unique, 0x34700, 4) | inferred |
| 393 | 0x61eaa8 | (unique, 0x100001f1, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x100001f1, 4) | (ram, 0xd9b32c, 4) | inferred |
| 394 | 0x61eaac | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 395 | 0x61eab0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0xc3e00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc3e00000, 4) | inferred |
| 396 | 0x61eab4 | (register, 0x5020, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5020, 4) | (unique, 0x26500, 4) | inferred |
| 397 | 0x61eab8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 398 | 0x61eab8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 399 | 0x61eac4 | (ram, 0xd20e70, 4) = phi((ram, 0xd20e70, 4), (ram, 0xd20e70, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4), (ram, 0xd20e70, 4), (register, 0x5000, 4), (reg... | inferred |
| 400 | 0x61eac4 | (ram, 0xd20e78, 1) = phi((ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0xd20e78, 1), (ram, 0... | inferred |
| 401 | 0x61eac4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 402 | 0x61eac4 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0... | inferred |
| 403 | 0x61eac4 | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0... | inferred |
| 404 | 0x61eac4 | (ram, 0xd20080, 2) = phi((ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0... | inferred |
| 405 | 0x61eac4 | (ram, 0xd20280, 2) = phi((ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0... | inferred |
| 406 | 0x61eac4 | (ram, 0xd20e00, 4) = phi((ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0xd20e00, 4), (ram, 0... | inferred |
| 407 | 0x61eac4 | (ram, 0xd20e20, 4) = phi((ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0xd20e20, 4), (ram, 0... | inferred |
| 408 | 0x61eac4 | (ram, 0xd20e40, 4) = phi((ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0xd20e40, 4), (ram, 0... | inferred |
| 409 | 0x61eac4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 410 | 0x61eac4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 411 | 0x61ead4 | return  |  | (const, 0x0, 8) | inferred |
| 412 | 0x61ead4 | (ram, 0xd20e70, 4) = copy((ram, 0xd20e70, 4)) | (ram, 0xd20e70, 4) | (ram, 0xd20e70, 4) | inferred |
| 413 | 0x61ead4 | (ram, 0xd20e78, 1) = copy((ram, 0xd20e78, 1)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1) | inferred |
| 414 | 0x61ead4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 415 | 0x61ead4 | (ram, 0xd1fd80, 2) = copy((ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2) | inferred |
| 416 | 0x61ead4 | (ram, 0xd1ff80, 2) = copy((ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2) | inferred |
| 417 | 0x61ead4 | (ram, 0xd20080, 2) = copy((ram, 0xd20080, 2)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2) | inferred |
| 418 | 0x61ead4 | (ram, 0xd20280, 2) = copy((ram, 0xd20280, 2)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2) | inferred |
| 419 | 0x61ead4 | (ram, 0xd20e00, 4) = copy((ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4) | inferred |
| 420 | 0x61ead4 | (ram, 0xd20e20, 4) = copy((ram, 0xd20e20, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4) | inferred |
| 421 | 0x61ead4 | (ram, 0xd20e40, 4) = copy((ram, 0xd20e40, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4) | inferred |
| 422 | 0x61ead4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 423 | 0x61ead4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 424 | 0x61ead4 | (ram, 0xd20e70, 4) = copy((register, 0x5000, 4)) | (ram, 0xd20e70, 4) | (register, 0x5000, 4) | inferred |
| 425 | 0x61ead4 | (ram, 0xd20e78, 1) = copy((ram, 0xd20e78, 1)) | (ram, 0xd20e78, 1) | (ram, 0xd20e78, 1) | inferred |
| 426 | 0x61ead4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 427 | 0x61ead4 | (ram, 0xd1fd80, 2) = copy((ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2) | inferred |
| 428 | 0x61ead4 | (ram, 0xd1ff80, 2) = copy((ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2) | inferred |
| 429 | 0x61ead4 | (ram, 0xd20080, 2) = copy((ram, 0xd20080, 2)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2) | inferred |
| 430 | 0x61ead4 | (ram, 0xd20280, 2) = copy((ram, 0xd20280, 2)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2) | inferred |
| 431 | 0x61ead4 | (ram, 0xd20e00, 4) = copy((ram, 0xd20e00, 4)) | (ram, 0xd20e00, 4) | (ram, 0xd20e00, 4) | inferred |
| 432 | 0x61ead4 | (ram, 0xd20e20, 4) = copy((ram, 0xd20e20, 4)) | (ram, 0xd20e20, 4) | (ram, 0xd20e20, 4) | inferred |
| 433 | 0x61ead4 | (ram, 0xd20e40, 4) = copy((ram, 0xd20e40, 4)) | (ram, 0xd20e40, 4) | (ram, 0xd20e40, 4) | inferred |
| 434 | 0x61ead4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 435 | 0x61ead4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 436 | 0x61ead4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x61e6c0\n0x61e6e0"]
    BB1["Block 1\n0x61e6e4\n0x61e6f0"]
    BB2["Block 2\n0x61e6f4\n0x61e71c"]
    BB3["Block 3\n0x61e71c\n0x61e71c"]
    BB4["Block 4\n0x61e71c\n0x61e738"]
    BB5["Block 5\n0x61e73c\n0x61e748"]
    BB6["Block 6\n0x61e8c4\n0x61e8d0"]
    BB7["Block 7\n0x61e74c\n0x61e75c"]
    BB8["Block 8\n0x61e8d4\n0x61e908"]
    BB9["Block 9\n0x61e9ec\n0x61e9f0"]
    BB10["Block 10\n0x61e9f4\n0x61ea18"]
    BB11["Block 11\n0x61ea18\n0x61ea18"]
    BB12["Block 12\n0x61ea18\n0x61ea28"]
    BB13["Block 13\n0x61ea28\n0x61ea28"]
    BB14["Block 14\n0x61ea28\n0x61ea4c"]
    BB15["Block 15\n0x61ea50\n0x61ea68"]
    BB16["Block 16\n0x61ea68\n0x61ea68"]
    BB17["Block 17\n0x61ea68\n0x61ead4"]
    BB18["Block 18\n0x61ea88\n0x61eaa8"]
    BB19["Block 19\n0x61eaa8\n0x61eaa8"]
    BB20["Block 20\n0x61eaa8\n0x61eab8"]
    BB21["Block 21\n0x61e90c\n0x61e92c"]
    BB22["Block 22\n0x61e92c\n0x61e92c"]
    BB23["Block 23\n0x61e92c\n0x61e948"]
    BB24["Block 24\n0x61e760\n0x61e864"]
    BB25["Block 25\n0x61e94c\n0x61e964"]
    BB26["Block 26\n0x61e978\n0x61e9b8"]
    BB27["Block 27\n0x61e9b8\n0x61e9b8"]
    BB28["Block 28\n0x61e9bc\n0x61e9c0"]
    BB29["Block 29\n0x61e868\n0x61e8b4"]
    BB30["Block 30\n0x61e8b8\n0x61e8c0"]
    BB31["Block 31\n0x61e9c4\n0x61e9d8"]
    BB32["Block 32\n0x61e9d8\n0x61e9d8"]
    BB33["Block 33\n0x61e9d8\n0x61e9e8"]
    BB34["Block 34\n0x61eac4\n0x61ead4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB34
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e6c0 | 0x61e6e0 | 0 | 2 |
| 1 | 0x61e6e4 | 0x61e6f0 | 1 | 2 |
| 2 | 0x61e6f4 | 0x61e71c | 1 | 2 |
| 3 | 0x61e71c | 0x61e71c | 1 | 1 |
| 4 | 0x61e71c | 0x61e738 | 2 | 1 |
| 5 | 0x61e73c | 0x61e748 | 3 | 2 |
| 6 | 0x61e8c4 | 0x61e8d0 | 1 | 1 |
| 7 | 0x61e74c | 0x61e75c | 1 | 2 |
| 8 | 0x61e8d4 | 0x61e908 | 1 | 2 |
| 9 | 0x61e9ec | 0x61e9f0 | 1 | 2 |
| 10 | 0x61e9f4 | 0x61ea18 | 1 | 2 |
| 11 | 0x61ea18 | 0x61ea18 | 1 | 1 |
| 12 | 0x61ea18 | 0x61ea28 | 2 | 2 |
| 13 | 0x61ea28 | 0x61ea28 | 1 | 1 |
| 14 | 0x61ea28 | 0x61ea4c | 2 | 2 |
| 15 | 0x61ea50 | 0x61ea68 | 1 | 2 |
| 16 | 0x61ea68 | 0x61ea68 | 1 | 1 |
| 17 | 0x61ea68 | 0x61ead4 | 2 | 0 |
| 18 | 0x61ea88 | 0x61eaa8 | 2 | 2 |
| 19 | 0x61eaa8 | 0x61eaa8 | 1 | 1 |
| 20 | 0x61eaa8 | 0x61eab8 | 2 | 1 |
| 21 | 0x61e90c | 0x61e92c | 1 | 2 |
| 22 | 0x61e92c | 0x61e92c | 1 | 1 |
| 23 | 0x61e92c | 0x61e948 | 2 | 1 |
| 24 | 0x61e760 | 0x61e864 | 1 | 2 |
| 25 | 0x61e94c | 0x61e964 | 1 | 2 |
| 26 | 0x61e978 | 0x61e9b8 | 1 | 1 |
| 27 | 0x61e9b8 | 0x61e9b8 | 2 | 2 |
| 28 | 0x61e9bc | 0x61e9c0 | 1 | 1 |
| 29 | 0x61e868 | 0x61e8b4 | 1 | 2 |
| 30 | 0x61e8b8 | 0x61e8c0 | 1 | 1 |
| 31 | 0x61e9c4 | 0x61e9d8 | 4 | 2 |
| 32 | 0x61e9d8 | 0x61e9d8 | 1 | 1 |
| 33 | 0x61e9d8 | 0x61e9e8 | 2 | 1 |
| 34 | 0x61eac4 | 0x61ead4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x61e6c0\n0x61e6e3"]
    BB1["Block 1\n0x61e6e4\n0x61e6f3"]
    BB2["Block 2\n0x61e6f4\n0x61e73b"]
    BB3["Block 3\n0x61e73c\n0x61e74b"]
    BB4["Block 4\n0x61e74c\n0x61e75f"]
    BB5["Block 5\n0x61e760\n0x61e867"]
    BB6["Block 6\n0x61e868\n0x61e8b7"]
    BB7["Block 7\n0x61e8b8\n0x61e8c3"]
    BB8["Block 8\n0x61e8c4\n0x61e8d3"]
    BB9["Block 9\n0x61e8d4\n0x61e90b"]
    BB10["Block 10\n0x61e90c\n0x61e94b"]
    BB11["Block 11\n0x61e94c\n0x61e967"]
    BB12["Block 12\n0x61e968\n0x61e973"]
    BB13["Block 13\n0x61e974\n0x61e977"]
    BB14["Block 14\n0x61e978\n0x61e9bb"]
    BB15["Block 15\n0x61e9bc\n0x61e9c3"]
    BB16["Block 16\n0x61e9c4\n0x61e9eb"]
    BB17["Block 17\n0x61e9ec\n0x61e9f3"]
    BB18["Block 18\n0x61e9f4\n0x61ea4f"]
    BB19["Block 19\n0x61ea50\n0x61ea87"]
    BB20["Block 20\n0x61ea88\n0x61eabb"]
    BB21["Block 21\n0x61eabc\n0x61eac3"]
    BB22["Block 22\n0x61eac4\n0x61ead7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61e6c0 | 0x61e6e3 | 9 |
| 1 | 0x61e6e4 | 0x61e6f3 | 4 |
| 2 | 0x61e6f4 | 0x61e73b | 18 |
| 3 | 0x61e73c | 0x61e74b | 4 |
| 4 | 0x61e74c | 0x61e75f | 5 |
| 5 | 0x61e760 | 0x61e867 | 66 |
| 6 | 0x61e868 | 0x61e8b7 | 20 |
| 7 | 0x61e8b8 | 0x61e8c3 | 3 |
| 8 | 0x61e8c4 | 0x61e8d3 | 4 |
| 9 | 0x61e8d4 | 0x61e90b | 14 |
| 10 | 0x61e90c | 0x61e94b | 16 |
| 11 | 0x61e94c | 0x61e967 | 7 |
| 12 | 0x61e968 | 0x61e973 | 3 |
| 13 | 0x61e974 | 0x61e977 | 1 |
| 14 | 0x61e978 | 0x61e9bb | 17 |
| 15 | 0x61e9bc | 0x61e9c3 | 2 |
| 16 | 0x61e9c4 | 0x61e9eb | 10 |
| 17 | 0x61e9ec | 0x61e9f3 | 2 |
| 18 | 0x61e9f4 | 0x61ea4f | 23 |
| 19 | 0x61ea50 | 0x61ea87 | 14 |
| 20 | 0x61ea88 | 0x61eabb | 13 |
| 21 | 0x61eabc | 0x61eac3 | 2 |
| 22 | 0x61eac4 | 0x61ead7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 14 | 15 |
| 8 | 21 |
| 7 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 24 | 29 |
| 29 | 30 |
| 24 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x32eb70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawSuccessFailedMessage["DrawSuccessFailedMessage"]
    Draw_caller["Draw"]
    Draw_caller --> DrawSuccessFailedMessage
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    DrawSuccessFailedMessage -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    DrawSuccessFailedMessage -->|"call"| __cxa_guard_release_callee
    SetBackground_callee["SetBackground"]
    DrawSuccessFailedMessage -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    DrawSuccessFailedMessage -->|"call"| SetScale_callee
    SetProportional_callee["SetProportional"]
    DrawSuccessFailedMessage -->|"call"| SetProportional_callee
    SetJustify_callee["SetJustify"]
    DrawSuccessFailedMessage -->|"call"| SetJustify_callee
    SetOrientation_callee["SetOrientation"]
    DrawSuccessFailedMessage -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawSuccessFailedMessage -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawSuccessFailedMessage -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawSuccessFailedMessage -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawSuccessFailedMessage -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawSuccessFailedMessage -->|"call"| SetDropColor_callee
    GetRGB_callee["GetRGB"]
    DrawSuccessFailedMessage -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    DrawSuccessFailedMessage -->|"call"| SetColor_callee
    PrintString_callee["PrintString"]
    DrawSuccessFailedMessage -->|"call"| PrintString_callee
    GetNumberLines_callee["GetNumberLines"]
    DrawSuccessFailedMessage -->|"call"| GetNumberLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x61e6ec` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x61e738` | No | Yes | __cxa_guard_release |
| `SetBackground` | `CFont` | `0x31f520` | `0x61e768` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x61e79c` | No | Yes | SetScale |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61e7a4` | No | Yes | SetProportional |
| `SetJustify` | `CFont` | `0x327460` | `0x61e7ac` | No | Yes | SetJustify |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61e7b4` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61e7d8` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61e7e0` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61e7e8` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61e80c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61e814` | No | Yes | SetDropColor |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x61e830` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x61e838` | No | Yes | SetColor |
| `PrintString` | `CFont` | `0x329bc0` | `0x61e9e4` | No | Yes | PrintString |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x61ea40` | No | Yes | GetNumberLines |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a188` | — | — | INDIRECTION | No | Yes |
| `0x8d6cb8` | — | — | DATA | No | Yes |
| `0x61f998` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |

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

