# Function: `DrawTextDirect`

> **Qualified Name:** `MenuScreen::DrawTextDirect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4552f8` |
| **Signature** | `CVector2D DrawTextDirect(MenuScreen * this, GxtChar * text, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap, int * pnLines)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x4552f8` .. `0x4555a7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1227
DWARF DIE: 2cc424
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector2D DrawTextDirect(MenuScreen * this, GxtChar * text, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap, int * pnLines)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4552f8
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: CVector2D DrawTextDirect(MenuScreen * this, GxtChar * text, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap, int * pnLines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: GetNumberLines @ 0x32eb70 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: UInt8 * | UInt8
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int * | int
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: GxtChar * | GxtChar
 * TYPE: TextAlign | TextAlign
 */

/* MobileMenu.cpp:1227
   DWARF DIE: 2cc424
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector2D DrawTextDirect(MenuScreen * this, GxtChar * text, TextAlign
   alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap,
   int * pnLines) */

CVector2D __thiscall
MenuScreen::DrawTextDirect
          (MenuScreen *this,GxtChar *text,TextAlign alignment,int style,CRGBA color,bool shadow,
          CVector2D position,CVector2D bounds,bool wrap,int *pnLines)

{
  bool bVar1;
  Int16 IVar2;
  uint uVar3;
  UInt8 *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector2D CVar11;
  CRGBA aCStack_a0 [2];
  CRGBA aCStack_98 [2];
  CRGBA aCStack_88 [2];
  
  fVar7 = position.y;
                    /* Unresolved local var: float ySize@[???]
                       Unresolved local var: float width@[???]
                       Unresolved local var: float fInitialHeight@[???]
                       Unresolved local var: CVector2D convertedPos@[???]
                       Unresolved local var: float screenWidth@[???]
                       Unresolved local var: CVector2D convBackLeft@[???]
                       Unresolved local var: CVector2D convBackRight@[???] */
  pUVar4 = (UInt8 *)(ulong)(uint)color.super_RwRGBA.super_RwRGBA_Base.field_0;
  if (shadow) {
    CRGBA::CRGBA(aCStack_88,'\0','\0','\0',(UInt8)(int)(this->opacity * (float)pUVar4[3]));
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_88,0));
    CFont::SetEdge('\x01');
  }
  else {
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0','\0');
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_98,0));
    CFont::SetEdge('\0');
  }
  fVar5 = (float)NEON_ucvtf((uint)pUVar4[3]);
  CRGBA::CRGBA(aCStack_a0,*pUVar4,pUVar4[1],pUVar4[2],(UInt8)(int)(this->opacity * fVar5));
  CFont::SetColor((RwRGBA)SUB84(aCStack_a0,0));
  CFont::SetFontStyle((uint8)style);
  fVar8 = (bounds.y * 0.05 * (float)RsGlobal.screenHeight) / 480.0;
  fVar10 = (bounds.x * (float)RsGlobal.screenHeight) / 480.0;
  CFont::SetScale((float)(float16)ZEXT416((uint)fVar8));
  fVar5 = CFont::GetStringWidth(text,'\x01','\0');
  fVar6 = CFont::GetHeight(false);
  bVar1 = fVar10 < fVar5 && wrap;
  if ((fVar10 < fVar5) && (!wrap)) {
    CFont::SetScale((float)(float16)ZEXT416((uint)(fVar8 * (fVar10 / fVar5))));
    fVar5 = CFont::GetHeight(false);
    bVar1 = false;
    fVar7 = fVar7 + (fVar6 - fVar5) * 0.5;
    fVar5 = fVar10;
  }
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar9 = (float)RsGlobal.screenHeight;
  fVar8 = (float)RsGlobal.screenWidth;
  fVar6 = ((position.x + -320.0) * fVar9) / 480.0 + fVar8 * 0.5;
  if (bVar1) {
    fVar8 = fVar10 + fVar6;
  }
  CFont::SetWrapx((float)(float16)ZEXT416((uint)fVar8));
  fVar7 = fVar7 * fVar9;
  uVar3 = OS_ScreenGetWidth();
  if (alignment == TA_Right) {
    fVar6 = (fVar10 - fVar5) + -0.5 + fVar6;
  }
  else if (alignment == TA_Center) {
    fVar6 = ((float)uVar3 - fVar5) * 0.5;
  }
  if (pnLines != (int *)0x0) {
    IVar2 = CFont::GetNumberLines(fVar6,fVar7 / 480.0,text);
    *pnLines = (int)IVar2;
  }
  if (pUVar4[3] != 0) {
    CFont::PrintString(fVar6,fVar7 / 480.0,text);
  }
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  CVar11.x = (fVar6 * 480.0 - (float)RsGlobal.screenWidth * 240.0) / (float)RsGlobal.screenHeight +
             320.0;
  CVar11.y = ((fVar5 + fVar6) * 480.0 - (float)RsGlobal.screenWidth * 240.0) /
             (float)RsGlobal.screenHeight + 320.0;
  return CVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4552f8` | **INT_ZEXT** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001ae, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4552f8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4552f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4552f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4552f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4552f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4552f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4552f8` | **CAST** | `(unique, 0x100001ae, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 8 | `0x4552f8` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 9 | `0x455350` | **CBRANCH** | `` | `(ram, 0x455394, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 10 | `0x455358` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x455358` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 12 | `0x45535c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 13 | `0x45535c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x455360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x455368` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000014b, 4)` | P-code operation |
| 16 | `0x455368` | **INT_ZEXT** | `(unique, 0x1000014b, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x45536c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x455370` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x45537c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 20 | `0x45537c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x45537c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45537c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x455380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x455384` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 25 | `0x455384` | **SUBPIECE** | `(unique, 0x100001be, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x455384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x455384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x455384` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| 29 | `0x45538c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 30 | `0x45538c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45538c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x455390` | **BRANCH** | `` | `(ram, 0x4553c4, 1)` | Unconditional jump to target address |
| 33 | `0x455394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4553a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 35 | `0x4553a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4553a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4553ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4553b0` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 39 | `0x4553b0` | **SUBPIECE** | `(unique, 0x100001ba, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4553b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4553b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4553b0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 43 | `0x4553b8` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 44 | `0x4553b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4553b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4553c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4553c4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x4553c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4553c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4553c4` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4553c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 52 | `0x4553cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4553cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x4553d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4553d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x4553d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 57 | `0x4553d8` | **CALLOTHER** | `(unique, 0x100001c2, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x4553d8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4553d8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| 60 | `0x4553dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x4553e0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x4553e8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (unique, 0x4a100, 1), (unique...` | Direct function call |
| 63 | `0x4553e8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4553e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4553e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4553f0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 67 | `0x4553f0` | **SUBPIECE** | `(unique, 0x100001c6, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4553f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4553f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4553f0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| 71 | `0x4553f8` | **CALL** | `` | `(ram, 0x3200a0, 8), (register, 0x4000, 1)` | Direct function call |
| 72 | `0x4553f8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4553f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4553f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x455418` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 76 | `0x45541c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 77 | `0x455420` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 78 | `0x455424` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 79 | `0x455428` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x45542c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001ca, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x45542c` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 82 | `0x455430` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 83 | `0x455434` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 84 | `0x455434` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x100001ce, 16)` | P-code operation |
| 85 | `0x455434` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x455434` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x455434` | **CAST** | `(unique, 0x100001ce, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 88 | `0x455444` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 89 | `0x455444` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x455444` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x455450` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 92 | `0x455450` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x455450` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x455458` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 95 | `0x455460` | **BOOL_AND** | `(unique, 0x1000014a, 1)` | `(unique, 0x5a00, 1), (register, 0x4030, 1)` | Boolean AND |
| 96 | `0x455464` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 97 | `0x455464` | **CBRANCH** | `` | `(ram, 0x455494, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x455464` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 99 | `0x455468` | **CBRANCH** | `` | `(ram, 0x455494, 1), (unique, 0x10000153, 1)` | Conditional branch based on boolean condition |
| 100 | `0x455468` | **BOOL_NEGATE** | `(unique, 0x10000153, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 101 | `0x455468` | **COPY** | `(unique, 0x100001a6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 102 | `0x45546c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 103 | `0x455470` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x455470` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001de, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x455470` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 106 | `0x455474` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 107 | `0x455474` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x100001e2, 16)` | P-code operation |
| 108 | `0x455474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x455474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x455474` | **CAST** | `(unique, 0x100001e2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 111 | `0x45547c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 112 | `0x45547c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45547c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x455480` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 115 | `0x455488` | **COPY** | `(unique, 0x10000156, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x45548c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 117 | `0x45548c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x455490` | **COPY** | `(unique, 0x100001aa, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 119 | `0x455494` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (unique, 0x100001aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x455494` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x455494` | **MULTIEQUAL** | `(unique, 0x10000154, 1)` | `(unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x10000156...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x455494` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x455494` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4554a4` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 125 | `0x4554a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 126 | `0x4554ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 127 | `0x4554b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 128 | `0x4554b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001f2, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4554b0` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 130 | `0x4554b4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 131 | `0x4554b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 132 | `0x4554b8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x4554bc` | **CBRANCH** | `` | `(ram, 0x4554c4, 1), (unique, 0x10000154, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4554c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point addition |
| 135 | `0x4554c4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 136 | `0x4554c4` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x100001f6, 16)` | P-code operation |
| 137 | `0x4554c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4554c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4554c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4554c4` | **CAST** | `(unique, 0x100001f6, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 141 | `0x4554c8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 142 | `0x4554cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 143 | `0x4554cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4554cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4554d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 146 | `0x4554d4` | **CBRANCH** | `` | `(ram, 0x45558c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4554d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 148 | `0x4554dc` | **CBRANCH** | `` | `(ram, 0x4554ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4554e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x4554e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 151 | `0x4554e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 152 | `0x4554e8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 153 | `0x4554f4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 154 | `0x455500` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (unique, 0x1000019c, 4), (register, 0x5100, 4), (...` | Direct function call |
| 155 | `0x455500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x455500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x455504` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 158 | `0x455508` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x7cb00, 4)` | Store value to memory address |
| 159 | `0x455508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x455508` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45550c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x45550c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 163 | `0x45550c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x45550c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x455510` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x455510` | **CBRANCH** | `` | `(ram, 0x455524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x455520` | **CALL** | `` | `(ram, 0x329bc0, 8), (unique, 0x1000019c, 4), (register, 0x5100, 4), (...` | Direct function call |
| 168 | `0x455520` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x455520` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x455524` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x455524` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x455534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x1000019c, 4)` | Floating-point addition |
| 173 | `0x455538` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 174 | `0x45553c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 175 | `0x455544` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000019c, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 176 | `0x455544` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 177 | `0x455548` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 178 | `0x455548` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 179 | `0x455570` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 180 | `0x455574` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 181 | `0x455578` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 182 | `0x45557c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 183 | `0x455580` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 184 | `0x455588` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 185 | `0x455588` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 186 | `0x455588` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 187 | `0x455588` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 188 | `0x45558c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 189 | `0x455594` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 190 | `0x455598` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 191 | `0x4555a0` | **INT_NOTEQUAL** | `(unique, 0x100001a0, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x4555a0` | **CBRANCH** | `` | `(ram, 0x4554f4, 1), (unique, 0x100001a0, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4555a0` | **MULTIEQUAL** | `(unique, 0x1000019c, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x100001a2, 4) | ? | — | 2682 | 3241 | 559 |
| fVar5 | (unique, 0x100001a6, 4) | ? | — | 2682 | 3242 | 560 |
| fVar5 | (unique, 0x100001aa, 4) | ? | — | 2682 | 3243 | 561 |
| fVar5 | (register, 0x5000, 4) | ? | — | 228 | 3242 | 3014 |
| fVar5 | (register, 0x5000, 4) | ? | — | 149 | 3248 | 3099 |
| fVar5 | (register, 0x5000, 4) | ? | — | 280 | 281 | 1 |
| fVar5 | (register, 0x5140, 4) | ? | — | 394 | 2682 | 2288 |
| shadow | (register, 0x4028, 1) | ? | — | 75 | 75 | 0 |
| color | (register, 0x4020, 4) | ? | — | 3244 | 3244 | 0 |
| pUVar4 | (register, 0x4020, 8) | ? | — | 77 | 3245 | 3168 |
| bounds | (VARIABLE, 0x10, 8) | ? | — | 706 | 707 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 364 | 388 | 24 |
| IVar2 | (register, 0x4000, 2) | ? | — | 419 | 421 | 2 |
| position | (VARIABLE, 0x0, 8) | ? | — | 709 | 2730 | 2021 |
| bVar1 | (unique, 0x1000014a, 1) | ? | — | 2789 | 3174 | 385 |
| bVar1 | (unique, 0x10000154, 1) | ? | — | 350 | 3174 | 2824 |
| bVar1 | (unique, 0x10000156, 1) | ? | — | 3174 | 3176 | 2 |
| pnLines | (register, 0x4038, 8) | ? | — | 424 | 616 | 192 |
| wrap | (register, 0x4030, 1) | ? | — | 2789 | 3173 | 384 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 216 | 3243 | 3027 |
| fVar9 | (register, 0x5180, 4) | ? | — | 322 | 358 | 36 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2729 | 3254 | 525 |
| fVar8 | (register, 0x5000, 4) | ? | — | 337 | 2729 | 2392 |
| fVar8 | (register, 0x5000, 4) | ? | — | 351 | 2729 | 2378 |
| fVar8 | (register, 0x5160, 4) | ? | — | 203 | 3250 | 3047 |
| fVar7 | (register, 0x5020, 4) | ? | — | 294 | 2733 | 2439 |
| fVar7 | (register, 0x5100, 4) | ? | — | 358 | 2747 | 2389 |
| fVar7 | (register, 0x5100, 4) | ? | — | 358 | 2733 | 2375 |
| fVar7 | (register, 0x5100, 4) | ? | — | 294 | 2733 | 2439 |
| CVar11 | (VARIABLE, 0x0, 8) | ? | — | 590 | 710 | 120 |
| fVar6 | (unique, 0x1000019c, 4) | ? | — | 419 | 3238 | 2819 |
| fVar6 | (register, 0x5000, 4) | ? | — | 235 | 281 | 46 |
| fVar6 | (register, 0x5120, 4) | ? | — | 606 | 3238 | 2632 |
| fVar6 | (register, 0x5120, 4) | ? | — | 348 | 3238 | 2890 |
| fVar6 | (register, 0x5120, 4) | ? | — | 399 | 3238 | 2839 |
| this | (register, 0x4000, 8) | ? | — | 3232 | 3237 | 5 |
| text | (register, 0x4008, 8) | ? | — | 228 | 438 | 210 |
| style | (register, 0x4018, 4) | ? | — | 983 | 983 | 0 |
| alignment | (register, 0x4010, 4) | ? | — | 370 | 381 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shadow | bool | 1 |
| color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| pnLines | int * | 1 |
| wrap | bool | 1 |
| this | MenuScreen * | 1 |
| text | GxtChar * | 1 |
| style | int | 1 |
| alignment | TextAlign | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |
| CVar11 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5140, 4) | 0x455494 | FLOAT_SUB@0x45558c, FLOAT_SUB@0x4554e4, FLOAT_ADD@0x455534 |
| bVar1 | (unique, 0x10000154, 1) | 0x455494 | CBRANCH@0x4554bc |
| fVar8 | (register, 0x5000, 4) | 0x4554c4 | CAST@0x4554b0 |
| fVar7 | (register, 0x5100, 4) | 0x455494 | FLOAT_MULT@0x4554c8 |
| fVar6 | (unique, 0x1000019c, 4) | 0x4555a0 | CALL@0x455500, CALL@0x455520, FLOAT_ADD@0x455534, FLOAT_MULT@0x455544 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 103

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4552f8 | — |
| block_1 | BlockNode | B1 | 0x455394 | — |
| block_2 | BlockNode | B2 | 0x455354 | — |
| block_3 | BlockNode | B3 | 0x4553c4 | — |
| block_4 | BlockNode | B4 | 0x455468 | — |
| block_5 | BlockNode | B5 | 0x45546c | — |
| block_6 | BlockNode | B6 | 0x455494 | — |
| block_7 | BlockNode | B7 | 0x4554c0 | — |
| block_8 | BlockNode | B8 | 0x4554c4 | — |
| block_9 | BlockNode | B9 | 0x45558c | — |
| block_10 | BlockNode | B10 | 0x4554d8 | — |
| block_11 | BlockNode | B11 | 0x4554e0 | — |
| block_12 | BlockNode | B12 | 0x4555a0 | — |
| block_13 | BlockNode | B13 | 0x4554f4 | — |
| block_14 | BlockNode | B14 | 0x45550c | — |
| block_15 | BlockNode | B15 | 0x455514 | — |
| block_16 | BlockNode | B16 | 0x455524 | — |
| stmt_0 | StmtNode | assignment | 0x4552f8 | 0 |
| expr_1 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001ae, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4552f8 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4552f8 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4552f8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4552f8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4552f8 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4552f8 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4552f8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ae, 4) (register, 0x4020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4552f8 | 8 |
| expr_17 | ExprNode | (register, 0x4020, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x455350 | 9 |
| expr_19 | ExprNode | None (ram, 0x455394, 1), (register, 0x4028, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x455358 | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x455358 | 11 |
| expr_23 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x45535c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45535c | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x455360 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x455368 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x455368 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x49f00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x45536c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x455370 | 18 |
| expr_37 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x45537c | 19 |
| expr_39 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x45537c | 20 |
| expr_41 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45537c | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x71, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45537c | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x71, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x455380 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_48 | StmtNode | call | 0x455384 | 24 |
| expr_49 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x455384 | 25 |
| expr_51 | ExprNode | (unique, 0x100001be, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x455384 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x455384 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x455384 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (unique, 0x100001be, 4) | — | — |
| stmt_58 | StmtNode | call | 0x45538c | 29 |
| expr_59 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x45538c | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45538c | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7d, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x455390 | 32 |
| expr_65 | ExprNode | None (ram, 0x4553c4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x455394 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4553a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x4553a8 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x27b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4553a8 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x27b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4553ac | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4553b0 | 38 |
| expr_77 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4553b0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ba, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4553b0 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x284, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4553b0 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x284, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4553b0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (unique, 0x100001ba, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4553b8 | 43 |
| expr_87 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4553b8 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x288, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4553b8 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x288, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4553c4 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4553c4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4553c4 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4553c4 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4553c4 | 50 |
| expr_101 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4553c8 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4553cc | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4553cc | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4553d0 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4553d0 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4553d4 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4553d8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c2, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4553d8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4553d8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x100001c2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4553dc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4553e0 | 61 |
| expr_123 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4553e8 | 62 |
| expr_125 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (unique, 0x4a100, 1), (unique, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x4553e8 | 63 |
| expr_127 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4553e8 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4553e8 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9e, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4553f0 | 66 |
| expr_133 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4553f0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c6, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4553f0 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4553f0 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4553f0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (unique, 0x100001c6, 4) | — | — |
| stmt_142 | StmtNode | call | 0x4553f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x3200a0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4553f8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4553f8 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4553f8 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x455418 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45541c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x455420 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x455424 | 78 |
| expr_157 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x455428 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45542c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 16) (unique, 0x100001ca, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x45542c | 81 |
| expr_163 | ExprNode | (unique, 0x100001ca, 4) (register, 0x5160, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x455430 | 82 |
| expr_165 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x455434 | 83 |
| expr_167 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x455434 | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x20, 4) (unique, 0x100001ce, 16) | — | — |
| stmt_170 | StmtNode | assignment | 0x455434 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xde, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x455434 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xde, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x455434 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ce, 16) (register, 0x5000, 16) | — | — |
| stmt_176 | StmtNode | call | 0x455444 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_178 | StmtNode | assignment | 0x455444 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x455444 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe4, 4) | — | — |
| stmt_182 | StmtNode | call | 0x455450 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x455450 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xeb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x455450 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xeb, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x455458 | 94 |
| expr_189 | ExprNode | (unique, 0x5a00, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x455460 | 95 |
| expr_191 | ExprNode | (unique, 0x1000014a, 1) (unique, 0x5a00, 1), (register, 0x4030, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x455464 | 96 |
| expr_193 | ExprNode | (unique, 0x2b00, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x455464 | 97 |
| expr_195 | ExprNode | None (ram, 0x455494, 1), (unique, 0x2b00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x455464 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a2, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x455468 | 99 |
| expr_199 | ExprNode | None (ram, 0x455494, 1), (unique, 0x10000153, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x455468 | 100 |
| expr_201 | ExprNode | (unique, 0x10000153, 1) (register, 0x4030, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x455468 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a6, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45546c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x455470 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x455470 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 16) (unique, 0x100001de, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x455470 | 105 |
| expr_211 | ExprNode | (unique, 0x100001de, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x455474 | 106 |
| expr_213 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x455474 | 107 |
| expr_215 | ExprNode | (VARIABLE, 0x20, 4) (unique, 0x100001e2, 16) | — | — |
| stmt_216 | StmtNode | assignment | 0x455474 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x114, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x455474 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x114, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x455474 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e2, 16) (register, 0x5000, 16) | — | — |
| stmt_222 | StmtNode | call | 0x45547c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x45547c | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x118, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45547c | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x118, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x455480 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x455488 | 115 |
| expr_231 | ExprNode | (unique, 0x10000156, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x45548c | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45548c | 117 |
| expr_235 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x455490 | 118 |
| expr_237 | ExprNode | (unique, 0x100001aa, 4) (register, 0x51c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x455494 | 119 |
| expr_239 | ExprNode | (register, 0x5140, 4) (unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (uniq... | — | — |
| stmt_240 | StmtNode | assignment | 0x455494 | 120 |
| expr_241 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x455494 | 121 |
| expr_243 | ExprNode | (unique, 0x10000154, 1) (unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (un... | — | — |
| stmt_244 | StmtNode | assignment | 0x455494 | 122 |
| expr_245 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x455494 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4554a4 | 124 |
| expr_249 | ExprNode | (register, 0x5180, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4554a8 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4554ac | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4554b0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4554b0 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 16) (unique, 0x100001f2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4554b0 | 129 |
| expr_259 | ExprNode | (unique, 0x100001f2, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4554b4 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4554b8 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4554b8 | 132 |
| expr_265 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4554bc | 133 |
| expr_267 | ExprNode | None (ram, 0x4554c4, 1), (unique, 0x10000154, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4554c0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5120, 4) | — | — |
| stmt_270 | StmtNode | call | 0x4554c4 | 135 |
| expr_271 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x20, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4554c4 | 136 |
| expr_273 | ExprNode | (VARIABLE, 0x20, 4) (unique, 0x100001f6, 16) | — | — |
| stmt_274 | StmtNode | assignment | 0x4554c4 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4554c4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x165, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4554c4 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x165, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4554c4 | 140 |
| expr_281 | ExprNode | (unique, 0x100001f6, 16) (register, 0x5000, 16) | — | — |
| stmt_282 | StmtNode | assignment | 0x4554c8 | 141 |
| expr_283 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5180, 4) | — | — |
| stmt_284 | StmtNode | call | 0x4554cc | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4554cc | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4554cc | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4554d0 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x4554d4 | 146 |
| expr_293 | ExprNode | None (ram, 0x45558c, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4554d8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x4554dc | 148 |
| expr_297 | ExprNode | None (ram, 0x4554ec, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4554e0 | 149 |
| expr_299 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4554e0 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4554e4 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4554e8 | 152 |
| expr_305 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4554f4 | 153 |
| expr_307 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x43f00000, 4) | — | — |
| stmt_308 | StmtNode | call | 0x455500 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 2) (ram, 0x32eb70, 8), (unique, 0x1000019c, 4), (register,... | — | — |
| stmt_310 | StmtNode | assignment | 0x455500 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x455500 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x455504 | 157 |
| expr_315 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_316 | StmtNode | store | 0x455508 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x455508 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x455508 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a8, 4) | — | — |
| stmt_322 | StmtNode | load | 0x45550c | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x45550c | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x43f00000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x45550c | 163 |
| expr_327 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45550c | 164 |
| expr_329 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x455510 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x455510 | 166 |
| expr_333 | ExprNode | None (ram, 0x455524, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | call | 0x455520 | 167 |
| expr_335 | ExprNode | None (ram, 0x329bc0, 8), (unique, 0x1000019c, 4), (register, 0x5100, 4), (reg... | — | — |
| stmt_336 | StmtNode | assignment | 0x455520 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x455520 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x455524 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x455524 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x455534 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x1000019c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x455538 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x45553c | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43700000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x455544 | 175 |
| expr_351 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000019c, 4), (const, 0x43f00000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x455544 | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x455548 | 177 |
| expr_355 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x455548 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x455570 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x455574 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x455578 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x45557c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43a00000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x455580 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x43a00000, 4) | — | — |
| stmt_368 | StmtNode | return | 0x455588 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x455588 | 185 |
| expr_371 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x455588 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x455588 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x45558c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5140, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x455594 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x455598 | 190 |
| expr_381 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4555a0 | 191 |
| expr_383 | ExprNode | (unique, 0x100001a0, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x4555a0 | 192 |
| expr_385 | ExprNode | None (ram, 0x4554f4, 1), (unique, 0x100001a0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4555a0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000019c, 4) (register, 0x5120, 4), (register, 0x5120, 4), (regist... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4552f8 | (unique, 0x100001b2, 8) = int_zext((unique, 0x100001ae, 4)) | (unique, 0x100001b2, 8) | (unique, 0x100001ae, 4) | inferred |
| 1 | 0x4552f8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 2 | 0x4552f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4552f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 4 | 0x4552f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 5 | 0x4552f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x4552f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 7 | 0x4552f8 | (unique, 0x100001ae, 4) = cast((register, 0x4020, 4)) | (unique, 0x100001ae, 4) | (register, 0x4020, 4) | inferred |
| 8 | 0x4552f8 | (register, 0x4020, 8) = cast((unique, 0x100001b2, 8)) | (register, 0x4020, 8) | (unique, 0x100001b2, 8) | inferred |
| 9 | 0x455350 | if ((register, 0x4028, 1)) goto (ram, 0x455394, 1) |  | (ram, 0x455394, 1), (register, 0x4028, 1) | inferred |
| 10 | 0x455358 | (register, 0x40d0, 8) = ptradd((register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 11 | 0x455358 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 12 | 0x45535c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 13 | 0x45535c | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x455360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 15 | 0x455368 | (register, 0x5020, 4) = int2float((unique, 0x1000014b, 4)) | (register, 0x5020, 4) | (unique, 0x1000014b, 4) | inferred |
| 16 | 0x455368 | (unique, 0x1000014b, 4) = int_zext((unique, 0x49f00, 1)) | (unique, 0x1000014b, 4) | (unique, 0x49f00, 1) | inferred |
| 17 | 0x45536c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x455370 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x45537c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 20 | 0x45537c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 21 | 0x45537c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x71, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x71, 4) | inferred |
| 22 | 0x45537c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x71, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x71, 4) | inferred |
| 23 | 0x455380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 24 | 0x455384 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x455384 | (unique, 0x100001be, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001be, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x455384 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7a, 4) | inferred |
| 27 | 0x455384 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7a, 4) | inferred |
| 28 | 0x455384 | (register, 0x4000, 4) = cast((unique, 0x100001be, 4)) | (register, 0x4000, 4) | (unique, 0x100001be, 4) | inferred |
| 29 | 0x45538c | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 30 | 0x45538c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7d, 4) | inferred |
| 31 | 0x45538c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7d, 4) | inferred |
| 32 | 0x455390 | branch((ram, 0x4553c4, 1)) |  | (ram, 0x4553c4, 1) | inferred |
| 33 | 0x455394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 34 | 0x4553a8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 35 | 0x4553a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b, 4) | inferred |
| 36 | 0x4553a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b, 4) | inferred |
| 37 | 0x4553ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 38 | 0x4553b0 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x4553b0 | (unique, 0x100001ba, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ba, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4553b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x284, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x284, 4) | inferred |
| 41 | 0x4553b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x284, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x284, 4) | inferred |
| 42 | 0x4553b0 | (register, 0x4000, 4) = cast((unique, 0x100001ba, 4)) | (register, 0x4000, 4) | (unique, 0x100001ba, 4) | inferred |
| 43 | 0x4553b8 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 44 | 0x4553b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x288, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x288, 4) | inferred |
| 45 | 0x4553b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x288, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x288, 4) | inferred |
| 46 | 0x4553c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4553c4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x4553c4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 49 | 0x4553c4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 50 | 0x4553c4 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x4553c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 52 | 0x4553cc | (unique, 0xbc00, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4553cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x4553d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4553d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x4553d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 57 | 0x4553d8 | (unique, 0x100001c2, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100001c2, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x4553d8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 59 | 0x4553d8 | (register, 0x5000, 4) = cast((unique, 0x100001c2, 4)) | (register, 0x5000, 4) | (unique, 0x100001c2, 4) | inferred |
| 60 | 0x4553dc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x4553e0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x4553e8 | (ram, 0x327980, 8)((register, 0x8, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (unique, 0x4a100, 1), (uniq... | inferred |
| 63 | 0x4553e8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 64 | 0x4553e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9e, 4) | inferred |
| 65 | 0x4553e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9e, 4) | inferred |
| 66 | 0x4553f0 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x4553f0 | (unique, 0x100001c6, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100001c6, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 68 | 0x4553f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa1, 4) | inferred |
| 69 | 0x4553f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa1, 4) | inferred |
| 70 | 0x4553f0 | (register, 0x4000, 4) = cast((unique, 0x100001c6, 4)) | (register, 0x4000, 4) | (unique, 0x100001c6, 4) | inferred |
| 71 | 0x4553f8 | (ram, 0x3200a0, 8)((register, 0x4000, 1)) |  | (ram, 0x3200a0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x4553f8 | (register, 0x4000, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 73 | 0x4553f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa4, 4) | inferred |
| 74 | 0x4553f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa4, 4) | inferred |
| 75 | 0x455418 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | inferred |
| 76 | 0x45541c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 77 | 0x455420 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x455424 | (register, 0x5160, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 79 | 0x455428 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x45542c | (register, 0x5000, 16) = int_zext((unique, 0x100001ca, 4)) | (register, 0x5000, 16) | (unique, 0x100001ca, 4) | inferred |
| 81 | 0x45542c | (unique, 0x100001ca, 4) = cast((register, 0x5160, 4)) | (unique, 0x100001ca, 4) | (register, 0x5160, 4) | inferred |
| 82 | 0x455430 | (register, 0x51c0, 4) = float_div((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 83 | 0x455434 | (ram, 0x320440, 8)((VARIABLE, 0x20, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x20, 4) | inferred |
| 84 | 0x455434 | (VARIABLE, 0x20, 4) = float2float((unique, 0x100001ce, 16)) | (VARIABLE, 0x20, 4) | (unique, 0x100001ce, 16) | inferred |
| 85 | 0x455434 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xde, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xde, 4) | inferred |
| 86 | 0x455434 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xde, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xde, 4) | inferred |
| 87 | 0x455434 | (unique, 0x100001ce, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001ce, 16) | (register, 0x5000, 16) | inferred |
| 88 | 0x455444 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4008, 8), (const, 0x1, 1), (const,... | inferred |
| 89 | 0x455444 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe4, 4) | inferred |
| 90 | 0x455444 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe4, 4) | inferred |
| 91 | 0x455450 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 92 | 0x455450 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xeb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xeb, 4) | inferred |
| 93 | 0x455450 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xeb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xeb, 4) | inferred |
| 94 | 0x455458 | (unique, 0x5a00, 1) = float_less((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x455460 | (unique, 0x1000014a, 1) = bool_and((unique, 0x5a00, 1), (register, 0x4030, 1)) | (unique, 0x1000014a, 1) | (unique, 0x5a00, 1), (register, 0x4030, 1) | inferred |
| 96 | 0x455464 | (unique, 0x2b00, 1) = float_less((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x455464 | if ((unique, 0x2b00, 1)) goto (ram, 0x455494, 1) |  | (ram, 0x455494, 1), (unique, 0x2b00, 1) | inferred |
| 98 | 0x455464 | (unique, 0x100001a2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001a2, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x455468 | if ((unique, 0x10000153, 1)) goto (ram, 0x455494, 1) |  | (ram, 0x455494, 1), (unique, 0x10000153, 1) | inferred |
| 100 | 0x455468 | (unique, 0x10000153, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x10000153, 1) | (register, 0x4030, 1) | inferred |
| 101 | 0x455468 | (unique, 0x100001a6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001a6, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x45546c | (register, 0x5000, 4) = float_div((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x455470 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x455470 | (register, 0x5000, 16) = int_zext((unique, 0x100001de, 4)) | (register, 0x5000, 16) | (unique, 0x100001de, 4) | inferred |
| 105 | 0x455470 | (unique, 0x100001de, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001de, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x455474 | (ram, 0x320440, 8)((VARIABLE, 0x20, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x20, 4) | inferred |
| 107 | 0x455474 | (VARIABLE, 0x20, 4) = float2float((unique, 0x100001e2, 16)) | (VARIABLE, 0x20, 4) | (unique, 0x100001e2, 16) | inferred |
| 108 | 0x455474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x114, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x114, 4) | inferred |
| 109 | 0x455474 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x114, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x114, 4) | inferred |
| 110 | 0x455474 | (unique, 0x100001e2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001e2, 16) | (register, 0x5000, 16) | inferred |
| 111 | 0x45547c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 112 | 0x45547c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x118, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x118, 4) | inferred |
| 113 | 0x45547c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x118, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x118, 4) | inferred |
| 114 | 0x455480 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x455488 | (unique, 0x10000156, 1) = copy((const, 0x0, 1)) | (unique, 0x10000156, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x45548c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 117 | 0x45548c | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x455490 | (unique, 0x100001aa, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100001aa, 4) | (register, 0x51c0, 4) | inferred |
| 119 | 0x455494 | (register, 0x5140, 4) = phi((unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (unique, 0x100001aa, 4)) | (register, 0x5140, 4) | (unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (unique, 0x100001... | inferred |
| 120 | 0x455494 | (register, 0x5100, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 121 | 0x455494 | (unique, 0x10000154, 1) = phi((unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x10000156, 1)) | (unique, 0x10000154, 1) | (unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x100001... | inferred |
| 122 | 0x455494 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 123 | 0x455494 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 124 | 0x4554a4 | (register, 0x5180, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5180, 4) | (ram, 0xd9b32c, 4) | inferred |
| 125 | 0x4554a8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc3a00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc3a00000, 4) | inferred |
| 126 | 0x4554ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 127 | 0x4554b0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 128 | 0x4554b0 | (register, 0x5000, 16) = int_zext((unique, 0x100001f2, 4)) | (register, 0x5000, 16) | (unique, 0x100001f2, 4) | inferred |
| 129 | 0x4554b0 | (unique, 0x100001f2, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001f2, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x4554b4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 131 | 0x4554b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 132 | 0x4554b8 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x4554bc | if ((unique, 0x10000154, 1)) goto (ram, 0x4554c4, 1) |  | (ram, 0x4554c4, 1), (unique, 0x10000154, 1) | inferred |
| 134 | 0x4554c0 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5120, 4) | inferred |
| 135 | 0x4554c4 | (ram, 0x32a390, 8)((VARIABLE, 0x20, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x20, 4) | inferred |
| 136 | 0x4554c4 | (VARIABLE, 0x20, 4) = float2float((unique, 0x100001f6, 16)) | (VARIABLE, 0x20, 4) | (unique, 0x100001f6, 16) | inferred |
| 137 | 0x4554c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x4554c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x165, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x165, 4) | inferred |
| 139 | 0x4554c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x165, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x165, 4) | inferred |
| 140 | 0x4554c4 | (unique, 0x100001f6, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001f6, 16) | (register, 0x5000, 16) | inferred |
| 141 | 0x4554c8 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5180, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 142 | 0x4554cc | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 143 | 0x4554cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16c, 4) | inferred |
| 144 | 0x4554cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16c, 4) | inferred |
| 145 | 0x4554d0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 146 | 0x4554d4 | if ((register, 0x108, 1)) goto (ram, 0x45558c, 1) |  | (ram, 0x45558c, 1), (register, 0x108, 1) | inferred |
| 147 | 0x4554d8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 148 | 0x4554dc | if ((register, 0x108, 1)) goto (ram, 0x4554ec, 1) |  | (ram, 0x4554ec, 1), (register, 0x108, 1) | inferred |
| 149 | 0x4554e0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 150 | 0x4554e0 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 151 | 0x4554e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 152 | 0x4554e8 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 153 | 0x4554f4 | (register, 0x5100, 4) = float_div((register, 0x5100, 4), (const, 0x43f00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x43f00000, 4) | inferred |
| 154 | 0x455500 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((unique, 0x1000019c, 4), (register, 0x5100, 4), (register, 0x4008, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (unique, 0x1000019c, 4), (register, 0x5100, 4),... | inferred |
| 155 | 0x455500 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a3, 4) | inferred |
| 156 | 0x455500 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a3, 4) | inferred |
| 157 | 0x455504 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 158 | 0x455508 | *((register, 0x4038, 8)) = (unique, 0x7cb00, 4) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x7cb00, 4) | exact |
| 159 | 0x455508 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a8, 4) | inferred |
| 160 | 0x455508 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a8, 4) | inferred |
| 161 | 0x45550c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x45550c | (register, 0x5100, 4) = float_div((register, 0x5100, 4), (const, 0x43f00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x43f00000, 4) | inferred |
| 163 | 0x45550c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 164 | 0x45550c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 165 | 0x455510 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 166 | 0x455510 | if ((unique, 0x31500, 1)) goto (ram, 0x455524, 1) |  | (ram, 0x455524, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x455520 | (ram, 0x329bc0, 8)((unique, 0x1000019c, 4), (register, 0x5100, 4), (register, 0x4008, 8)) |  | (ram, 0x329bc0, 8), (unique, 0x1000019c, 4), (register, 0x5100, 4),... | inferred |
| 168 | 0x455520 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b6, 4) | inferred |
| 169 | 0x455520 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b6, 4) | inferred |
| 170 | 0x455524 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 171 | 0x455524 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 172 | 0x455534 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x1000019c, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x1000019c, 4) | inferred |
| 173 | 0x455538 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 174 | 0x45553c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43700000, 4) | inferred |
| 175 | 0x455544 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000019c, 4), (const, 0x43f00000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000019c, 4), (const, 0x43f00000, 4) | inferred |
| 176 | 0x455544 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x455548 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 178 | 0x455548 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x455570 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 180 | 0x455574 | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 181 | 0x455578 | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x45557c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43a00000, 4) | inferred |
| 183 | 0x455580 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0x43a00000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x43a00000, 4) | inferred |
| 184 | 0x455588 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 185 | 0x455588 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x455588 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 187 | 0x455588 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 188 | 0x45558c | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 189 | 0x455594 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 190 | 0x455598 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 191 | 0x4555a0 | (unique, 0x100001a0, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4555a0 | if ((unique, 0x100001a0, 1)) goto (ram, 0x4554f4, 1) |  | (ram, 0x4554f4, 1), (unique, 0x100001a0, 1) | inferred |
| 193 | 0x4555a0 | (unique, 0x1000019c, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x1000019c, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4552f8\n0x455350"]
    BB1["Block 1\n0x455394\n0x4553c0"]
    BB2["Block 2\n0x455354\n0x455390"]
    BB3["Block 3\n0x4553c4\n0x455464"]
    BB4["Block 4\n0x455468\n0x455468"]
    BB5["Block 5\n0x45546c\n0x455490"]
    BB6["Block 6\n0x455494\n0x4554bc"]
    BB7["Block 7\n0x4554c0\n0x4554c0"]
    BB8["Block 8\n0x4554c4\n0x4554d4"]
    BB9["Block 9\n0x45558c\n0x4555a0"]
    BB10["Block 10\n0x4554d8\n0x4554dc"]
    BB11["Block 11\n0x4554e0\n0x4554e8"]
    BB12["Block 12\n0x4555a0\n0x4555a0"]
    BB13["Block 13\n0x4554f4\n0x455508"]
    BB14["Block 14\n0x45550c\n0x455510"]
    BB15["Block 15\n0x455514\n0x455520"]
    BB16["Block 16\n0x455524\n0x455588"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4552f8 | 0x455350 | 0 | 2 |
| 1 | 0x455394 | 0x4553c0 | 1 | 1 |
| 2 | 0x455354 | 0x455390 | 1 | 1 |
| 3 | 0x4553c4 | 0x455464 | 2 | 2 |
| 4 | 0x455468 | 0x455468 | 1 | 2 |
| 5 | 0x45546c | 0x455490 | 1 | 1 |
| 6 | 0x455494 | 0x4554bc | 3 | 2 |
| 7 | 0x4554c0 | 0x4554c0 | 1 | 1 |
| 8 | 0x4554c4 | 0x4554d4 | 2 | 2 |
| 9 | 0x45558c | 0x4555a0 | 1 | 1 |
| 10 | 0x4554d8 | 0x4554dc | 1 | 2 |
| 11 | 0x4554e0 | 0x4554e8 | 1 | 1 |
| 12 | 0x4555a0 | 0x4555a0 | 3 | 2 |
| 13 | 0x4554f4 | 0x455508 | 1 | 1 |
| 14 | 0x45550c | 0x455510 | 2 | 2 |
| 15 | 0x455514 | 0x455520 | 1 | 1 |
| 16 | 0x455524 | 0x455588 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4552f8\n0x455353"]
    BB1["Block 1\n0x455354\n0x455393"]
    BB2["Block 2\n0x455394\n0x4553c3"]
    BB3["Block 3\n0x4553c4\n0x455467"]
    BB4["Block 4\n0x455468\n0x45546b"]
    BB5["Block 5\n0x45546c\n0x455493"]
    BB6["Block 6\n0x455494\n0x4554bf"]
    BB7["Block 7\n0x4554c0\n0x4554c3"]
    BB8["Block 8\n0x4554c4\n0x4554d7"]
    BB9["Block 9\n0x4554d8\n0x4554df"]
    BB10["Block 10\n0x4554e0\n0x4554eb"]
    BB11["Block 11\n0x4554ec\n0x4554f3"]
    BB12["Block 12\n0x4554f4\n0x45550b"]
    BB13["Block 13\n0x45550c\n0x455513"]
    BB14["Block 14\n0x455514\n0x455523"]
    BB15["Block 15\n0x455524\n0x45558b"]
    BB16["Block 16\n0x45558c\n0x4555a3"]
    BB17["Block 17\n0x4555a4\n0x4555a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4552f8 | 0x455353 | 23 |
| 1 | 0x455354 | 0x455393 | 16 |
| 2 | 0x455394 | 0x4553c3 | 12 |
| 3 | 0x4553c4 | 0x455467 | 41 |
| 4 | 0x455468 | 0x45546b | 1 |
| 5 | 0x45546c | 0x455493 | 10 |
| 6 | 0x455494 | 0x4554bf | 11 |
| 7 | 0x4554c0 | 0x4554c3 | 1 |
| 8 | 0x4554c4 | 0x4554d7 | 5 |
| 9 | 0x4554d8 | 0x4554df | 2 |
| 10 | 0x4554e0 | 0x4554eb | 3 |
| 11 | 0x4554ec | 0x4554f3 | 2 |
| 12 | 0x4554f4 | 0x45550b | 6 |
| 13 | 0x45550c | 0x455513 | 2 |
| 14 | 0x455514 | 0x455523 | 4 |
| 15 | 0x455524 | 0x45558b | 26 |
| 16 | 0x45558c | 0x4555a3 | 6 |
| 17 | 0x4555a4 | 0x4555a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shadow | bool |
| parameter | color | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | position | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | pnLines | int * |
| parameter | wrap | bool |
| parameter | this | MenuScreen * |
| parameter | text | GxtChar * |
| parameter | style | int |
| parameter | alignment | TextAlign |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32eb70, 8) |
| global_write | addr: (register, 0x4038, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    DrawTextDirect["DrawTextDirect"]
    DrawSlider_caller["DrawSlider"]
    DrawSlider_caller --> DrawTextDirect
    DrawText_caller["DrawText"]
    DrawText_caller --> DrawTextDirect
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> DrawTextDirect
    DrawText_caller["DrawText"]
    DrawText_caller --> DrawTextDirect
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> DrawTextDirect
    CRGBA_callee["CRGBA"]
    DrawTextDirect -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawTextDirect -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    DrawTextDirect -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawTextDirect -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawTextDirect -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    DrawTextDirect -->|"call"| SetEdge_callee
    None_callee[""]
    DrawTextDirect -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DrawTextDirect -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawTextDirect -->|"call"| SetColor_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawTextDirect -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    DrawTextDirect -->|"call"| SetScale_callee
    GetStringWidth_callee["GetStringWidth"]
    DrawTextDirect -->|"call"| GetStringWidth_callee
    GetHeight_callee["GetHeight"]
    DrawTextDirect -->|"call"| GetHeight_callee
    SetScale_callee["SetScale"]
    DrawTextDirect -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    DrawTextDirect -->|"call"| GetHeight_callee
    SetWrapx_callee["SetWrapx"]
    DrawTextDirect -->|"call"| SetWrapx_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    DrawTextDirect -->|"call"| OS_ScreenGetWidth_callee
    GetNumberLines_callee["GetNumberLines"]
    DrawTextDirect -->|"call"| GetNumberLines_callee
    PrintString_callee["PrintString"]
    DrawTextDirect -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawSlider` | `MenuScreen` | `0x4555dc` |
| `DrawText` | `MenuScreen` | `0x45417c` |
| `DrawBack` | `MenuScreen` | `0x4539bc` |
| `DrawText` | `MenuScreen` | `0x4555a8` |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45537c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x455384` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x45538c` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4553a8` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4553b0` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x4553b8` | No | Yes | SetEdge |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4553d8` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4553e8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4553f0` | No | Yes | SetColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4553f8` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x455434` | No | Yes | SetScale |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x455444` | No | Yes | GetStringWidth |
| `GetHeight` | `CFont` | `0x32deb0` | `0x455450` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x455474` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x45547c` | No | Yes | GetHeight |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4554c4` | No | Yes | SetWrapx |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4554cc` | No | Yes | OS_ScreenGetWidth |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x455500` | No | Yes | GetNumberLines |
| `PrintString` | `CFont` | `0x329bc0` | `0x455520` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fd8` | — | — | DATA | No | Yes |
| `0x32be5c` | MenuScreen::DrawTextDirect | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e898` | — | — | INDIRECTION | No | Yes |
| `0x8a7550` | — | — | DATA | No | Yes |
| `0x453c20` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453df8` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453f50` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454074` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454208` | MenuScreen::DrawText | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4555cc` | MenuScreen::DrawText | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4559e4` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455a5c` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
