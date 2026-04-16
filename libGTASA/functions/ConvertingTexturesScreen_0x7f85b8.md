# Function: `ConvertingTexturesScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f85b8` |
| **Signature** | `void ConvertingTexturesScreen(uint32 num, uint32 total, char * pMsg)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x7f85b8` .. `0x7f8853` |

## Function Metadata

**Comment:**

TxdLoad.cpp:433
DWARF DIE: 12e1a23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f85b8
 * Signature: void ConvertingTexturesScreen(uint32 num, uint32 total, char * pMsg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoRWStuffStartOfFrame @ 0x32a220 | (global)
 * CALLEE: InitPerFrame @ 0x329900 | CFont
 * CALLEE: DefinedState2d @ 0x32dcd0 | (global)
 * CALLEE: RenderSplash @ 0x322f40 | CLoadingScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: DoRWStuffEndOfFrame @ 0x329d90 | (global)
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
 * TYPE: char * | char
 */

/* TxdLoad.cpp:433
   DWARF DIE: 12e1a23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ConvertingTexturesScreen(uint32 num,uint32 total,char *pMsg)

{
  bool bVar1;
  GxtChar *pCharacters;
  float fVar2;
  float fVar3;
  CRGBA aCStack_78 [2];
  CRect local_70;
  CRGBA aCStack_28 [2];
  
                    /* Unresolved local var: float y@[???]
                       Unresolved local var: float barSize@[???] */
  bVar1 = DoRWStuffStartOfFrame(0,0,0,0,0,0,0xff);
  if (bVar1) {
    CFont::InitPerFrame();
    DefinedState2d();
    CLoadingScreen::RenderSplash();
    local_70.left = ((float)RsGlobal.screenWidth / 640.0) * 200.0;
    local_70.right = ((float)RsGlobal.screenWidth / 640.0) * 440.0;
    local_70.bottom = ((float)RsGlobal.screenHeight / 448.0) * 240.0;
    local_70.top = ((float)RsGlobal.screenHeight / 448.0) * 248.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_28,'@','@','@',0xff);
    CSprite2d::DrawRect(&local_70,aCStack_28);
    local_70.left = ((float)RsGlobal.screenWidth / 640.0) * 200.0;
    local_70.bottom = ((float)RsGlobal.screenHeight / 448.0) * 240.0;
    local_70.right =
         (((float)num / (float)total) * 240.0 + 200.0) * ((float)RsGlobal.screenWidth / 640.0);
    local_70.top = ((float)RsGlobal.screenHeight / 448.0) * 248.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_28,0xff,0xd9,'j',0xff);
    CSprite2d::DrawRect(&local_70,aCStack_28);
    local_70.left = ((float)RsGlobal.screenWidth / 640.0) * 120.0;
    fVar3 = (float)RsGlobal.screenHeight / 448.0;
    local_70.bottom = fVar3 * 150.0;
    local_70.top = (float)RsGlobal.screenHeight + fVar3 * -220.0;
    local_70.right = (float)RsGlobal.screenWidth - local_70.left;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_28,'2','2','2',0xd2);
    CSprite2d::DrawRect(&local_70,aCStack_28);
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 0.7)));
    CFont::SetWrapx((float)(float16)ZEXT416((uint)((float)RsGlobal.screenWidth -
                                                  ((float)RsGlobal.screenWidth / 640.0) * 170.0)));
    CFont::SetOrientation('\x01');
    CRGBA::CRGBA(aCStack_78,0xff,0xd9,'j',0xff);
    CFont::SetColor((RwRGBA)SUB84(aCStack_78,0));
    CFont::SetFontStyle('\x01');
    fVar3 = (float)RsGlobal.screenWidth;
    fVar2 = (float)RsGlobal.screenHeight;
    pCharacters = CText::Get(&TheText,pMsg);
    CFont::PrintString((fVar3 / 640.0) * 170.0,(fVar2 / 448.0) * 160.0,pCharacters);
    CFont::RenderFontBuffer();
    DoRWStuffEndOfFrame(false);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f85dc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7f85e0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7f8600` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2)...` | Direct function call |
| 3 | `0x7f8600` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f8600` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f8604` | **CBRANCH** | `` | `(ram, 0x7f8834, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f8608` | **CALL** | `` | `(ram, 0x329900, 8)` | Direct function call |
| 7 | `0x7f8608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f8608` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f860c` | **CALL** | `` | `(ram, 0x32dcd0, 8)` | Direct function call |
| 10 | `0x7f860c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f860c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f8610` | **CALL** | `` | `(ram, 0x322f40, 8)` | Direct function call |
| 13 | `0x7f8610` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f8610` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f8614` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 8)` | P-code operation |
| 16 | `0x7f8654` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 8)` | P-code operation |
| 17 | `0x7f8658` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 18 | `0x7f865c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 19 | `0x7f8660` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 20 | `0x7f8664` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 21 | `0x7f8668` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 22 | `0x7f866c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 23 | `0x7f8670` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43dc0000, 4)` | Floating-point multiplication |
| 24 | `0x7f8674` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 25 | `0x7f8678` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43780000, 4)` | Floating-point multiplication |
| 26 | `0x7f867c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f8698` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x40, 1), (const, ...` | Direct function call |
| 28 | `0x7f8698` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5060, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f8698` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f8698` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f8698` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5040, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f8698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f8698` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f869c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f86a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f86a4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x7f86a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f86a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f86a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f86a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f86a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f86a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f86ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 44 | `0x7f86ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 45 | `0x7f86b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f86b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 47 | `0x7f86bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 48 | `0x7f86c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 49 | `0x7f86c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 50 | `0x7f86c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 51 | `0x7f86cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 52 | `0x7f86d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x7f86d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43780000, 4)` | Floating-point multiplication |
| 54 | `0x7f86ec` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 55 | `0x7f86ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5060, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f86ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f86ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f86ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5080, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f86ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f86ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f86f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f86f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7f86f8` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 64 | `0x7f86f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f86f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f86f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f86f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f86f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f86f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f8718` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 71 | `0x7f871c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 72 | `0x7f8720` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 73 | `0x7f8724` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 74 | `0x7f8728` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 75 | `0x7f872c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 76 | `0x7f8730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0xc35c0000, 4)` | Floating-point multiplication |
| 77 | `0x7f8730` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7f8734` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 79 | `0x7f8738` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f8754` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x32, 1), (const, ...` | Direct function call |
| 81 | `0x7f8754` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f8754` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f8754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f8754` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f8754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f8754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f8758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f875c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f8760` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x7f8760` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f8760` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f8760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f8760` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f8760` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f8760` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f876c` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 97 | `0x7f876c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f876c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f876c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f876c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f876c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f876c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f8774` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 104 | `0x7f8774` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f8774` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f8774` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f8774` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f8774` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f8774` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f8784` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 111 | `0x7f8788` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 112 | `0x7f8790` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 113 | `0x7f8794` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001bf, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x7f8794` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| 115 | `0x7f8798` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 116 | `0x7f8798` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001c3, 16)` | P-code operation |
| 117 | `0x7f8798` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f8798` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f8798` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f8798` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f8798` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f8798` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f8798` | **CAST** | `(unique, 0x100001c3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 124 | `0x7f87a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 125 | `0x7f87ac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 126 | `0x7f87b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| 127 | `0x7f87b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 128 | `0x7f87b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001d3, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x7f87b0` | **CAST** | `(unique, 0x100001d3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 130 | `0x7f87b4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 131 | `0x7f87b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001d7, 16)` | P-code operation |
| 132 | `0x7f87b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7f87b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7f87b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7f87b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f87b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f87b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f87b4` | **CAST** | `(unique, 0x100001d7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 139 | `0x7f87bc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 140 | `0x7f87bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7f87bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7f87bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7f87bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7f87bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7f87bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f87c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7f87d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 148 | `0x7f87d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f87d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f87d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7f87d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7f87d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7f87d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7f87d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7f87dc` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 156 | `0x7f87dc` | **SUBPIECE** | `(unique, 0x100001e7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x7f87dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f87dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7f87dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7f87dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7f87dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7f87dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7f87dc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| 164 | `0x7f87e4` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 165 | `0x7f87e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7f87e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7f87e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7f87e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7f87e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7f87e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7f87fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 172 | `0x7f8800` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 173 | `0x7f8804` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 174 | `0x7f8808` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 175 | `0x7f8810` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| 176 | `0x7f8814` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| 177 | `0x7f8818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000015f, 8), (register, 0x4010, 8)` | Direct function call |
| 178 | `0x7f8818` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7f8818` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7f8818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f8818` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7f8818` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7f8818` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7f8818` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7f8824` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 186 | `0x7f8824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f8824` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f8824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f8824` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f8824` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f8824` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f8828` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 193 | `0x7f8828` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f8828` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7f8828` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7f8828` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f8828` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7f8828` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7f8830` | **CALL** | `` | `(ram, 0x329d90, 8), (const, 0x0, 1)` | Direct function call |
| 200 | `0x7f8830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7f8830` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7f8830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f8830` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7f8830` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f8830` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f8834` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7f8834` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7f8850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x7f8850` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 210 | `0x7f8850` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCharacters | (register, 0x4000, 8) | ? | — | 543 | 551 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 511 | 521 | 10 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 342 | 352 | 10 |
| fVar2 | (register, 0x5020, 4) | ? | — | 516 | 526 | 10 |
| total | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| num | (register, 0x4000, 4) | ? | — | 36 | 36 | 0 |
| local_70 | (register, 0x5000, 4) | ? | — | 354 | 2552 | 2198 |
| local_70 | (register, 0x5000, 4) | ? | — | 254 | 2550 | 2296 |
| local_70 | (register, 0x5000, 4) | ? | — | 164 | 2548 | 2384 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2548 | 2549 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2549 | 2549 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2550 | 2551 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2551 | 2551 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2552 | 2553 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2553 | 2554 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2554 | 2555 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2555 | 2556 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2556 | 2557 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2557 | 2558 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2558 | 2559 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2559 | 2560 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2560 | 2561 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2561 | 2562 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2562 | 2563 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2563 | 2564 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2564 | 2565 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2565 | 2565 | 0 |
| pMsg | (register, 0x4010, 8) | ? | — | 543 | 543 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| total | typedef uint32 dword | 1 |
| num | typedef uint32 dword | 1 |
| pMsg | char * | 1 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 53

## Decompiler AST

Nodes: 426 | Edges: 425

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f85b8 | — |
| block_1 | BlockNode | B1 | 0x7f8608 | — |
| block_2 | BlockNode | B2 | 0x7f8834 | — |
| stmt_0 | StmtNode | assignment | 0x7f85dc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f85e0 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7f8600 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f8600 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8600 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7f8604 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f8834, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7f8608 | 6 |
| expr_13 | ExprNode | None (ram, 0x329900, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8608 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8608 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7f860c | 9 |
| expr_19 | ExprNode | None (ram, 0x32dcd0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f860c | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f860c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7f8610 | 12 |
| expr_25 | ExprNode | None (ram, 0x322f40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8610 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f8610 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f8614 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f8654 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8658 | 17 |
| expr_35 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f865c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8660 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8664 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f8668 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f866c | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f8670 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43dc0000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f8674 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x43700000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f8678 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43780000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f867c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7f8698 | 27 |
| expr_55 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x40, 1), (const, 0x4... | — | — |
| stmt_56 | StmtNode | assignment | 0x7f8698 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5060, 4), (const, 0xc3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8698 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xc3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f8698 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0xc3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f8698 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5040, 4), (const, 0xc3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8698 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f8698 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f869c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f86a0 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x7f86a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f86a4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f86a4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcd, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f86a4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcd, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f86a4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f86a4 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f86a4 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f86ac | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x43700000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f86ac | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x43480000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f86b0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f86b8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f86bc | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f86c0 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f86c4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f86c8 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f86cc | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x43700000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f86d0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f86d4 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43780000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7f86ec | 54 |
| expr_109 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xd... | — | — |
| stmt_110 | StmtNode | assignment | 0x7f86ec | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5060, 4), (const, 0x116, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f86ec | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x116, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f86ec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x116, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f86ec | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5080, 4), (const, 0x116, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f86ec | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x116, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f86ec | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x116, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f86f0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f86f4 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7f86f8 | 63 |
| expr_127 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f86f8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x120, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f86f8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x120, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f86f8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x120, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f86f8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f86f8 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x120, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f86f8 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x120, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f8718 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f871c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f8720 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f8724 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0x42f00000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f8728 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f872c | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (const, 0x43160000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f8730 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0xc35c0000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f8730 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f8734 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f8738 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7f8754 | 80 |
| expr_161 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x32, 1), (const, 0x3... | — | — |
| stmt_162 | StmtNode | assignment | 0x7f8754 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0x175, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f8754 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x175, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f8754 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x175, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f8754 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5060, 4), (const, 0x175, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f8754 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x175, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f8754 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x175, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f8758 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f875c | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x7f8760 | 89 |
| expr_179 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f8760 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f8760 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x17f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f8760 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x17f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f8760 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f8760 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f8760 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x17f, 4) | — | — |
| stmt_192 | StmtNode | call | 0x7f876c | 96 |
| expr_193 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f876c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x185, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f876c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x185, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f876c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x185, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f876c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x185, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f876c | 101 |
| expr_203 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x185, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f876c | 102 |
| expr_205 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x185, 4) | — | — |
| stmt_206 | StmtNode | call | 0x7f8774 | 103 |
| expr_207 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f8774 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x188, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f8774 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x188, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f8774 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x188, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f8774 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x188, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f8774 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x188, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f8774 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x188, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f8784 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f8788 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f8790 | 112 |
| expr_225 | ExprNode | (unique, 0x10000157, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f8794 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 16) (unique, 0x100001bf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f8794 | 114 |
| expr_229 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x10000157, 4) | — | — |
| stmt_230 | StmtNode | call | 0x7f8798 | 115 |
| expr_231 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f8798 | 116 |
| expr_233 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001c3, 16) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f8798 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f8798 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f8798 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f8798 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f8798 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ad, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f8798 | 122 |
| expr_245 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ad, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f8798 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c3, 16) (register, 0x5000, 16) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f87a8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f87ac | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f87b0 | 126 |
| expr_253 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x432a0000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f87b0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f87b0 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 16) (unique, 0x100001d3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f87b0 | 129 |
| expr_259 | ExprNode | (unique, 0x100001d3, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7f87b4 | 130 |
| expr_261 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f87b4 | 131 |
| expr_263 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001d7, 16) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f87b4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f87b4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f87b4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f87b4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f87b4 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f87b4 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f87b4 | 138 |
| expr_277 | ExprNode | (unique, 0x100001d7, 16) (register, 0x5000, 16) | — | — |
| stmt_278 | StmtNode | call | 0x7f87bc | 139 |
| expr_279 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f87bc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f87bc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f87bc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1cb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f87bc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f87bc | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1cb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f87bc | 145 |
| expr_291 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1cb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f87c0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_294 | StmtNode | call | 0x7f87d4 | 147 |
| expr_295 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xd9... | — | — |
| stmt_296 | StmtNode | assignment | 0x7f87d4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1dc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f87d4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1dc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f87d4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1dc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f87d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1dc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f87d4 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1dc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f87d4 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1dc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f87d8 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_310 | StmtNode | call | 0x7f87dc | 155 |
| expr_311 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f87dc | 156 |
| expr_313 | ExprNode | (unique, 0x100001e7, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f87dc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1e5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f87dc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1e5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f87dc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f87dc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1e5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f87dc | 161 |
| expr_323 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f87dc | 162 |
| expr_325 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1e5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f87dc | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (unique, 0x100001e7, 4) | — | — |
| stmt_328 | StmtNode | call | 0x7f87e4 | 164 |
| expr_329 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f87e4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f87e4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f87e4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f87e4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1e8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f87e4 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f87e4 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1e8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f87fc | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f8800 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f8804 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f8808 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f8810 | 175 |
| expr_351 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x432a0000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f8814 | 176 |
| expr_353 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x43200000, 4) | — | — |
| stmt_354 | StmtNode | call | 0x7f8818 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000015f, 8), (register,... | — | — |
| stmt_356 | StmtNode | assignment | 0x7f8818 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x21f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f8818 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x21f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f8818 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f8818 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f8818 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f8818 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f8818 | 184 |
| expr_369 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_370 | StmtNode | call | 0x7f8824 | 185 |
| expr_371 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_372 | StmtNode | assignment | 0x7f8824 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x227, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f8824 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x227, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f8824 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x227, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f8824 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x227, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f8824 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x227, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f8824 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x227, 4) | — | — |
| stmt_384 | StmtNode | call | 0x7f8828 | 192 |
| expr_385 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f8828 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x229, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f8828 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x229, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f8828 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x229, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f8828 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x229, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f8828 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x229, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f8828 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x229, 4) | — | — |
| stmt_398 | StmtNode | call | 0x7f8830 | 199 |
| expr_399 | ExprNode | None (ram, 0x329d90, 8), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f8830 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x22d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f8830 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x22d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f8830 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x22d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f8830 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x22d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f8830 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f8830 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x22d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f8834 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f8834 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_416 | StmtNode | return | 0x7f8850 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f8850 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f8850 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f85dc | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7f85e0 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f8600 | (register, 0x4000, 1) = (ram, 0x32a220, 8)((const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0xff, 2)) | (register, 0x4000, 1) | (ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, ... | inferred |
| 3 | 0x7f8600 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35, 4) | inferred |
| 4 | 0x7f8600 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35, 4) | inferred |
| 5 | 0x7f8604 | if ((register, 0x4000, 1)) goto (ram, 0x7f8834, 1) |  | (ram, 0x7f8834, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x7f8608 | (ram, 0x329900, 8)() |  | (ram, 0x329900, 8) | inferred |
| 7 | 0x7f8608 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x7f8608 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x7f860c | (ram, 0x32dcd0, 8)() |  | (ram, 0x32dcd0, 8) | inferred |
| 10 | 0x7f860c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x7f860c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x7f8610 | (ram, 0x322f40, 8)() |  | (ram, 0x322f40, 8) | inferred |
| 13 | 0x7f8610 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x40, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x40, 4) | inferred |
| 14 | 0x7f8610 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x40, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x40, 4) | inferred |
| 15 | 0x7f8614 | (register, 0x5020, 4) = int2float((register, 0x40a0, 8)) | (register, 0x5020, 4) | (register, 0x40a0, 8) | inferred |
| 16 | 0x7f8654 | (register, 0x5000, 4) = int2float((register, 0x40a8, 8)) | (register, 0x5000, 4) | (register, 0x40a8, 8) | inferred |
| 17 | 0x7f8658 | (register, 0x5180, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x7f865c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 19 | 0x7f8660 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 20 | 0x7f8664 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 21 | 0x7f8668 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 22 | 0x7f866c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 23 | 0x7f8670 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43dc0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43dc0000, 4) | inferred |
| 24 | 0x7f8674 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x43700000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x43700000, 4) | inferred |
| 25 | 0x7f8678 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43780000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43780000, 4) | inferred |
| 26 | 0x7f867c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x7f8698 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x40, 1), (const, 0x40, 1), (const, 0x40, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x40, 1), (const... | inferred |
| 28 | 0x7f8698 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5060, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5060, 4), (const, 0xc3, 4) | inferred |
| 29 | 0x7f8698 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xc3, 4) | inferred |
| 30 | 0x7f8698 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0xc3, 4) | inferred |
| 31 | 0x7f8698 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5040, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5040, 4), (const, 0xc3, 4) | inferred |
| 32 | 0x7f8698 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc3, 4) | inferred |
| 33 | 0x7f8698 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc3, 4) | inferred |
| 34 | 0x7f869c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 35 | 0x7f86a0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 36 | 0x7f86a4 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x7f86a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcd, 4) | inferred |
| 38 | 0x7f86a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcd, 4) | inferred |
| 39 | 0x7f86a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcd, 4) | inferred |
| 40 | 0x7f86a4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4) | inferred |
| 41 | 0x7f86a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcd, 4) | inferred |
| 42 | 0x7f86a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcd, 4) | inferred |
| 43 | 0x7f86ac | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x43700000, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x43700000, 4) | inferred |
| 44 | 0x7f86ac | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x43480000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x43480000, 4) | inferred |
| 45 | 0x7f86b0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 46 | 0x7f86b8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 47 | 0x7f86bc | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 48 | 0x7f86c0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 49 | 0x7f86c4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 50 | 0x7f86c8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 51 | 0x7f86cc | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x43700000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x43700000, 4) | inferred |
| 52 | 0x7f86d0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x7f86d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43780000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43780000, 4) | inferred |
| 54 | 0x7f86ec | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xd9, 1), (const, 0x6a, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 55 | 0x7f86ec | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5060, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5060, 4), (const, 0x116, 4) | inferred |
| 56 | 0x7f86ec | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x116, 4) | inferred |
| 57 | 0x7f86ec | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x116, 4) | inferred |
| 58 | 0x7f86ec | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5080, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5080, 4), (const, 0x116, 4) | inferred |
| 59 | 0x7f86ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x116, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x116, 4) | inferred |
| 60 | 0x7f86ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x116, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x116, 4) | inferred |
| 61 | 0x7f86f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 62 | 0x7f86f4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 63 | 0x7f86f8 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x7f86f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x120, 4) | inferred |
| 65 | 0x7f86f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x120, 4) | inferred |
| 66 | 0x7f86f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x120, 4) | inferred |
| 67 | 0x7f86f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x120, 4) | inferred |
| 68 | 0x7f86f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x120, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x120, 4) | inferred |
| 69 | 0x7f86f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x120, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x120, 4) | inferred |
| 70 | 0x7f8718 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 71 | 0x7f871c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 72 | 0x7f8720 | (register, 0x50a0, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 73 | 0x7f8724 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x42f00000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x42f00000, 4) | inferred |
| 74 | 0x7f8728 | (register, 0x50a0, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 75 | 0x7f872c | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (const, 0x43160000, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x43160000, 4) | inferred |
| 76 | 0x7f8730 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0xc35c0000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0xc35c0000, 4) | inferred |
| 77 | 0x7f8730 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7f8734 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x7f8738 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 80 | 0x7f8754 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x32, 1), (const, 0x32, 1), (const, 0x32, 1), (const, 0xd2, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x32, 1), (const... | inferred |
| 81 | 0x7f8754 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x175, 4) | inferred |
| 82 | 0x7f8754 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x175, 4) | inferred |
| 83 | 0x7f8754 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x175, 4) | inferred |
| 84 | 0x7f8754 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0x175, 4) | inferred |
| 85 | 0x7f8754 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x175, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x175, 4) | inferred |
| 86 | 0x7f8754 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x175, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x175, 4) | inferred |
| 87 | 0x7f8758 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 88 | 0x7f875c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 89 | 0x7f8760 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x7f8760 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | inferred |
| 91 | 0x7f8760 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17f, 4) | inferred |
| 92 | 0x7f8760 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17f, 4) | inferred |
| 93 | 0x7f8760 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4) | inferred |
| 94 | 0x7f8760 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17f, 4) | inferred |
| 95 | 0x7f8760 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17f, 4) | inferred |
| 96 | 0x7f876c | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 97 | 0x7f876c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x185, 4) | inferred |
| 98 | 0x7f876c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x185, 4) | inferred |
| 99 | 0x7f876c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x185, 4) | inferred |
| 100 | 0x7f876c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x185, 4) | inferred |
| 101 | 0x7f876c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 102 | 0x7f876c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 103 | 0x7f8774 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 104 | 0x7f8774 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x188, 4) | inferred |
| 105 | 0x7f8774 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x188, 4) | inferred |
| 106 | 0x7f8774 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x188, 4) | inferred |
| 107 | 0x7f8774 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x188, 4) | inferred |
| 108 | 0x7f8774 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x188, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x188, 4) | inferred |
| 109 | 0x7f8774 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x188, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x188, 4) | inferred |
| 110 | 0x7f8784 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 111 | 0x7f8788 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 112 | 0x7f8790 | (unique, 0x10000157, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x10000157, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 113 | 0x7f8794 | (register, 0x5000, 16) = int_zext((unique, 0x100001bf, 4)) | (register, 0x5000, 16) | (unique, 0x100001bf, 4) | inferred |
| 114 | 0x7f8794 | (unique, 0x100001bf, 4) = cast((unique, 0x10000157, 4)) | (unique, 0x100001bf, 4) | (unique, 0x10000157, 4) | inferred |
| 115 | 0x7f8798 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 116 | 0x7f8798 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001c3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001c3, 16) | inferred |
| 117 | 0x7f8798 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4) | inferred |
| 118 | 0x7f8798 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4) | inferred |
| 119 | 0x7f8798 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4) | inferred |
| 120 | 0x7f8798 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4) | inferred |
| 121 | 0x7f8798 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ad, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ad, 4) | inferred |
| 122 | 0x7f8798 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ad, 4) | inferred |
| 123 | 0x7f8798 | (unique, 0x100001c3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001c3, 16) | (register, 0x5000, 16) | inferred |
| 124 | 0x7f87a8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 125 | 0x7f87ac | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 126 | 0x7f87b0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x432a0000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x432a0000, 4) | inferred |
| 127 | 0x7f87b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 128 | 0x7f87b0 | (register, 0x5000, 16) = int_zext((unique, 0x100001d3, 4)) | (register, 0x5000, 16) | (unique, 0x100001d3, 4) | inferred |
| 129 | 0x7f87b0 | (unique, 0x100001d3, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001d3, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x7f87b4 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 131 | 0x7f87b4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001d7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001d7, 16) | inferred |
| 132 | 0x7f87b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c8, 4) | inferred |
| 133 | 0x7f87b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c8, 4) | inferred |
| 134 | 0x7f87b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c8, 4) | inferred |
| 135 | 0x7f87b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c8, 4) | inferred |
| 136 | 0x7f87b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c8, 4) | inferred |
| 137 | 0x7f87b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c8, 4) | inferred |
| 138 | 0x7f87b4 | (unique, 0x100001d7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001d7, 16) | (register, 0x5000, 16) | inferred |
| 139 | 0x7f87bc | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 140 | 0x7f87bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4) | inferred |
| 141 | 0x7f87bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4) | inferred |
| 142 | 0x7f87bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1cb, 4) | inferred |
| 143 | 0x7f87bc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4) | inferred |
| 144 | 0x7f87bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cb, 4) | inferred |
| 145 | 0x7f87bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1cb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1cb, 4) | inferred |
| 146 | 0x7f87c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 147 | 0x7f87d4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xd9, 1), (const, 0x6a, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 148 | 0x7f87d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1dc, 4) | inferred |
| 149 | 0x7f87d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1dc, 4) | inferred |
| 150 | 0x7f87d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1dc, 4) | inferred |
| 151 | 0x7f87d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1dc, 4) | inferred |
| 152 | 0x7f87d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1dc, 4) | inferred |
| 153 | 0x7f87d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1dc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1dc, 4) | inferred |
| 154 | 0x7f87d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 155 | 0x7f87dc | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 156 | 0x7f87dc | (unique, 0x100001e7, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e7, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 157 | 0x7f87dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1e5, 4) | inferred |
| 158 | 0x7f87dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e5, 4) | inferred |
| 159 | 0x7f87dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e5, 4) | inferred |
| 160 | 0x7f87dc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e5, 4) | inferred |
| 161 | 0x7f87dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e5, 4) | inferred |
| 162 | 0x7f87dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e5, 4) | inferred |
| 163 | 0x7f87dc | (register, 0x4000, 4) = cast((unique, 0x100001e7, 4)) | (register, 0x4000, 4) | (unique, 0x100001e7, 4) | inferred |
| 164 | 0x7f87e4 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 165 | 0x7f87e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4) | inferred |
| 166 | 0x7f87e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4) | inferred |
| 167 | 0x7f87e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4) | inferred |
| 168 | 0x7f87e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e8, 4) | inferred |
| 169 | 0x7f87e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e8, 4) | inferred |
| 170 | 0x7f87e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e8, 4) | inferred |
| 171 | 0x7f87fc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 172 | 0x7f8800 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 173 | 0x7f8804 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 174 | 0x7f8808 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 175 | 0x7f8810 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x432a0000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x432a0000, 4) | inferred |
| 176 | 0x7f8814 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x43200000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x43200000, 4) | inferred |
| 177 | 0x7f8818 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000015f, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000015f, 8), (register, 0x4010, 8) | inferred |
| 178 | 0x7f8818 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21f, 4) | inferred |
| 179 | 0x7f8818 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21f, 4) | inferred |
| 180 | 0x7f8818 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21f, 4) | inferred |
| 181 | 0x7f8818 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4) | inferred |
| 182 | 0x7f8818 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21f, 4) | inferred |
| 183 | 0x7f8818 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21f, 4) | inferred |
| 184 | 0x7f8818 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 185 | 0x7f8824 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 186 | 0x7f8824 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x227, 4) | inferred |
| 187 | 0x7f8824 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x227, 4) | inferred |
| 188 | 0x7f8824 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x227, 4) | inferred |
| 189 | 0x7f8824 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x227, 4) | inferred |
| 190 | 0x7f8824 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x227, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x227, 4) | inferred |
| 191 | 0x7f8824 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x227, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x227, 4) | inferred |
| 192 | 0x7f8828 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 193 | 0x7f8828 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x229, 4) | inferred |
| 194 | 0x7f8828 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x229, 4) | inferred |
| 195 | 0x7f8828 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x229, 4) | inferred |
| 196 | 0x7f8828 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x229, 4) | inferred |
| 197 | 0x7f8828 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x229, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x229, 4) | inferred |
| 198 | 0x7f8828 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x229, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x229, 4) | inferred |
| 199 | 0x7f8830 | (ram, 0x329d90, 8)((const, 0x0, 1)) |  | (ram, 0x329d90, 8), (const, 0x0, 1) | inferred |
| 200 | 0x7f8830 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x22d, 4) | inferred |
| 201 | 0x7f8830 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x22d, 4) | inferred |
| 202 | 0x7f8830 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x22d, 4) | inferred |
| 203 | 0x7f8830 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x22d, 4) | inferred |
| 204 | 0x7f8830 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22d, 4) | inferred |
| 205 | 0x7f8830 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22d, 4) | inferred |
| 206 | 0x7f8834 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 207 | 0x7f8834 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 208 | 0x7f8850 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x7f8850 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 210 | 0x7f8850 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f85b8\n0x7f8604"]
    BB1["Block 1\n0x7f8608\n0x7f8830"]
    BB2["Block 2\n0x7f8834\n0x7f8850"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f85b8 | 0x7f8604 | 0 | 2 |
| 1 | 0x7f8608 | 0x7f8830 | 1 | 1 |
| 2 | 0x7f8834 | 0x7f8850 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f85b8\n0x7f8607"]
    BB1["Block 1\n0x7f8608\n0x7f8833"]
    BB2["Block 2\n0x7f8834\n0x7f8853"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f85b8 | 0x7f8607 | 20 |
| 1 | 0x7f8608 | 0x7f8833 | 139 |
| 2 | 0x7f8834 | 0x7f8853 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | total | typedef uint32 dword |
| parameter | num | typedef uint32 dword |
| parameter | pMsg | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a220, 8) |
| call_arg | callee: (ram, 0x329900, 8) |
| call_arg | callee: (ram, 0x32dcd0, 8) |
| call_arg | callee: (ram, 0x322f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x329d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertingTexturesScreen["ConvertingTexturesScreen"]
    DealWithTxdWriteError_caller["DealWithTxdWriteError"]
    DealWithTxdWriteError_caller --> ConvertingTexturesScreen
    DoRWStuffStartOfFrame_callee["DoRWStuffStartOfFrame"]
    ConvertingTexturesScreen -->|"call"| DoRWStuffStartOfFrame_callee
    InitPerFrame_callee["InitPerFrame"]
    ConvertingTexturesScreen -->|"call"| InitPerFrame_callee
    DefinedState2d_callee["DefinedState2d"]
    ConvertingTexturesScreen -->|"call"| DefinedState2d_callee
    RenderSplash_callee["RenderSplash"]
    ConvertingTexturesScreen -->|"call"| RenderSplash_callee
    CRGBA_callee["CRGBA"]
    ConvertingTexturesScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ConvertingTexturesScreen -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    ConvertingTexturesScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ConvertingTexturesScreen -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    ConvertingTexturesScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ConvertingTexturesScreen -->|"call"| DrawRect_callee
    SetBackground_callee["SetBackground"]
    ConvertingTexturesScreen -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    ConvertingTexturesScreen -->|"call"| SetProportional_callee
    SetScale_callee["SetScale"]
    ConvertingTexturesScreen -->|"call"| SetScale_callee
    SetWrapx_callee["SetWrapx"]
    ConvertingTexturesScreen -->|"call"| SetWrapx_callee
    SetOrientation_callee["SetOrientation"]
    ConvertingTexturesScreen -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    ConvertingTexturesScreen -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    ConvertingTexturesScreen -->|"call"| SetColor_callee
    SetFontStyle_callee["SetFontStyle"]
    ConvertingTexturesScreen -->|"call"| SetFontStyle_callee
    Get_callee["Get"]
    ConvertingTexturesScreen -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    ConvertingTexturesScreen -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    ConvertingTexturesScreen -->|"call"| RenderFontBuffer_callee
    DoRWStuffEndOfFrame_callee["DoRWStuffEndOfFrame"]
    ConvertingTexturesScreen -->|"call"| DoRWStuffEndOfFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DealWithTxdWriteError` | `—` | `0x7f8854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoRWStuffStartOfFrame` | `—` | `0x32a220` | `0x7f8600` | No | Yes | DoRWStuffStartOfFrame |
| `InitPerFrame` | `CFont` | `0x329900` | `0x7f8608` | No | Yes | InitPerFrame |
| `DefinedState2d` | `—` | `0x32dcd0` | `0x7f860c` | No | Yes | DefinedState2d |
| `RenderSplash` | `CLoadingScreen` | `0x322f40` | `0x7f8610` | No | Yes | RenderSplash |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7f8698` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x7f86a4` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7f86ec` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x7f86f8` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7f8754` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x7f8760` | No | Yes | DrawRect |
| `SetBackground` | `CFont` | `0x31f520` | `0x7f876c` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x7f8774` | No | Yes | SetProportional |
| `SetScale` | `CFont` | `0x320440` | `0x7f8798` | No | Yes | SetScale |
| `SetWrapx` | `CFont` | `0x32a390` | `0x7f87b4` | No | Yes | SetWrapx |
| `SetOrientation` | `CFont` | `0x32f160` | `0x7f87bc` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7f87d4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x7f87dc` | No | Yes | SetColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x7f87e4` | No | Yes | SetFontStyle |
| `Get` | `CText` | `0x319730` | `0x7f8818` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x7f8824` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x7f8828` | No | Yes | RenderFontBuffer |
| `DoRWStuffEndOfFrame` | `—` | `0x329d90` | `0x7f8830` | No | Yes | DoRWStuffEndOfFrame |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8875b8` | — | — | INDIRECTION | No | Yes |
| `0x90ebc0` | — | — | DATA | No | Yes |
| `0x7f88b8` | DealWithTxdWriteError | — | UNCONDITIONAL_CALL | Yes | Yes |
