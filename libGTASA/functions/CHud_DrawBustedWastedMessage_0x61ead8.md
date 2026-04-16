# Function: `DrawBustedWastedMessage`

> **Qualified Name:** `CHud::DrawBustedWastedMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ead8` |
| **Signature** | `void DrawBustedWastedMessage(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x61ead8` .. `0x61ed37` |

## Function Metadata

**Comment:**

hud.cpp:1940
DWARF DIE: afb70d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ead8
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawBustedWastedMessage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: PrintStringFromBottom @ 0x31ebf0 | CFont
 * TYPE: int | int
 */

/* hud.cpp:1940
   DWARF DIE: afb70d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawBustedWastedMessage(void)

{
  int iVar1;
  undefined1[8] auStack_38 [8];
  CRGBA aCStack_28 [2];
  
  if (m_BigMessage[2][0] == 0) {
    BigMessageInUse[2] = 0.0;
  }
  else {
    if (((DrawBustedWastedMessage()::wasted_y_position & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(&DrawBustedWastedMessage()::wasted_y_position), iVar1 != 0)) {
      iVar1 = RsGlobal.screenHeight;
      if (RsGlobal.screenHeight < 0) {
        iVar1 = RsGlobal.screenHeight + 1;
      }
      DrawBustedWastedMessage::wasted_y_position =
           (float)(iVar1 >> 1) + ((float)RsGlobal.screenHeight / -448.0) * 30.0;
      __cxa_guard_release(&DrawBustedWastedMessage()::wasted_y_position);
    }
    if (BigMessageInUse[2] == 0.0) {
      BigMessageInUse[2] = 1.0;
      BigMessageAlpha[2] = 0.0;
      if (m_VehicleState != 0) {
        m_VehicleState = 0;
      }
      if (m_ZoneState != 0) {
        m_ZoneState = 0;
      }
      iVar1 = RsGlobal.screenHeight;
      if (RsGlobal.screenHeight < 0) {
        iVar1 = RsGlobal.screenHeight + 1;
      }
      DrawBustedWastedMessage::wasted_y_position =
           (float)(iVar1 >> 1) + ((float)RsGlobal.screenHeight / -448.0) * 30.0;
    }
    else {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      BigMessageAlpha[2] =
           (float)NEON_fminnm(BigMessageAlpha[2] +
                              (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * 0.4,
                              0x437f0000);
      CFont::SetBackground('\0','\0');
      CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 2.1)))
      ;
      CFont::SetProportional('\x01');
      CFont::SetJustify('\0');
      CFont::SetOrientation('\0');
      CFont::SetFontStyle('\0');
      CFont::SetEdge('\x03');
      CRGBA::CRGBA(aCStack_28,'\0','\0','\0',(UInt8)(int)BigMessageAlpha[2]);
      CFont::SetDropColor((RwRGBA)SUB84(aCStack_28,0));
      CHudColours::GetRGB(&HudColour,'\x05',(uint8)(int)BigMessageAlpha[2]);
      CFont::SetColor((RwRGBA)SUB84(auStack_38,0));
      iVar1 = RsGlobal.screenWidth;
      if (RsGlobal.screenWidth < 0) {
        iVar1 = RsGlobal.screenWidth + 1;
      }
      CFont::PrintStringFromBottom
                ((float)(iVar1 >> 1),DrawBustedWastedMessage::wasted_y_position,m_BigMessage[2]);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61eaf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1ff80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1 | `0x61eaf8` | **CBRANCH** | `` | `(ram, 0x61ebf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61eb08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x61eb08` | **CBRANCH** | `` | `(ram, 0x61eb64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61eb08` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(ram, 0xd20e88, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x61eb14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 6 | `0x61eb14` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61eb14` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61eb14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61eb14` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61eb14` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61eb14` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61eb14` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61eb14` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61eb14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61eb14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61eb14` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xd20e88, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x61eb18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x61eb18` | **CBRANCH** | `` | `(ram, 0x61eb64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x61eb3c` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x61eb40` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 21 | `0x61eb44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 22 | `0x61eb44` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x61eb44` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000012a, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x61eb44` | **COPY** | `(unique, 0x1000012a, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 25 | `0x61eb48` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x61eb4c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 27 | `0x61eb50` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 28 | `0x61eb54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 29 | `0x61eb54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x61eb60` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 31 | `0x61eb60` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(register, 0x5000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61eb60` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61eb60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61eb60` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61eb60` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61eb60` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61eb60` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61eb60` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61eb60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61eb60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61eb60` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xd20e88, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (ram, 0xd20e80, 4), (ram, 0xd20e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (ram, 0xd20e88, 1), (ram, 0xd20e88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (ram, 0xd20e48, 4), (ram, 0xd20e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x61eb64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x61eb70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e08, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 53 | `0x61eb74` | **CBRANCH** | `` | `(ram, 0x61ec04, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x61eb84` | **COPY** | `(ram, 0xd20e08, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 55 | `0x61eb94` | **COPY** | `(ram, 0xd20e48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x61eb98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20da8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x61eb98` | **CBRANCH** | `` | `(ram, 0x61eba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x61eb9c` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x61eba0` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x61ebac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20d88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x61ebac` | **CBRANCH** | `` | `(ram, 0x61ebb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x61ebb0` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x61ebb4` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x61ebcc` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x61ebd0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 66 | `0x61ebd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 67 | `0x61ebd4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x61ebd4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000122, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x61ebd4` | **COPY** | `(unique, 0x10000122, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 70 | `0x61ebd8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 71 | `0x61ebdc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 72 | `0x61ebe0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 73 | `0x61ebe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 74 | `0x61ebe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x61ebf0` | **BRANCH** | `` | `(ram, 0x61ed24, 1)` | Unconditional jump to target address |
| 76 | `0x61ebfc` | **COPY** | `(ram, 0xd20e08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x61ec00` | **BRANCH** | `` | `(ram, 0x61ed24, 1)` | Unconditional jump to target address |
| 78 | `0x61ec34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 79 | `0x61ec3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 80 | `0x61ec44` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 81 | `0x61ec48` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x1000012e, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x61ec48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 83 | `0x61ec48` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 84 | `0x61ec4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 85 | `0x61ec4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd20e48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x61ec50` | **CALLOTHER** | `(unique, 0x10000132, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x61ec50` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| 88 | `0x61ec60` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 89 | `0x61ec60` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61ec60` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61ec60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61ec60` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61ec60` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61ec60` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61ec60` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61ec60` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(register, 0x5000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61ec60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61ec60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61ec80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 100 | `0x61ec84` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 101 | `0x61ec88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40066666, 4)` | Floating-point multiplication |
| 102 | `0x61ec88` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000136, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x61ec88` | **CAST** | `(unique, 0x10000136, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 104 | `0x61ec8c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 105 | `0x61ec8c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000013a, 16)` | P-code operation |
| 106 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61ec8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61ec8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61ec8c` | **CAST** | `(unique, 0x1000013a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 117 | `0x61ec94` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 118 | `0x61ec94` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61ec94` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61ec94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61ec94` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61ec94` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61ec94` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61ec94` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61ec94` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61ec94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61ec94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61ec9c` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 129 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61ec9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61ec9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x61eca4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 140 | `0x61eca4` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61eca4` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61eca4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61eca4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61eca4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61eca4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61eca4` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61eca4` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61eca4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61eca4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61ecac` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 151 | `0x61ecac` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61ecac` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61ecac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61ecac` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61ecac` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61ecac` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61ecac` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61ecac` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61ecac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61ecac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61ecb4` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x3, 1)` | Direct function call |
| 162 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61ecb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61ecb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61ecbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x61ecc8` | **TRUNC** | `(register, 0x4020, 4)` | `(ram, 0xd20e48, 4)` | P-code operation |
| 174 | `0x61ecd0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 175 | `0x61ecd0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61ecd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61ecd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61ecd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x61ecd8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 188 | `0x61ecd8` | **SUBPIECE** | `(unique, 0x1000014a, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61ecd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61ecd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61ecd8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| 200 | `0x61ecec` | **TRUNC** | `(register, 0x4010, 4)` | `(ram, 0xd20e48, 4)` | P-code operation |
| 201 | `0x61ecf4` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x100000fa, 8), (const, 0x5, 1), (regist...` | Direct function call |
| 202 | `0x61ecf4` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61ecf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x61ecf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61ecf4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x61ecf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x61ecfc` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 216 | `0x61ecfc` | **SUBPIECE** | `(unique, 0x1000014e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61ecfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61ecfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61ecfc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| 228 | `0x61ed10` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 229 | `0x61ed14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 230 | `0x61ed14` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 231 | `0x61ed14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000126, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x61ed14` | **COPY** | `(unique, 0x10000126, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 233 | `0x61ed18` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 234 | `0x61ed1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 235 | `0x61ed20` | **CALL** | `` | `(ram, 0x31ebf0, 8), (register, 0x5000, 4), (ram, 0xd20e80, 4), (uniqu...` | Direct function call |
| 236 | `0x61ed20` | **INDIRECT** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61ed20` | **INDIRECT** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61ed20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61ed20` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x61ed20` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x61ed20` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x61ed20` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61ed20` | **INDIRECT** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x61ed20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61ed20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61ed20` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x61ed20` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x61ed20` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd20e80, 4)` | `(register, 0x5000, 4), (ram, 0xd20e80, 4), (ram, 0xd20e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1), (ram, 0xd20e88, 1), (ram, 0xd20e88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4), (ram, 0xd20e48, 4), (ram, 0xd20e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x61ed24` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x61ed34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x61ed34` | **COPY** | `(ram, 0xd20e80, 4)` | `(ram, 0xd20e80, 4)` | Direct copy/assignment of a value |
| 261 | `0x61ed34` | **COPY** | `(ram, 0xd20e88, 1)` | `(ram, 0xd20e88, 1)` | Direct copy/assignment of a value |
| 262 | `0x61ed34` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 263 | `0x61ed34` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 264 | `0x61ed34` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 265 | `0x61ed34` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 266 | `0x61ed34` | **COPY** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4)` | Direct copy/assignment of a value |
| 267 | `0x61ed34` | **COPY** | `(ram, 0xd20e48, 4)` | `(ram, 0xd20e48, 4)` | Direct copy/assignment of a value |
| 268 | `0x61ed34` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 269 | `0x61ed34` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | ? | — | 104 | 570 | 466 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 102 | 570 | 468 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 490 | 569 | 79 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 488 | 569 | 81 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 219 | 567 | 348 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 217 | 567 | 350 |
| iVar1 | (unique, 0x10000122, 4) | ? | — | 567 | 1729 | 1162 |
| iVar1 | (unique, 0x10000126, 4) | ? | — | 569 | 1730 | 1161 |
| iVar1 | (unique, 0x1000012a, 4) | ? | — | 570 | 1731 | 1161 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x61eb44 | INT_SRIGHT@0x61eb48 |
| iVar1 | (unique, 0x34700, 4) | 0x61ed14 | INT_SRIGHT@0x61ed18 |
| iVar1 | (unique, 0x34700, 4) | 0x61ebd4 | INT_SRIGHT@0x61ebd8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 20

## Decompiler AST

Nodes: 560 | Edges: 559

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61ead8 | — |
| block_1 | BlockNode | B1 | 0x61ebf4 | — |
| block_2 | BlockNode | B2 | 0x61eafc | — |
| block_3 | BlockNode | B3 | 0x61eb0c | — |
| block_4 | BlockNode | B4 | 0x61eb1c | — |
| block_5 | BlockNode | B5 | 0x61eb44 | — |
| block_6 | BlockNode | B6 | 0x61eb44 | — |
| block_7 | BlockNode | B7 | 0x61eb64 | — |
| block_8 | BlockNode | B8 | 0x61ec04 | — |
| block_9 | BlockNode | B9 | 0x61ed14 | — |
| block_10 | BlockNode | B10 | 0x61ed14 | — |
| block_11 | BlockNode | B11 | 0x61eb78 | — |
| block_12 | BlockNode | B12 | 0x61eb9c | — |
| block_13 | BlockNode | B13 | 0x61eba0 | — |
| block_14 | BlockNode | B14 | 0x61ebb0 | — |
| block_15 | BlockNode | B15 | 0x61ebb4 | — |
| block_16 | BlockNode | B16 | 0x61ebd4 | — |
| block_17 | BlockNode | B17 | 0x61ebd4 | — |
| block_18 | BlockNode | B18 | 0x61ed24 | — |
| stmt_0 | StmtNode | assignment | 0x61eaf8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1ff80, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x61eaf8 | 1 |
| expr_3 | ExprNode | None (ram, 0x61ebf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61eb08 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cd, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x61eb08 | 3 |
| expr_7 | ExprNode | None (ram, 0x61eb64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61eb08 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cd, 1) (ram, 0xd20e88, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x61eb14 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61eb14 | 6 |
| expr_13 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61eb14 | 7 |
| expr_15 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61eb14 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61eb14 | 9 |
| expr_19 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61eb14 | 10 |
| expr_21 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61eb14 | 11 |
| expr_23 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61eb14 | 12 |
| expr_25 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61eb14 | 13 |
| expr_27 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61eb14 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61eb14 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61eb14 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xd20e88, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61eb18 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x61eb18 | 18 |
| expr_37 | ExprNode | None (ram, 0x61eb64, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x61eb3c | 19 |
| expr_39 | ExprNode | (register, 0x107, 1) (ram, 0xd9b32c, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61eb40 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x61eb44 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x61eb44 | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b32c, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61eb44 | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000012a, 4), (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61eb44 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012a, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61eb48 | 25 |
| expr_51 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61eb4c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xc3e00000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61eb50 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (unique, 0x26500, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61eb54 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41f00000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61eb54 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | call | 0x61eb60 | 30 |
| expr_61 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x61eb60 | 31 |
| expr_63 | ExprNode | (ram, 0xd20e80, 4) (register, 0x5000, 4), (const, 0x7a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61eb60 | 32 |
| expr_65 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x7a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61eb60 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61eb60 | 34 |
| expr_69 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x7a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61eb60 | 35 |
| expr_71 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x7a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61eb60 | 36 |
| expr_73 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x7a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61eb60 | 37 |
| expr_75 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x7a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61eb60 | 38 |
| expr_77 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x7a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61eb60 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61eb60 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61eb60 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xd20e88, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x61eb64 | 42 |
| expr_85 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (ram, 0xd20e80, 4), (ram, 0xd20e80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61eb64 | 43 |
| expr_87 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (ram, 0xd20e88, 1), (ram, 0xd20e88, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x61eb64 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61eb64 | 45 |
| expr_91 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x61eb64 | 46 |
| expr_93 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61eb64 | 47 |
| expr_95 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61eb64 | 48 |
| expr_97 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61eb64 | 49 |
| expr_99 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (ram, 0xd20e48, 4), (ram, 0xd20e48, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61eb64 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61eb64 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61eb70 | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (ram, 0xd20e08, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x61eb74 | 53 |
| expr_107 | ExprNode | None (ram, 0x61ec04, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x61eb84 | 54 |
| expr_109 | ExprNode | (ram, 0xd20e08, 4) (const, 0x3f800000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61eb94 | 55 |
| expr_111 | ExprNode | (ram, 0xd20e48, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61eb98 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20da8, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x61eb98 | 57 |
| expr_115 | ExprNode | None (ram, 0x61eba0, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x61eb9c | 58 |
| expr_117 | ExprNode | (ram, 0xd20da8, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61eba0 | 59 |
| expr_119 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61ebac | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20d88, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x61ebac | 61 |
| expr_123 | ExprNode | None (ram, 0x61ebb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x61ebb0 | 62 |
| expr_125 | ExprNode | (ram, 0xd20d88, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61ebb4 | 63 |
| expr_127 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61ebcc | 64 |
| expr_129 | ExprNode | (register, 0x107, 1) (ram, 0xd9b32c, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61ebd0 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x61ebd4 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x61ebd4 | 67 |
| expr_135 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b32c, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61ebd4 | 68 |
| expr_137 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000122, 4), (unique, 0x34700, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61ebd4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000122, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61ebd8 | 70 |
| expr_141 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61ebdc | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xc3e00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61ebe0 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (unique, 0x26500, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61ebe4 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41f00000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61ebe4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x61ebf0 | 75 |
| expr_151 | ExprNode | None (ram, 0x61ed24, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x61ebfc | 76 |
| expr_153 | ExprNode | (ram, 0xd20e08, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x61ec00 | 77 |
| expr_155 | ExprNode | None (ram, 0x61ed24, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x61ec34 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61ec3c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61ec44 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61ec48 | 81 |
| expr_163 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61ec48 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x61ec48 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012e, 4) (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61ec4c | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61ec4c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (ram, 0xd20e48, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | call | 0x61ec50 | 86 |
| expr_173 | ExprNode | (unique, 0x10000132, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43... | — | — |
| stmt_174 | StmtNode | assignment | 0x61ec50 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x10000132, 4) | — | — |
| stmt_176 | StmtNode | call | 0x61ec60 | 88 |
| expr_177 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x61ec60 | 89 |
| expr_179 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x14e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61ec60 | 90 |
| expr_181 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x14e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61ec60 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61ec60 | 92 |
| expr_185 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x14e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61ec60 | 93 |
| expr_187 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x14e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61ec60 | 94 |
| expr_189 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x14e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61ec60 | 95 |
| expr_191 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x14e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61ec60 | 96 |
| expr_193 | ExprNode | (ram, 0xd20e48, 4) (register, 0x5000, 4), (const, 0x14e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61ec60 | 97 |
| expr_195 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x14e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61ec60 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x14e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61ec80 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61ec84 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61ec88 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40066666, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61ec88 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 16) (unique, 0x10000136, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61ec88 | 103 |
| expr_207 | ExprNode | (unique, 0x10000136, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | call | 0x61ec8c | 104 |
| expr_209 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61ec8c | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000013a, 16) | — | — |
| stmt_212 | StmtNode | assignment | 0x61ec8c | 106 |
| expr_213 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x176, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61ec8c | 107 |
| expr_215 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x176, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61ec8c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x176, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61ec8c | 109 |
| expr_219 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x176, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61ec8c | 110 |
| expr_221 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x176, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61ec8c | 111 |
| expr_223 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x176, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61ec8c | 112 |
| expr_225 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x176, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61ec8c | 113 |
| expr_227 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x176, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61ec8c | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x176, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61ec8c | 115 |
| expr_231 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x176, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61ec8c | 116 |
| expr_233 | ExprNode | (unique, 0x1000013a, 16) (register, 0x5000, 16) | — | — |
| stmt_234 | StmtNode | call | 0x61ec94 | 117 |
| expr_235 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x61ec94 | 118 |
| expr_237 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x179, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61ec94 | 119 |
| expr_239 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x179, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61ec94 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x179, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61ec94 | 121 |
| expr_243 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x179, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61ec94 | 122 |
| expr_245 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x179, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61ec94 | 123 |
| expr_247 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x179, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61ec94 | 124 |
| expr_249 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x179, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61ec94 | 125 |
| expr_251 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x179, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61ec94 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x179, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61ec94 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x179, 4) | — | — |
| stmt_256 | StmtNode | call | 0x61ec9c | 128 |
| expr_257 | ExprNode | None (ram, 0x327460, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x61ec9c | 129 |
| expr_259 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x17d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61ec9c | 130 |
| expr_261 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x17d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61ec9c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61ec9c | 132 |
| expr_265 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x17d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61ec9c | 133 |
| expr_267 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x17d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61ec9c | 134 |
| expr_269 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x17d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61ec9c | 135 |
| expr_271 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x17d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61ec9c | 136 |
| expr_273 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x17d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61ec9c | 137 |
| expr_275 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61ec9c | 138 |
| expr_277 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x17d, 4) | — | — |
| stmt_278 | StmtNode | call | 0x61eca4 | 139 |
| expr_279 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x61eca4 | 140 |
| expr_281 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x181, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61eca4 | 141 |
| expr_283 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x181, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61eca4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x181, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61eca4 | 143 |
| expr_287 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x181, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61eca4 | 144 |
| expr_289 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x181, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61eca4 | 145 |
| expr_291 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x181, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61eca4 | 146 |
| expr_293 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x181, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61eca4 | 147 |
| expr_295 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x181, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61eca4 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x181, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61eca4 | 149 |
| expr_299 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x181, 4) | — | — |
| stmt_300 | StmtNode | call | 0x61ecac | 150 |
| expr_301 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x61ecac | 151 |
| expr_303 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x185, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61ecac | 152 |
| expr_305 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x185, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61ecac | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x185, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61ecac | 154 |
| expr_309 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x185, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61ecac | 155 |
| expr_311 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x185, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61ecac | 156 |
| expr_313 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x185, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61ecac | 157 |
| expr_315 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x185, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61ecac | 158 |
| expr_317 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x185, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61ecac | 159 |
| expr_319 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x185, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61ecac | 160 |
| expr_321 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x185, 4) | — | — |
| stmt_322 | StmtNode | call | 0x61ecb4 | 161 |
| expr_323 | ExprNode | None (ram, 0x319c70, 8), (const, 0x3, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x61ecb4 | 162 |
| expr_325 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x18a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61ecb4 | 163 |
| expr_327 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x18a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61ecb4 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61ecb4 | 165 |
| expr_331 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x18a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61ecb4 | 166 |
| expr_333 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x18a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61ecb4 | 167 |
| expr_335 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x18a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61ecb4 | 168 |
| expr_337 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x18a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61ecb4 | 169 |
| expr_339 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x18a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61ecb4 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61ecb4 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x18a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61ecbc | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x61ecc8 | 173 |
| expr_347 | ExprNode | (register, 0x4020, 4) (ram, 0xd20e48, 4) | — | — |
| stmt_348 | StmtNode | call | 0x61ecd0 | 174 |
| expr_349 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_350 | StmtNode | assignment | 0x61ecd0 | 175 |
| expr_351 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61ecd0 | 176 |
| expr_353 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x1a1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61ecd0 | 177 |
| expr_355 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x1a1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61ecd0 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61ecd0 | 179 |
| expr_359 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x1a1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61ecd0 | 180 |
| expr_361 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x1a1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61ecd0 | 181 |
| expr_363 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x1a1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61ecd0 | 182 |
| expr_365 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x1a1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61ecd0 | 183 |
| expr_367 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x1a1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61ecd0 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61ecd0 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61ecd4 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_374 | StmtNode | call | 0x61ecd8 | 187 |
| expr_375 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61ecd8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61ecd8 | 189 |
| expr_379 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x1aa, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61ecd8 | 190 |
| expr_381 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x1aa, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61ecd8 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1aa, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61ecd8 | 192 |
| expr_385 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x1aa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61ecd8 | 193 |
| expr_387 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x1aa, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61ecd8 | 194 |
| expr_389 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x1aa, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61ecd8 | 195 |
| expr_391 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x1aa, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61ecd8 | 196 |
| expr_393 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x1aa, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61ecd8 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1aa, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61ecd8 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1aa, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61ecd8 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (unique, 0x1000014a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61ecec | 200 |
| expr_401 | ExprNode | (register, 0x4010, 4) (ram, 0xd20e48, 4) | — | — |
| stmt_402 | StmtNode | call | 0x61ecf4 | 201 |
| expr_403 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x100000fa, 8), (const, 0x5, 1), (register,... | — | — |
| stmt_404 | StmtNode | assignment | 0x61ecf4 | 202 |
| expr_405 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61ecf4 | 203 |
| expr_407 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x1bf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61ecf4 | 204 |
| expr_409 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x1bf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61ecf4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1bf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61ecf4 | 206 |
| expr_413 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x1bf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61ecf4 | 207 |
| expr_415 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x1bf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61ecf4 | 208 |
| expr_417 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x1bf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61ecf4 | 209 |
| expr_419 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x1bf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61ecf4 | 210 |
| expr_421 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x1bf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61ecf4 | 211 |
| expr_423 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61ecf4 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1bf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61ecf4 | 213 |
| expr_427 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x61ecf8 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_430 | StmtNode | call | 0x61ecfc | 215 |
| expr_431 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61ecfc | 216 |
| expr_433 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61ecfc | 217 |
| expr_435 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x1c8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61ecfc | 218 |
| expr_437 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x1c8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61ecfc | 219 |
| expr_439 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61ecfc | 220 |
| expr_441 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x1c8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61ecfc | 221 |
| expr_443 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x1c8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61ecfc | 222 |
| expr_445 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x1c8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61ecfc | 223 |
| expr_447 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x1c8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61ecfc | 224 |
| expr_449 | ExprNode | (ram, 0xd20e48, 4) (ram, 0xd20e48, 4), (const, 0x1c8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61ecfc | 225 |
| expr_451 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61ecfc | 226 |
| expr_453 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61ecfc | 227 |
| expr_455 | ExprNode | (register, 0x4000, 4) (unique, 0x1000014e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61ed10 | 228 |
| expr_457 | ExprNode | (register, 0x107, 1) (ram, 0xd9b328, 4), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x61ed14 | 229 |
| expr_459 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x61ed14 | 230 |
| expr_461 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b328, 4), (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61ed14 | 231 |
| expr_463 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000126, 4), (unique, 0x34700, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61ed14 | 232 |
| expr_465 | ExprNode | (unique, 0x10000126, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61ed18 | 233 |
| expr_467 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x61ed1c | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (unique, 0x26500, 4) | — | — |
| stmt_470 | StmtNode | call | 0x61ed20 | 235 |
| expr_471 | ExprNode | None (ram, 0x31ebf0, 8), (register, 0x5000, 4), (ram, 0xd20e80, 4), (unique, ... | — | — |
| stmt_472 | StmtNode | assignment | 0x61ed20 | 236 |
| expr_473 | ExprNode | (ram, 0xd20e80, 4) (ram, 0xd20e80, 4), (const, 0x1f2, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x61ed20 | 237 |
| expr_475 | ExprNode | (ram, 0xd20e88, 1) (ram, 0xd20e88, 1), (const, 0x1f2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x61ed20 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1f2, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x61ed20 | 239 |
| expr_479 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x1f2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61eaf8 | (unique, 0x31500, 1) = int_equal((ram, 0xd1ff80, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1ff80, 2), (const, 0x0, 2) | inferred |
| 1 | 0x61eaf8 | if ((unique, 0x31500, 1)) goto (ram, 0x61ebf4, 1) |  | (ram, 0x61ebf4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x61eb08 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cd, 1), (const, 0x0, 1) | inferred |
| 3 | 0x61eb08 | if ((unique, 0x30c00, 1)) goto (ram, 0x61eb64, 1) |  | (ram, 0x61eb64, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x61eb08 | (unique, 0x100000cd, 1) = int_and((ram, 0xd20e88, 1), (const, 0x1, 1)) | (unique, 0x100000cd, 1) | (ram, 0xd20e88, 1), (const, 0x1, 1) | inferred |
| 5 | 0x61eb14 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000ea, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000ea, 8) | inferred |
| 6 | 0x61eb14 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x36, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x36, 4) | inferred |
| 7 | 0x61eb14 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x36, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x36, 4) | inferred |
| 8 | 0x61eb14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36, 4) | inferred |
| 9 | 0x61eb14 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x36, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x36, 4) | inferred |
| 10 | 0x61eb14 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x36, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x36, 4) | inferred |
| 11 | 0x61eb14 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x36, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x36, 4) | inferred |
| 12 | 0x61eb14 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x36, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x36, 4) | inferred |
| 13 | 0x61eb14 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x36, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x36, 4) | inferred |
| 14 | 0x61eb14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x36, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x36, 4) | inferred |
| 15 | 0x61eb14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x36, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x36, 4) | inferred |
| 16 | 0x61eb14 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e88, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xd20e88, 8) | inferred |
| 17 | 0x61eb18 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x61eb18 | if ((unique, 0x31500, 1)) goto (ram, 0x61eb64, 1) |  | (ram, 0x61eb64, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x61eb3c | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 20 | 0x61eb40 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 21 | 0x61eb44 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 22 | 0x61eb44 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 23 | 0x61eb44 | (unique, 0x34700, 4) = phi((unique, 0x1000012a, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000012a, 4), (unique, 0x34700, 4) | inferred |
| 24 | 0x61eb44 | (unique, 0x1000012a, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x1000012a, 4) | (ram, 0xd9b32c, 4) | inferred |
| 25 | 0x61eb48 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 26 | 0x61eb4c | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0xc3e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc3e00000, 4) | inferred |
| 27 | 0x61eb50 | (register, 0x5040, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5040, 4) | (unique, 0x26500, 4) | inferred |
| 28 | 0x61eb54 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41f00000, 4) | inferred |
| 29 | 0x61eb54 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x61eb60 | (ram, 0x32b5b0, 8)((unique, 0x100000f2, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000f2, 8) | inferred |
| 31 | 0x61eb60 | (ram, 0xd20e80, 4) = indirect((register, 0x5000, 4), (const, 0x7a, 4)) | (ram, 0xd20e80, 4) | (register, 0x5000, 4), (const, 0x7a, 4) | inferred |
| 32 | 0x61eb60 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x7a, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x7a, 4) | inferred |
| 33 | 0x61eb60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a, 4) | inferred |
| 34 | 0x61eb60 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x7a, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x7a, 4) | inferred |
| 35 | 0x61eb60 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x7a, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x7a, 4) | inferred |
| 36 | 0x61eb60 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x7a, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x7a, 4) | inferred |
| 37 | 0x61eb60 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x7a, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x7a, 4) | inferred |
| 38 | 0x61eb60 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x7a, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x7a, 4) | inferred |
| 39 | 0x61eb60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7a, 4) | inferred |
| 40 | 0x61eb60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7a, 4) | inferred |
| 41 | 0x61eb60 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e88, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xd20e88, 8) | inferred |
| 42 | 0x61eb64 | (ram, 0xd20e80, 4) = phi((ram, 0xd20e80, 4), (ram, 0xd20e80, 4), (ram, 0xd20e80, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (ram, 0xd20e80, 4), (ram, 0xd20e80, 4) | inferred |
| 43 | 0x61eb64 | (ram, 0xd20e88, 1) = phi((ram, 0xd20e88, 1), (ram, 0xd20e88, 1), (ram, 0xd20e88, 1)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (ram, 0xd20e88, 1), (ram, 0xd20e88, 1) | inferred |
| 44 | 0x61eb64 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 45 | 0x61eb64 | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | inferred |
| 46 | 0x61eb64 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 47 | 0x61eb64 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 48 | 0x61eb64 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 49 | 0x61eb64 | (ram, 0xd20e48, 4) = phi((ram, 0xd20e48, 4), (ram, 0xd20e48, 4), (ram, 0xd20e48, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (ram, 0xd20e48, 4), (ram, 0xd20e48, 4) | inferred |
| 50 | 0x61eb64 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 51 | 0x61eb64 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 52 | 0x61eb70 | (register, 0x101, 1) = float_equal((ram, 0xd20e08, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e08, 4), (const, 0x0, 4) | inferred |
| 53 | 0x61eb74 | if ((register, 0x101, 1)) goto (ram, 0x61ec04, 1) |  | (ram, 0x61ec04, 1), (register, 0x101, 1) | inferred |
| 54 | 0x61eb84 | (ram, 0xd20e08, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd20e08, 4) | (const, 0x3f800000, 4) | inferred |
| 55 | 0x61eb94 | (ram, 0xd20e48, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e48, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x61eb98 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20da8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd20da8, 4), (const, 0x0, 4) | inferred |
| 57 | 0x61eb98 | if ((unique, 0x31500, 1)) goto (ram, 0x61eba0, 1) |  | (ram, 0x61eba0, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x61eb9c | (ram, 0xd20da8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da8, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x61eba0 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 60 | 0x61ebac | (unique, 0x31500, 1) = int_notequal((ram, 0xd20d88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd20d88, 4), (const, 0x0, 4) | inferred |
| 61 | 0x61ebac | if ((unique, 0x31500, 1)) goto (ram, 0x61ebb4, 1) |  | (ram, 0x61ebb4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x61ebb0 | (ram, 0xd20d88, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d88, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x61ebb4 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 64 | 0x61ebcc | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 65 | 0x61ebd0 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 66 | 0x61ebd4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 67 | 0x61ebd4 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 68 | 0x61ebd4 | (unique, 0x34700, 4) = phi((unique, 0x10000122, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000122, 4), (unique, 0x34700, 4) | inferred |
| 69 | 0x61ebd4 | (unique, 0x10000122, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000122, 4) | (ram, 0xd9b32c, 4) | inferred |
| 70 | 0x61ebd8 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 71 | 0x61ebdc | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0xc3e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc3e00000, 4) | inferred |
| 72 | 0x61ebe0 | (register, 0x5040, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5040, 4) | (unique, 0x26500, 4) | inferred |
| 73 | 0x61ebe4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41f00000, 4) | inferred |
| 74 | 0x61ebe4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x61ebf0 | branch((ram, 0x61ed24, 1)) |  | (ram, 0x61ed24, 1) | inferred |
| 76 | 0x61ebfc | (ram, 0xd20e08, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e08, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x61ec00 | branch((ram, 0x61ed24, 1)) |  | (ram, 0x61ed24, 1) | inferred |
| 78 | 0x61ec34 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 79 | 0x61ec3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 80 | 0x61ec44 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x61ec48 | (unique, 0x2b9700, 8) = int_zext((unique, 0x1000012e, 4)) | (unique, 0x2b9700, 8) | (unique, 0x1000012e, 4) | inferred |
| 82 | 0x61ec48 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 83 | 0x61ec48 | (unique, 0x1000012e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000012e, 4) | (register, 0x4040, 4) | inferred |
| 84 | 0x61ec4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 85 | 0x61ec4c | (register, 0x5000, 4) = float_add((ram, 0xd20e48, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xd20e48, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x61ec50 | (unique, 0x10000132, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x10000132, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 87 | 0x61ec50 | (register, 0x5000, 4) = cast((unique, 0x10000132, 4)) | (register, 0x5000, 4) | (unique, 0x10000132, 4) | inferred |
| 88 | 0x61ec60 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 89 | 0x61ec60 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x14e, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x14e, 4) | inferred |
| 90 | 0x61ec60 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x14e, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x14e, 4) | inferred |
| 91 | 0x61ec60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 92 | 0x61ec60 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x14e, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x14e, 4) | inferred |
| 93 | 0x61ec60 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x14e, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x14e, 4) | inferred |
| 94 | 0x61ec60 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x14e, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x14e, 4) | inferred |
| 95 | 0x61ec60 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x14e, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x14e, 4) | inferred |
| 96 | 0x61ec60 | (ram, 0xd20e48, 4) = indirect((register, 0x5000, 4), (const, 0x14e, 4)) | (ram, 0xd20e48, 4) | (register, 0x5000, 4), (const, 0x14e, 4) | inferred |
| 97 | 0x61ec60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14e, 4) | inferred |
| 98 | 0x61ec60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14e, 4) | inferred |
| 99 | 0x61ec80 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 100 | 0x61ec84 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 101 | 0x61ec88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40066666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40066666, 4) | inferred |
| 102 | 0x61ec88 | (register, 0x5000, 16) = int_zext((unique, 0x10000136, 4)) | (register, 0x5000, 16) | (unique, 0x10000136, 4) | inferred |
| 103 | 0x61ec88 | (unique, 0x10000136, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000136, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x61ec8c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 105 | 0x61ec8c | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000013a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000013a, 16) | inferred |
| 106 | 0x61ec8c | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x176, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x176, 4) | inferred |
| 107 | 0x61ec8c | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x176, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x176, 4) | inferred |
| 108 | 0x61ec8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x176, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x176, 4) | inferred |
| 109 | 0x61ec8c | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x176, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x176, 4) | inferred |
| 110 | 0x61ec8c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x176, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x176, 4) | inferred |
| 111 | 0x61ec8c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x176, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x176, 4) | inferred |
| 112 | 0x61ec8c | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x176, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x176, 4) | inferred |
| 113 | 0x61ec8c | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x176, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x176, 4) | inferred |
| 114 | 0x61ec8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x176, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x176, 4) | inferred |
| 115 | 0x61ec8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x176, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x176, 4) | inferred |
| 116 | 0x61ec8c | (unique, 0x1000013a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000013a, 16) | (register, 0x5000, 16) | inferred |
| 117 | 0x61ec94 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 118 | 0x61ec94 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x179, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x179, 4) | inferred |
| 119 | 0x61ec94 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x179, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x179, 4) | inferred |
| 120 | 0x61ec94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x179, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x179, 4) | inferred |
| 121 | 0x61ec94 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x179, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x179, 4) | inferred |
| 122 | 0x61ec94 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x179, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x179, 4) | inferred |
| 123 | 0x61ec94 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x179, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x179, 4) | inferred |
| 124 | 0x61ec94 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x179, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x179, 4) | inferred |
| 125 | 0x61ec94 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x179, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x179, 4) | inferred |
| 126 | 0x61ec94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x179, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x179, 4) | inferred |
| 127 | 0x61ec94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x179, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x179, 4) | inferred |
| 128 | 0x61ec9c | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 129 | 0x61ec9c | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x17d, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x17d, 4) | inferred |
| 130 | 0x61ec9c | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x17d, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x17d, 4) | inferred |
| 131 | 0x61ec9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17d, 4) | inferred |
| 132 | 0x61ec9c | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x17d, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x17d, 4) | inferred |
| 133 | 0x61ec9c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x17d, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x17d, 4) | inferred |
| 134 | 0x61ec9c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x17d, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x17d, 4) | inferred |
| 135 | 0x61ec9c | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x17d, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x17d, 4) | inferred |
| 136 | 0x61ec9c | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x17d, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x17d, 4) | inferred |
| 137 | 0x61ec9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17d, 4) | inferred |
| 138 | 0x61ec9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17d, 4) | inferred |
| 139 | 0x61eca4 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 140 | 0x61eca4 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x181, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x181, 4) | inferred |
| 141 | 0x61eca4 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x181, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x181, 4) | inferred |
| 142 | 0x61eca4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x181, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x181, 4) | inferred |
| 143 | 0x61eca4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x181, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x181, 4) | inferred |
| 144 | 0x61eca4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x181, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x181, 4) | inferred |
| 145 | 0x61eca4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x181, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x181, 4) | inferred |
| 146 | 0x61eca4 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x181, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x181, 4) | inferred |
| 147 | 0x61eca4 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x181, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x181, 4) | inferred |
| 148 | 0x61eca4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x181, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x181, 4) | inferred |
| 149 | 0x61eca4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x181, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x181, 4) | inferred |
| 150 | 0x61ecac | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 151 | 0x61ecac | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x185, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x185, 4) | inferred |
| 152 | 0x61ecac | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x185, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x185, 4) | inferred |
| 153 | 0x61ecac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x185, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x185, 4) | inferred |
| 154 | 0x61ecac | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x185, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x185, 4) | inferred |
| 155 | 0x61ecac | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x185, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x185, 4) | inferred |
| 156 | 0x61ecac | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x185, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x185, 4) | inferred |
| 157 | 0x61ecac | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x185, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x185, 4) | inferred |
| 158 | 0x61ecac | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x185, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x185, 4) | inferred |
| 159 | 0x61ecac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 160 | 0x61ecac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 161 | 0x61ecb4 | (ram, 0x319c70, 8)((const, 0x3, 1)) |  | (ram, 0x319c70, 8), (const, 0x3, 1) | inferred |
| 162 | 0x61ecb4 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x18a, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x18a, 4) | inferred |
| 163 | 0x61ecb4 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x18a, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x18a, 4) | inferred |
| 164 | 0x61ecb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18a, 4) | inferred |
| 165 | 0x61ecb4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x18a, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x18a, 4) | inferred |
| 166 | 0x61ecb4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x18a, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x18a, 4) | inferred |
| 167 | 0x61ecb4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x18a, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x18a, 4) | inferred |
| 168 | 0x61ecb4 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x18a, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x18a, 4) | inferred |
| 169 | 0x61ecb4 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x18a, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x18a, 4) | inferred |
| 170 | 0x61ecb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18a, 4) | inferred |
| 171 | 0x61ecb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18a, 4) | inferred |
| 172 | 0x61ecbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 173 | 0x61ecc8 | (register, 0x4020, 4) = trunc((ram, 0xd20e48, 4)) | (register, 0x4020, 4) | (ram, 0xd20e48, 4) | inferred |
| 174 | 0x61ecd0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 175 | 0x61ecd0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 176 | 0x61ecd0 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x1a1, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x1a1, 4) | inferred |
| 177 | 0x61ecd0 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x1a1, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x1a1, 4) | inferred |
| 178 | 0x61ecd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 179 | 0x61ecd0 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x1a1, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x1a1, 4) | inferred |
| 180 | 0x61ecd0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1a1, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1a1, 4) | inferred |
| 181 | 0x61ecd0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x1a1, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x1a1, 4) | inferred |
| 182 | 0x61ecd0 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x1a1, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x1a1, 4) | inferred |
| 183 | 0x61ecd0 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x1a1, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x1a1, 4) | inferred |
| 184 | 0x61ecd0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a1, 4) | inferred |
| 185 | 0x61ecd0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a1, 4) | inferred |
| 186 | 0x61ecd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 187 | 0x61ecd8 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 188 | 0x61ecd8 | (unique, 0x1000014a, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000014a, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 189 | 0x61ecd8 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x1aa, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x1aa, 4) | inferred |
| 190 | 0x61ecd8 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x1aa, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x1aa, 4) | inferred |
| 191 | 0x61ecd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1aa, 4) | inferred |
| 192 | 0x61ecd8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x1aa, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x1aa, 4) | inferred |
| 193 | 0x61ecd8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1aa, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1aa, 4) | inferred |
| 194 | 0x61ecd8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x1aa, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x1aa, 4) | inferred |
| 195 | 0x61ecd8 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x1aa, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x1aa, 4) | inferred |
| 196 | 0x61ecd8 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x1aa, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x1aa, 4) | inferred |
| 197 | 0x61ecd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1aa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1aa, 4) | inferred |
| 198 | 0x61ecd8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1aa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1aa, 4) | inferred |
| 199 | 0x61ecd8 | (register, 0x4000, 4) = cast((unique, 0x1000014a, 4)) | (register, 0x4000, 4) | (unique, 0x1000014a, 4) | inferred |
| 200 | 0x61ecec | (register, 0x4010, 4) = trunc((ram, 0xd20e48, 4)) | (register, 0x4010, 4) | (ram, 0xd20e48, 4) | inferred |
| 201 | 0x61ecf4 | (ram, 0x32e7c0, 8)((unique, 0x100000fa, 8), (const, 0x5, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x100000fa, 8), (const, 0x5, 1), (regi... | inferred |
| 202 | 0x61ecf4 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 203 | 0x61ecf4 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x1bf, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x1bf, 4) | inferred |
| 204 | 0x61ecf4 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x1bf, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x1bf, 4) | inferred |
| 205 | 0x61ecf4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1bf, 4) | inferred |
| 206 | 0x61ecf4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x1bf, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x1bf, 4) | inferred |
| 207 | 0x61ecf4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1bf, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1bf, 4) | inferred |
| 208 | 0x61ecf4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x1bf, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x1bf, 4) | inferred |
| 209 | 0x61ecf4 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x1bf, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x1bf, 4) | inferred |
| 210 | 0x61ecf4 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x1bf, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x1bf, 4) | inferred |
| 211 | 0x61ecf4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bf, 4) | inferred |
| 212 | 0x61ecf4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bf, 4) | inferred |
| 213 | 0x61ecf4 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 214 | 0x61ecf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 215 | 0x61ecfc | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 216 | 0x61ecfc | (unique, 0x1000014e, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000014e, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 217 | 0x61ecfc | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x1c8, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x1c8, 4) | inferred |
| 218 | 0x61ecfc | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x1c8, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x1c8, 4) | inferred |
| 219 | 0x61ecfc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c8, 4) | inferred |
| 220 | 0x61ecfc | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x1c8, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x1c8, 4) | inferred |
| 221 | 0x61ecfc | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1c8, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1c8, 4) | inferred |
| 222 | 0x61ecfc | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x1c8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x1c8, 4) | inferred |
| 223 | 0x61ecfc | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x1c8, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x1c8, 4) | inferred |
| 224 | 0x61ecfc | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x1c8, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x1c8, 4) | inferred |
| 225 | 0x61ecfc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c8, 4) | inferred |
| 226 | 0x61ecfc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c8, 4) | inferred |
| 227 | 0x61ecfc | (register, 0x4000, 4) = cast((unique, 0x1000014e, 4)) | (register, 0x4000, 4) | (unique, 0x1000014e, 4) | inferred |
| 228 | 0x61ed10 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 229 | 0x61ed14 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 230 | 0x61ed14 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 231 | 0x61ed14 | (unique, 0x34700, 4) = phi((unique, 0x10000126, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000126, 4), (unique, 0x34700, 4) | inferred |
| 232 | 0x61ed14 | (unique, 0x10000126, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000126, 4) | (ram, 0xd9b328, 4) | inferred |
| 233 | 0x61ed18 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 234 | 0x61ed1c | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 235 | 0x61ed20 | (ram, 0x31ebf0, 8)((register, 0x5000, 4), (ram, 0xd20e80, 4), (unique, 0x10000152, 8)) |  | (ram, 0x31ebf0, 8), (register, 0x5000, 4), (ram, 0xd20e80, 4), (uni... | inferred |
| 236 | 0x61ed20 | (ram, 0xd20e80, 4) = indirect((ram, 0xd20e80, 4), (const, 0x1f2, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4), (const, 0x1f2, 4) | inferred |
| 237 | 0x61ed20 | (ram, 0xd20e88, 1) = indirect((ram, 0xd20e88, 1), (const, 0x1f2, 4)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (const, 0x1f2, 4) | inferred |
| 238 | 0x61ed20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f2, 4) | inferred |
| 239 | 0x61ed20 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x1f2, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x1f2, 4) | inferred |
| 240 | 0x61ed20 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1f2, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1f2, 4) | inferred |
| 241 | 0x61ed20 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x1f2, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x1f2, 4) | inferred |
| 242 | 0x61ed20 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x1f2, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x1f2, 4) | inferred |
| 243 | 0x61ed20 | (ram, 0xd20e48, 4) = indirect((ram, 0xd20e48, 4), (const, 0x1f2, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (const, 0x1f2, 4) | inferred |
| 244 | 0x61ed20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f2, 4) | inferred |
| 245 | 0x61ed20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f2, 4) | inferred |
| 246 | 0x61ed20 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 247 | 0x61ed20 | (unique, 0x100000e2, 8) = ptradd((unique, 0x100000da, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 248 | 0x61ed20 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 4)) | (unique, 0x10000152, 8) | (unique, 0x100000e2, 8), (const, 0x0, 4) | inferred |
| 249 | 0x61ed24 | (ram, 0xd20e80, 4) = phi((register, 0x5000, 4), (ram, 0xd20e80, 4), (ram, 0xd20e80, 4)) | (ram, 0xd20e80, 4) | (register, 0x5000, 4), (ram, 0xd20e80, 4), (ram, 0xd20e80, 4) | inferred |
| 250 | 0x61ed24 | (ram, 0xd20e88, 1) = phi((ram, 0xd20e88, 1), (ram, 0xd20e88, 1), (ram, 0xd20e88, 1)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1), (ram, 0xd20e88, 1), (ram, 0xd20e88, 1) | inferred |
| 251 | 0x61ed24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 252 | 0x61ed24 | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | inferred |
| 253 | 0x61ed24 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 254 | 0x61ed24 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 255 | 0x61ed24 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 256 | 0x61ed24 | (ram, 0xd20e48, 4) = phi((ram, 0xd20e48, 4), (ram, 0xd20e48, 4), (ram, 0xd20e48, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4), (ram, 0xd20e48, 4), (ram, 0xd20e48, 4) | inferred |
| 257 | 0x61ed24 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 258 | 0x61ed24 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 259 | 0x61ed34 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x61ed34 | (ram, 0xd20e80, 4) = copy((ram, 0xd20e80, 4)) | (ram, 0xd20e80, 4) | (ram, 0xd20e80, 4) | inferred |
| 261 | 0x61ed34 | (ram, 0xd20e88, 1) = copy((ram, 0xd20e88, 1)) | (ram, 0xd20e88, 1) | (ram, 0xd20e88, 1) | inferred |
| 262 | 0x61ed34 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 263 | 0x61ed34 | (ram, 0xd1ff80, 2) = copy((ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2) | inferred |
| 264 | 0x61ed34 | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 265 | 0x61ed34 | (ram, 0xd20da8, 4) = copy((ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4) | inferred |
| 266 | 0x61ed34 | (ram, 0xd20e08, 4) = copy((ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4) | inferred |
| 267 | 0x61ed34 | (ram, 0xd20e48, 4) = copy((ram, 0xd20e48, 4)) | (ram, 0xd20e48, 4) | (ram, 0xd20e48, 4) | inferred |
| 268 | 0x61ed34 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 269 | 0x61ed34 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x61ead8\n0x61eaf8"]
    BB1["Block 1\n0x61ebf4\n0x61ec00"]
    BB2["Block 2\n0x61eafc\n0x61eb08"]
    BB3["Block 3\n0x61eb0c\n0x61eb18"]
    BB4["Block 4\n0x61eb1c\n0x61eb44"]
    BB5["Block 5\n0x61eb44\n0x61eb44"]
    BB6["Block 6\n0x61eb44\n0x61eb60"]
    BB7["Block 7\n0x61eb64\n0x61eb74"]
    BB8["Block 8\n0x61ec04\n0x61ed14"]
    BB9["Block 9\n0x61ed14\n0x61ed14"]
    BB10["Block 10\n0x61ed14\n0x61ed20"]
    BB11["Block 11\n0x61eb78\n0x61eb98"]
    BB12["Block 12\n0x61eb9c\n0x61eb9c"]
    BB13["Block 13\n0x61eba0\n0x61ebac"]
    BB14["Block 14\n0x61ebb0\n0x61ebb0"]
    BB15["Block 15\n0x61ebb4\n0x61ebd4"]
    BB16["Block 16\n0x61ebd4\n0x61ebd4"]
    BB17["Block 17\n0x61ebd4\n0x61ebf0"]
    BB18["Block 18\n0x61ed24\n0x61ed34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB18
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ead8 | 0x61eaf8 | 0 | 2 |
| 1 | 0x61ebf4 | 0x61ec00 | 1 | 1 |
| 2 | 0x61eafc | 0x61eb08 | 1 | 2 |
| 3 | 0x61eb0c | 0x61eb18 | 1 | 2 |
| 4 | 0x61eb1c | 0x61eb44 | 1 | 2 |
| 5 | 0x61eb44 | 0x61eb44 | 1 | 1 |
| 6 | 0x61eb44 | 0x61eb60 | 2 | 1 |
| 7 | 0x61eb64 | 0x61eb74 | 3 | 2 |
| 8 | 0x61ec04 | 0x61ed14 | 1 | 2 |
| 9 | 0x61ed14 | 0x61ed14 | 1 | 1 |
| 10 | 0x61ed14 | 0x61ed20 | 2 | 1 |
| 11 | 0x61eb78 | 0x61eb98 | 1 | 2 |
| 12 | 0x61eb9c | 0x61eb9c | 1 | 1 |
| 13 | 0x61eba0 | 0x61ebac | 2 | 2 |
| 14 | 0x61ebb0 | 0x61ebb0 | 1 | 1 |
| 15 | 0x61ebb4 | 0x61ebd4 | 2 | 2 |
| 16 | 0x61ebd4 | 0x61ebd4 | 1 | 1 |
| 17 | 0x61ebd4 | 0x61ebf0 | 2 | 1 |
| 18 | 0x61ed24 | 0x61ed34 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x61ead8\n0x61eafb"]
    BB1["Block 1\n0x61eafc\n0x61eb0b"]
    BB2["Block 2\n0x61eb0c\n0x61eb1b"]
    BB3["Block 3\n0x61eb1c\n0x61eb63"]
    BB4["Block 4\n0x61eb64\n0x61eb77"]
    BB5["Block 5\n0x61eb78\n0x61eb9b"]
    BB6["Block 6\n0x61eb9c\n0x61eb9f"]
    BB7["Block 7\n0x61eba0\n0x61ebaf"]
    BB8["Block 8\n0x61ebb0\n0x61ebb3"]
    BB9["Block 9\n0x61ebb4\n0x61ebf3"]
    BB10["Block 10\n0x61ebf4\n0x61ec03"]
    BB11["Block 11\n0x61ec04\n0x61ed23"]
    BB12["Block 12\n0x61ed24\n0x61ed37"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ead8 | 0x61eafb | 9 |
| 1 | 0x61eafc | 0x61eb0b | 4 |
| 2 | 0x61eb0c | 0x61eb1b | 4 |
| 3 | 0x61eb1c | 0x61eb63 | 18 |
| 4 | 0x61eb64 | 0x61eb77 | 5 |
| 5 | 0x61eb78 | 0x61eb9b | 9 |
| 6 | 0x61eb9c | 0x61eb9f | 1 |
| 7 | 0x61eba0 | 0x61ebaf | 4 |
| 8 | 0x61ebb0 | 0x61ebb3 | 1 |
| 9 | 0x61ebb4 | 0x61ebf3 | 16 |
| 10 | 0x61ebf4 | 0x61ec03 | 4 |
| 11 | 0x61ec04 | 0x61ed23 | 72 |
| 12 | 0x61ed24 | 0x61ed37 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x31ebf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBustedWastedMessage["DrawBustedWastedMessage"]
    Draw_caller["Draw"]
    Draw_caller --> DrawBustedWastedMessage
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    DrawBustedWastedMessage -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    DrawBustedWastedMessage -->|"call"| __cxa_guard_release_callee
    None_callee[""]
    DrawBustedWastedMessage -->|"call"| None_callee
    SetBackground_callee["SetBackground"]
    DrawBustedWastedMessage -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    DrawBustedWastedMessage -->|"call"| SetScale_callee
    SetProportional_callee["SetProportional"]
    DrawBustedWastedMessage -->|"call"| SetProportional_callee
    SetJustify_callee["SetJustify"]
    DrawBustedWastedMessage -->|"call"| SetJustify_callee
    SetOrientation_callee["SetOrientation"]
    DrawBustedWastedMessage -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawBustedWastedMessage -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawBustedWastedMessage -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawBustedWastedMessage -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawBustedWastedMessage -->|"call"| SetDropColor_callee
    GetRGB_callee["GetRGB"]
    DrawBustedWastedMessage -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    DrawBustedWastedMessage -->|"call"| SetColor_callee
    PrintStringFromBottom_callee["PrintStringFromBottom"]
    DrawBustedWastedMessage -->|"call"| PrintStringFromBottom_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x61eb14` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x61eb60` | No | Yes | __cxa_guard_release |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61ec50` | No | No |  |
| `SetBackground` | `CFont` | `0x31f520` | `0x61ec60` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x61ec8c` | No | Yes | SetScale |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61ec94` | No | Yes | SetProportional |
| `SetJustify` | `CFont` | `0x327460` | `0x61ec9c` | No | Yes | SetJustify |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61eca4` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61ecac` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61ecb4` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61ecd0` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61ecd8` | No | Yes | SetDropColor |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x61ecf4` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x61ecfc` | No | Yes | SetColor |
| `PrintStringFromBottom` | `CFont` | `0x31ebf0` | `0x61ed20` | No | Yes | PrintStringFromBottom |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a190` | — | — | INDIRECTION | No | Yes |
| `0x8d6ce0` | — | — | DATA | No | Yes |
| `0x61f99c` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |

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

