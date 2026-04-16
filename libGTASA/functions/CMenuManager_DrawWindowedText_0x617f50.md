# Function: `DrawWindowedText`

> **Qualified Name:** `CMenuManager::DrawWindowedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617f50` |
| **Signature** | `void DrawWindowedText(CMenuManager * this, float x, float y, float width, char * Header, char * Body, uint8 align)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x617f50` .. `0x6182ef` |

## Function Metadata

**Comment:**

Frontend.cpp:2791
DWARF DIE: aedc0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawWindowedText(CMenuManager * this, float x, float y, float width, char * Header, char * Body, uint8 align)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617f50
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawWindowedText(CMenuManager * this, float x, float y, float width, char * Header, char * Body, uint8 align)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetTextRect @ 0x324830 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * TYPE: float | float
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: char * | char
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: GxtChar * | GxtChar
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
 */

/* Frontend.cpp:2791
   DWARF DIE: aedc0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawWindowedText(CMenuManager * this, float x, float y, float
   width, char * Header, char * Body, uint8 align) */

void __thiscall
CMenuManager::DrawWindowedText
          (CMenuManager *this,float x,float y,float width,char *Header,char *Body,uint8 align)

{
  GxtChar *pGVar1;
  undefined1[16] auVar2 [16];
  float fVar3;
  float y_00;
  CRGBA aCStack_a8 [2];
  undefined1[8] auStack_a0 [8];
  CRGBA aCStack_98 [2];
  CRGBA aCStack_90 [2];
  CRGBA aCStack_88 [2];
  CRect local_80;
  
  local_80.left = 1e+06;
  local_80.top = -1e+06;
                    /* Unresolved local var: CRect TextBox@[???] */
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  local_80.right = -1e+06;
  local_80.bottom = 1e+06;
  CFont::SetWrapx((float)(float16)ZEXT416((uint)((x + width) -
                                                ((float)RsGlobal.screenWidth / 640.0) * 10.0)));
  CFont::SetRightJustifyWrap
            ((float)(float16)ZEXT416((uint)((x - width) +
                                           ((float)RsGlobal.screenWidth / 640.0) * 10.0)));
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(width + ((float)RsGlobal.screenWidth / 640.0) * 10.0 *
                                                    -2.0)));
  CFont::SetFontStyle('\x01');
  CFont::SetOrientation(align);
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  auVar2 = ZEXT416(0x3f800000);
  if (RsGlobal.screenHeight != 0x1c0) {
    auVar2 = ZEXT416((uint)((float)RsGlobal.screenHeight * 0.002232143));
  }
  CFont::SetScale((float)(float16)auVar2);
  pGVar1 = CText::Get(&TheText,Body);
  CFont::GetTextRect(&local_80,x,y,pGVar1);
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  fVar3 = 22.0;
  if (RsGlobal.screenHeight != 0x1c0) {
    fVar3 = (float)RsGlobal.screenHeight * 0.04910714;
  }
  local_80.bottom = local_80.bottom + fVar3;
  local_80.left = local_80.left + -4.0;
  CRGBA::CRGBA(aCStack_88,'\0','\0','\0',0xbe);
  CSprite2d::DrawRect(&local_80,aCStack_88);
  CRGBA::CRGBA(aCStack_90,0xe1,0xe1,0xe1,0xff);
  CFont::SetColor((RwRGBA)SUB84(aCStack_90,0));
  CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_98,0));
  CFont::SetEdge('\x02');
  CFont::SetOrientation('\x01');
  CFont::SetFontStyle('\0');
  CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.4)));
  CFont::SetWrapx((float)(float16)ZEXT416((uint)local_80.right));
  if ((Header != (char *)0x0) && (*Header != '\0')) {
    fVar3 = local_80.left + ((float)RsGlobal.screenWidth / 640.0) * 20.0;
    y_00 = local_80.top + ((float)RsGlobal.screenHeight / -448.0) * 16.0;
    pGVar1 = CText::Get(&TheText,Header);
    CFont::PrintString(fVar3,y_00,pGVar1);
  }
  if ((Body != (char *)0x0) && (*Body != '\0')) {
    CFont::SetWrapx((float)(float16)ZEXT416((uint)((x + width) -
                                                  ((float)RsGlobal.screenWidth / 640.0) * 10.0)));
    CFont::SetRightJustifyWrap
              ((float)(float16)ZEXT416((uint)((x - width) +
                                             ((float)RsGlobal.screenWidth / 640.0) * 10.0)));
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(width + ((float)RsGlobal.screenWidth / 640.0) * 10.0 *
                                                      -2.0)));
    CFont::SetFontStyle('\x01');
    CFont::SetOrientation(align);
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_3_0
                       Unresolved local var: float new_size@[???] */
    auVar2 = ZEXT416(0x3f800000);
    if (RsGlobal.screenHeight != 0x1c0) {
      auVar2 = ZEXT416((uint)((float)RsGlobal.screenHeight * 0.002232143));
    }
    CFont::SetScale((float)(float16)auVar2);
    CHudColours::GetRGBA(&HudColour,'\x03');
    CFont::SetColor((RwRGBA)SUB84(auStack_a0,0));
    CFont::SetDropShadowPosition('\x02');
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_a8,0));
    fVar3 = (float)RsGlobal.screenHeight;
    pGVar1 = CText::Get(&TheText,Body);
    CFont::PrintString(x,y + (fVar3 / 448.0) * 15.0,pGVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617f90` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1 | `0x617f90` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 2 | `0x617f90` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 3 | `0x617fac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 4 | `0x617fb4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 5 | `0x617fb8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 6 | `0x617fc4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 7 | `0x617fc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 8 | `0x617fc4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000265, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x617fc4` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 10 | `0x617fd8` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 11 | `0x617fd8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 12 | `0x617fd8` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 13 | `0x617fdc` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 14 | `0x617fdc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000269, 16)` | P-code operation |
| 15 | `0x617fdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x617fdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x617fdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x617fdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x617fdc` | **CAST** | `(unique, 0x10000269, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 20 | `0x617fe4` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 21 | `0x617fe8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 22 | `0x617fec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 23 | `0x617ff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 24 | `0x617ff0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x617ff0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000279, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x617ff0` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 27 | `0x617ff4` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 28 | `0x617ff4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000027d, 16)` | P-code operation |
| 29 | `0x617ff4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x617ff4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x617ff4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x617ff4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x617ff4` | **CAST** | `(unique, 0x1000027d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 34 | `0x618000` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 35 | `0x618004` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 36 | `0x618008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 37 | `0x61800c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 38 | `0x61800c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x61800c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000028d, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x61800c` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 41 | `0x618010` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 42 | `0x618010` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000291, 16)` | P-code operation |
| 43 | `0x618010` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x618010` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x618010` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x618010` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x618010` | **CAST** | `(unique, 0x10000291, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 48 | `0x618018` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 49 | `0x618018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x618018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x618018` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x618018` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x618020` | **CALL** | `` | `(ram, 0x32f160, 8), (register, 0x4018, 1)` | Direct function call |
| 54 | `0x618020` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x618020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x618020` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x618020` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x618030` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 59 | `0x618034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x61803c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| 61 | `0x618044` | **CBRANCH** | `` | `(ram, 0x618048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x618044` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x618044` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x618044` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 65 | `0x618048` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 66 | `0x618048` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002a5, 16)` | P-code operation |
| 67 | `0x618048` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x618048` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x618048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x618048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x618048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x618048` | **CAST** | `(unique, 0x100002a5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 73 | `0x618058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001e5, 8), (register, 0x4010, 8)` | Direct function call |
| 74 | `0x618058` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x618058` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x618058` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x618058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x618058` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x618060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x61806c` | **CALL** | `` | `(ram, 0x324830, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 81 | `0x61806c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61806c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61806c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61806c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x618070` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x618084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 87 | `0x618088` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 88 | `0x61808c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x618090` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3d492492, 4)` | Floating-point multiplication |
| 90 | `0x618094` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x618098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x6180a0` | **CBRANCH** | `` | `(ram, 0x6180a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6180a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41b00000, 4)` | Direct copy/assignment of a value |
| 94 | `0x6180a0` | **COPY** | `(unique, 0x10000255, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 95 | `0x6180a0` | **COPY** | `(unique, 0x10000259, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 96 | `0x6180a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 97 | `0x6180a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6180a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6180bc` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x6180bc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 101 | `0x6180bc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 102 | `0x6180c0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 103 | `0x6180c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6180c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000261, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6180c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000025d, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6180c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6180c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6180c0` | **COPY** | `(unique, 0x1000025d, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 109 | `0x6180c0` | **COPY** | `(unique, 0x10000261, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x6180c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6180c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6180cc` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x6180cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6180cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6180cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6180cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6180cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6180d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6180e4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const, 0...` | Direct function call |
| 120 | `0x6180e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6180e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6180e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6180e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6180e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6180e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6180ec` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 127 | `0x6180ec` | **SUBPIECE** | `(unique, 0x100002b5, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x6180ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6180ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6180ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6180ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6180ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6180ec` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| 134 | `0x6180f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x618104` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 136 | `0x618104` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x618104` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x618104` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x618104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x618104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x618108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x61810c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 143 | `0x61810c` | **SUBPIECE** | `(unique, 0x100002b9, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x61810c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61810c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61810c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61810c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61810c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61810c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| 150 | `0x618114` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 151 | `0x618114` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x618114` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x618114` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x618114` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x618114` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61811c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 157 | `0x61811c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61811c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61811c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61811c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61811c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x618124` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 163 | `0x618124` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x618124` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x618124` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x618124` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x618124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61813c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 169 | `0x618140` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 170 | `0x618148` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 171 | `0x618148` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002bd, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x618148` | **CAST** | `(unique, 0x100002bd, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 173 | `0x61814c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 174 | `0x61814c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002c1, 16)` | P-code operation |
| 175 | `0x61814c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61814c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61814c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61814c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61814c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61814c` | **CAST** | `(unique, 0x100002c1, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 181 | `0x618150` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002d1, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x618150` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x618150` | **CAST** | `(unique, 0x100002d1, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 184 | `0x618154` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 185 | `0x618154` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002d5, 16)` | P-code operation |
| 186 | `0x618154` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x618154` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x618154` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x618154` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x618154` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x618154` | **CAST** | `(unique, 0x100002d5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 192 | `0x618158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x618158` | **CBRANCH** | `` | `(ram, 0x6181d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x61815c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 195 | `0x618160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x618160` | **CBRANCH** | `` | `(ram, 0x6181d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x61817c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 198 | `0x618180` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 199 | `0x61818c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x44200000, 4)` | Floating-point division |
| 200 | `0x618190` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 201 | `0x6181a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 202 | `0x6181a8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x6181ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 204 | `0x6181ac` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x6181b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001ed, 8), (register, 0x4008, 8)` | Direct function call |
| 206 | `0x6181b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6181b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6181b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6181b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6181b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6181b0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6181d4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5180, 4), (re...` | Direct function call |
| 213 | `0x6181d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6181d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6181d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6181d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6181d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6181d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x6181d8` | **CBRANCH** | `` | `(ram, 0x6182cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6181d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6181d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6181d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6181d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6181d8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6181dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 226 | `0x6181e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x6181e0` | **CBRANCH** | `` | `(ram, 0x6182cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6181e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 229 | `0x6181ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 230 | `0x6181f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 231 | `0x6181f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 232 | `0x6181f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002e5, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x6181f0` | **CAST** | `(unique, 0x100002e5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 234 | `0x6181f4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 235 | `0x6181f4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002e9, 16)` | P-code operation |
| 236 | `0x6181f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6181f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6181f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6181f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6181f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6181f4` | **CAST** | `(unique, 0x100002e9, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 242 | `0x6181fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 243 | `0x618200` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 244 | `0x618204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 245 | `0x618204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x618204` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002f9, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x618204` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 248 | `0x618208` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 249 | `0x618208` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002fd, 16)` | P-code operation |
| 250 | `0x618208` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x618208` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x618208` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x618208` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x618208` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x618208` | **CAST** | `(unique, 0x100002fd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 256 | `0x618210` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 257 | `0x618214` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 258 | `0x618218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 259 | `0x61821c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 260 | `0x61821c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x61821c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000030d, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x61821c` | **CAST** | `(unique, 0x1000030d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 263 | `0x618220` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 264 | `0x618220` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000311, 16)` | P-code operation |
| 265 | `0x618220` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x618220` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x618220` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x618220` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x618220` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x618220` | **CAST** | `(unique, 0x10000311, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 271 | `0x618228` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 272 | `0x618228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x618228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x618228` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x618228` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x618228` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x618230` | **CALL** | `` | `(ram, 0x32f160, 8), (register, 0x4018, 1)` | Direct function call |
| 278 | `0x618230` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x618230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x618230` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x618230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x618230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61823c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 284 | `0x618240` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| 285 | `0x618244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x61824c` | **CBRANCH** | `` | `(ram, 0x618250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x61824c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x61824c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000321, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x61824c` | **CAST** | `(unique, 0x10000321, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 290 | `0x618250` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 291 | `0x618250` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000325, 16)` | P-code operation |
| 292 | `0x618250` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x618250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x618250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x618250` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x618250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x618250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x618250` | **CAST** | `(unique, 0x10000325, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 299 | `0x618264` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100001dd, 8), (const, 0x3, 1)` | Direct function call |
| 300 | `0x618264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x618264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x618264` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x618264` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x618264` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x618264` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x618268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x61826c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 308 | `0x61826c` | **SUBPIECE** | `(unique, 0x10000335, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x61826c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x61826c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x61826c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x61826c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x61826c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x61826c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| 315 | `0x618274` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x2, 1)` | Direct function call |
| 316 | `0x618274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x618274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x618274` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x618274` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x618274` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x618278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x61828c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 323 | `0x61828c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x61828c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61828c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61828c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61828c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x618290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x618294` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 330 | `0x618294` | **SUBPIECE** | `(unique, 0x10000339, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x618294` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x618294` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x618294` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x618294` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x618294` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x618294` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| 337 | `0x6182a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 338 | `0x6182ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 339 | `0x6182b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 340 | `0x6182b8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x6182bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001f5, 8), (register, 0x4010, 8)` | Direct function call |
| 342 | `0x6182bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6182bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6182bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6182bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6182bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6182bc` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6182c8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 349 | `0x6182c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6182c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6182c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6182c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6182c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6182cc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6182cc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6182ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 357 | `0x6182ec` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 358 | `0x6182ec` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 83 | 806 | 723 |
| width | (register, 0x5040, 4) | ? | — | 83 | 653 | 570 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| y | (register, 0x5020, 4) | ? | — | 245 | 796 | 551 |
| Body | (register, 0x4010, 8) | ? | — | 229 | 798 | 569 |
| y_00 | (register, 0x5180, 4) | ? | — | 551 | 583 | 32 |
| Header | (register, 0x4008, 8) | ? | — | 464 | 553 | 89 |
| fVar3 | (unique, 0x10000255, 4) | ? | — | 4319 | 5147 | 828 |
| fVar3 | (unique, 0x10000259, 4) | ? | — | 4319 | 5148 | 829 |
| fVar3 | (register, 0x5000, 4) | ? | — | 317 | 4319 | 4002 |
| fVar3 | (register, 0x5000, 4) | ? | — | 779 | 784 | 5 |
| fVar3 | (register, 0x5160, 4) | ? | — | 549 | 583 | 34 |
| auVar2 | (register, 0x5000, 16) | ? | — | 2096 | 5158 | 3062 |
| auVar2 | (register, 0x5000, 16) | ? | — | 1991 | 2096 | 105 |
| auVar2 | (register, 0x5000, 16) | ? | — | 1993 | 2096 | 103 |
| auVar2 | (register, 0x5000, 16) | ? | — | 2093 | 5172 | 3079 |
| auVar2 | (register, 0x5000, 16) | ? | — | 2047 | 2093 | 46 |
| auVar2 | (register, 0x5000, 16) | ? | — | 2049 | 2093 | 44 |
| align | (register, 0x4018, 1) | ? | — | 172 | 661 | 489 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 229 | 245 | 16 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 553 | 583 | 30 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 798 | 806 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4408 | 5140 | 732 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4408 | 4409 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4409 | 4410 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4410 | 4411 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4411 | 4412 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4412 | 4413 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4413 | 4414 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4414 | 4415 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4403 | 4415 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| width | float | 1 |
| this | CMenuManager * | 1 |
| y | float | 1 |
| Body | char * | 1 |
| Header | char * | 1 |
| align | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x6180a4 | FLOAT_ADD@0x6180a4 |
| auVar2 | (register, 0x5000, 16) | 0x618048 | CAST@0x618048 |
| auVar2 | (register, 0x5000, 16) | 0x618250 | CAST@0x618250 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 68

## Decompiler AST

Nodes: 732 | Edges: 731

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617f50 | — |
| block_1 | BlockNode | B1 | 0x618044 | — |
| block_2 | BlockNode | B2 | 0x618048 | — |
| block_3 | BlockNode | B3 | 0x6180a0 | — |
| block_4 | BlockNode | B4 | 0x6180a4 | — |
| block_5 | BlockNode | B5 | 0x61815c | — |
| block_6 | BlockNode | B6 | 0x618164 | — |
| block_7 | BlockNode | B7 | 0x6181d8 | — |
| block_8 | BlockNode | B8 | 0x6181dc | — |
| block_9 | BlockNode | B9 | 0x6181e4 | — |
| block_10 | BlockNode | B10 | 0x61824c | — |
| block_11 | BlockNode | B11 | 0x618250 | — |
| block_12 | BlockNode | B12 | 0x6182cc | — |
| stmt_0 | StmtNode | assignment | 0x617f90 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x617f90 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x49742400, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x617f90 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0xc9742400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x617fac | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x617fb4 | 4 |
| expr_9 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x617fb8 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x617fc4 | 6 |
| expr_13 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x617fc4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x617fc4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 16) (unique, 0x10000265, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x617fc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000265, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x617fd8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x617fd8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xc9742400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x617fd8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x49742400, 4) | — | — |
| stmt_26 | StmtNode | call | 0x617fdc | 13 |
| expr_27 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x617fdc | 14 |
| expr_29 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000269, 16) | — | — |
| stmt_30 | StmtNode | assignment | 0x617fdc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x617fdc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x617fdc | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x617fdc | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x617fdc | 19 |
| expr_39 | ExprNode | (unique, 0x10000269, 16) (register, 0x5000, 16) | — | — |
| stmt_40 | StmtNode | assignment | 0x617fe4 | 20 |
| expr_41 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x617fe8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x617fec | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x617ff0 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x617ff0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x617ff0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 16) (unique, 0x10000279, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x617ff0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000279, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x617ff4 | 27 |
| expr_55 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x617ff4 | 28 |
| expr_57 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000027d, 16) | — | — |
| stmt_58 | StmtNode | assignment | 0x617ff4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x88, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x617ff4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x88, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x617ff4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x617ff4 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x617ff4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000027d, 16) (register, 0x5000, 16) | — | — |
| stmt_68 | StmtNode | assignment | 0x618000 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x618004 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x618008 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61800c | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61800c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61800c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 16) (unique, 0x1000028d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61800c | 40 |
| expr_81 | ExprNode | (unique, 0x1000028d, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x618010 | 41 |
| expr_83 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x618010 | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000291, 16) | — | — |
| stmt_86 | StmtNode | assignment | 0x618010 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x618010 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x618010 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x618010 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x618010 | 47 |
| expr_95 | ExprNode | (unique, 0x10000291, 16) (register, 0x5000, 16) | — | — |
| stmt_96 | StmtNode | call | 0x618018 | 48 |
| expr_97 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x618018 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x618018 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x618018 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x618018 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa9, 4) | — | — |
| stmt_106 | StmtNode | call | 0x618020 | 53 |
| expr_107 | ExprNode | None (ram, 0x32f160, 8), (register, 0x4018, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x618020 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xac, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x618020 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xac, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x618020 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xac, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x618020 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xac, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x618030 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x618034 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61803c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b124925, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x618044 | 61 |
| expr_123 | ExprNode | None (ram, 0x618048, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x618044 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 16) (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x618044 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 16) (unique, 0x100002a1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x618044 | 64 |
| expr_129 | ExprNode | (unique, 0x100002a1, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | call | 0x618048 | 65 |
| expr_131 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x618048 | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002a5, 16) | — | — |
| stmt_134 | StmtNode | assignment | 0x618048 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_136 | StmtNode | assignment | 0x618048 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x618048 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xdf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x618048 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x618048 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x618048 | 72 |
| expr_145 | ExprNode | (unique, 0x100002a5, 16) (register, 0x5000, 16) | — | — |
| stmt_146 | StmtNode | call | 0x618058 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100001e5, 8), (register,... | — | — |
| stmt_148 | StmtNode | assignment | 0x618058 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x618058 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x618058 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x618058 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x618058 | 78 |
| expr_157 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x618060 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_160 | StmtNode | call | 0x61806c | 80 |
| expr_161 | ExprNode | None (ram, 0x324830, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_162 | StmtNode | assignment | 0x61806c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61806c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61806c | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61806c | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x618070 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x618084 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc0800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x618088 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61808c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x618090 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3d492492, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x618094 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x618098 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6180a0 | 92 |
| expr_185 | ExprNode | None (ram, 0x6180a4, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6180a0 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x41b00000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6180a0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000255, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6180a0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000259, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6180a4 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6180a4 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x10000255, 4), (unique, 0x10000259, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6180a8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6180bc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6180bc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x6180bc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | call | 0x6180c0 | 102 |
| expr_205 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x6180c0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x153, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6180c0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000261, 4), (const, 0x153, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6180c0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000025d, 4), (const, 0x153, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6180c0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x153, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6180c0 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x153, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6180c0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000025d, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6180c0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000261, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6180c4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6180c8 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6180cc | 112 |
| expr_225 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6180cc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x163, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6180cc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x163, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6180cc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x163, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6180cc | 116 |
| expr_233 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x163, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6180cc | 117 |
| expr_235 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x163, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6180d0 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_238 | StmtNode | call | 0x6180e4 | 119 |
| expr_239 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const, 0xe1... | — | — |
| stmt_240 | StmtNode | assignment | 0x6180e4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x172, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6180e4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x172, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6180e4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x172, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6180e4 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x172, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6180e4 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x172, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6180e8 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_252 | StmtNode | call | 0x6180ec | 126 |
| expr_253 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6180ec | 127 |
| expr_255 | ExprNode | (unique, 0x100002b5, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6180ec | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x17b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6180ec | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x17b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6180ec | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x17b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6180ec | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6180ec | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x17b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6180ec | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (unique, 0x100002b5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6180f0 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_270 | StmtNode | call | 0x618104 | 135 |
| expr_271 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_272 | StmtNode | assignment | 0x618104 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x18d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x618104 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x18d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x618104 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x18d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x618104 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x618104 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x18d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x618108 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_284 | StmtNode | call | 0x61810c | 142 |
| expr_285 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61810c | 143 |
| expr_287 | ExprNode | (unique, 0x100002b9, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61810c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x196, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61810c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x196, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61810c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x196, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61810c | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x196, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61810c | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x196, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61810c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (unique, 0x100002b9, 4) | — | — |
| stmt_300 | StmtNode | call | 0x618114 | 150 |
| expr_301 | ExprNode | None (ram, 0x319c70, 8), (const, 0x2, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x618114 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x199, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x618114 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x199, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x618114 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x199, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x618114 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x199, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x618114 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x199, 4) | — | — |
| stmt_312 | StmtNode | call | 0x61811c | 156 |
| expr_313 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x61811c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x19c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61811c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x19c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61811c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x19c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61811c | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61811c | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19c, 4) | — | — |
| stmt_324 | StmtNode | call | 0x618124 | 162 |
| expr_325 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x618124 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x618124 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x618124 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x618124 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x618124 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61813c | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x618140 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x618148 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x618148 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 16) (unique, 0x100002bd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x618148 | 172 |
| expr_345 | ExprNode | (unique, 0x100002bd, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | call | 0x61814c | 173 |
| expr_347 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61814c | 174 |
| expr_349 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002c1, 16) | — | — |
| stmt_350 | StmtNode | assignment | 0x61814c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1c7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61814c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61814c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61814c | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61814c | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61814c | 180 |
| expr_361 | ExprNode | (unique, 0x100002c1, 16) (register, 0x5000, 16) | — | — |
| stmt_362 | StmtNode | assignment | 0x618150 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 16) (unique, 0x100002d1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x618150 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x618150 | 183 |
| expr_367 | ExprNode | (unique, 0x100002d1, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_368 | StmtNode | call | 0x618154 | 184 |
| expr_369 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x618154 | 185 |
| expr_371 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002d5, 16) | — | — |
| stmt_372 | StmtNode | assignment | 0x618154 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x618154 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1cf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x618154 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x618154 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1cf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x618154 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x618154 | 191 |
| expr_383 | ExprNode | (unique, 0x100002d5, 16) (register, 0x5000, 16) | — | — |
| stmt_384 | StmtNode | assignment | 0x618158 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x618158 | 193 |
| expr_387 | ExprNode | None (ram, 0x6181d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | load | 0x61815c | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x618160 | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x618160 | 196 |
| expr_393 | ExprNode | None (ram, 0x6181d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x61817c | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x618180 | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61818c | 199 |
| expr_399 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x44200000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x618190 | 200 |
| expr_401 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc3e00000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6181a8 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x41a00000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6181a8 | 202 |
| expr_405 | ExprNode | (register, 0x5160, 4) (stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6181ac | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x41800000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6181ac | 204 |
| expr_409 | ExprNode | (register, 0x5180, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | call | 0x6181b0 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100001ed, 8), (register,... | — | — |
| stmt_412 | StmtNode | assignment | 0x6181b0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x229, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6181b0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x229, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6181b0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x229, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6181b0 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x229, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6181b0 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x229, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6181b0 | 211 |
| expr_423 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_424 | StmtNode | call | 0x6181d4 | 212 |
| expr_425 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5180, 4), (regis... | — | — |
| stmt_426 | StmtNode | assignment | 0x6181d4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x247, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6181d4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x247, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6181d4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x247, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6181d4 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x247, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6181d4 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x247, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6181d8 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x6181d8 | 219 |
| expr_439 | ExprNode | None (ram, 0x6182cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6181d8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6181d8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x6181d8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6181d8 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6181d8 | 224 |
| expr_449 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_450 | StmtNode | load | 0x6181dc | 225 |
| expr_451 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6181e0 | 226 |
| expr_453 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x6181e0 | 227 |
| expr_455 | ExprNode | None (ram, 0x6182cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6181e8 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6181ec | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6181f0 | 230 |
| expr_461 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6181f0 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6181f0 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 16) (unique, 0x100002e5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6181f0 | 233 |
| expr_467 | ExprNode | (unique, 0x100002e5, 4) (register, 0x5000, 4) | — | — |
| stmt_468 | StmtNode | call | 0x6181f4 | 234 |
| expr_469 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6181f4 | 235 |
| expr_471 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002e9, 16) | — | — |
| stmt_472 | StmtNode | assignment | 0x6181f4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x262, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6181f4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x262, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6181f4 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x262, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6181f4 | 239 |
| expr_479 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x262, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6181f4 | 240 |
| expr_481 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x262, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6181f4 | 241 |
| expr_483 | ExprNode | (unique, 0x100002e9, 16) (register, 0x5000, 16) | — | — |
| stmt_484 | StmtNode | assignment | 0x6181fc | 242 |
| expr_485 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617f90 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 1 | 0x617f90 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x49742400, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x49742400, 4) | inferred |
| 2 | 0x617f90 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xc9742400, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xc9742400, 4) | inferred |
| 3 | 0x617fac | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 4 | 0x617fb4 | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 5 | 0x617fb8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 6 | 0x617fc4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 7 | 0x617fc4 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 8 | 0x617fc4 | (register, 0x5000, 16) = int_zext((unique, 0x10000265, 4)) | (register, 0x5000, 16) | (unique, 0x10000265, 4) | inferred |
| 9 | 0x617fc4 | (unique, 0x10000265, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000265, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x617fd8 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 11 | 0x617fd8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0xc9742400, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xc9742400, 4) | inferred |
| 12 | 0x617fd8 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x49742400, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x49742400, 4) | inferred |
| 13 | 0x617fdc | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 14 | 0x617fdc | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000269, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000269, 16) | inferred |
| 15 | 0x617fdc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | inferred |
| 16 | 0x617fdc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6f, 4) | inferred |
| 17 | 0x617fdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 18 | 0x617fdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 19 | 0x617fdc | (unique, 0x10000269, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000269, 16) | (register, 0x5000, 16) | inferred |
| 20 | 0x617fe4 | (register, 0x51e0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x617fe8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 22 | 0x617fec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 23 | 0x617ff0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 24 | 0x617ff0 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x617ff0 | (register, 0x5000, 16) = int_zext((unique, 0x10000279, 4)) | (register, 0x5000, 16) | (unique, 0x10000279, 4) | inferred |
| 26 | 0x617ff0 | (unique, 0x10000279, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000279, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x617ff4 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 28 | 0x617ff4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000027d, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000027d, 16) | inferred |
| 29 | 0x617ff4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x88, 4) | inferred |
| 30 | 0x617ff4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x88, 4) | inferred |
| 31 | 0x617ff4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88, 4) | inferred |
| 32 | 0x617ff4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88, 4) | inferred |
| 33 | 0x617ff4 | (unique, 0x1000027d, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000027d, 16) | (register, 0x5000, 16) | inferred |
| 34 | 0x618000 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 35 | 0x618004 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 36 | 0x618008 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 37 | 0x61800c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 38 | 0x61800c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x61800c | (register, 0x5000, 16) = int_zext((unique, 0x1000028d, 4)) | (register, 0x5000, 16) | (unique, 0x1000028d, 4) | inferred |
| 40 | 0x61800c | (unique, 0x1000028d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000028d, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x618010 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 42 | 0x618010 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000291, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000291, 16) | inferred |
| 43 | 0x618010 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | inferred |
| 44 | 0x618010 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa6, 4) | inferred |
| 45 | 0x618010 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 46 | 0x618010 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 47 | 0x618010 | (unique, 0x10000291, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000291, 16) | (register, 0x5000, 16) | inferred |
| 48 | 0x618018 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 49 | 0x618018 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | inferred |
| 50 | 0x618018 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | inferred |
| 51 | 0x618018 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa9, 4) | inferred |
| 52 | 0x618018 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa9, 4) | inferred |
| 53 | 0x618020 | (ram, 0x32f160, 8)((register, 0x4018, 1)) |  | (ram, 0x32f160, 8), (register, 0x4018, 1) | inferred |
| 54 | 0x618020 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xac, 4) | inferred |
| 55 | 0x618020 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xac, 4) | inferred |
| 56 | 0x618020 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xac, 4) | inferred |
| 57 | 0x618020 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xac, 4) | inferred |
| 58 | 0x618030 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 59 | 0x618034 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 60 | 0x61803c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b124925, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b124925, 4) | inferred |
| 61 | 0x618044 | if ((register, 0x108, 1)) goto (ram, 0x618048, 1) |  | (ram, 0x618048, 1), (register, 0x108, 1) | inferred |
| 62 | 0x618044 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 4)) | (register, 0x5000, 16) | (const, 0x3f800000, 4) | inferred |
| 63 | 0x618044 | (register, 0x5000, 16) = int_zext((unique, 0x100002a1, 4)) | (register, 0x5000, 16) | (unique, 0x100002a1, 4) | inferred |
| 64 | 0x618044 | (unique, 0x100002a1, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002a1, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x618048 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 66 | 0x618048 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002a5, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002a5, 16) | inferred |
| 67 | 0x618048 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 68 | 0x618048 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdf, 4) | inferred |
| 69 | 0x618048 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xdf, 4) | inferred |
| 70 | 0x618048 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 71 | 0x618048 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdf, 4) | inferred |
| 72 | 0x618048 | (unique, 0x100002a5, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002a5, 16) | (register, 0x5000, 16) | inferred |
| 73 | 0x618058 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100001e5, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100001e5, 8), (register, 0x4010, 8) | inferred |
| 74 | 0x618058 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe5, 4) | inferred |
| 75 | 0x618058 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe5, 4) | inferred |
| 76 | 0x618058 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe5, 4) | inferred |
| 77 | 0x618058 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe5, 4) | inferred |
| 78 | 0x618058 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 79 | 0x618060 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 80 | 0x61806c | (ram, 0x324830, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x324830, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 81 | 0x61806c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf5, 4) | inferred |
| 82 | 0x61806c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf5, 4) | inferred |
| 83 | 0x61806c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf5, 4) | inferred |
| 84 | 0x61806c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf5, 4) | inferred |
| 85 | 0x618070 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 86 | 0x618084 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff80, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc0800000, 4) | inferred |
| 87 | 0x618088 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 88 | 0x61808c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 89 | 0x618090 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3d492492, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3d492492, 4) | inferred |
| 90 | 0x618094 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 91 | 0x618098 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 92 | 0x6180a0 | if ((register, 0x108, 1)) goto (ram, 0x6180a4, 1) |  | (ram, 0x6180a4, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6180a0 | (register, 0x5000, 4) = copy((const, 0x41b00000, 4)) | (register, 0x5000, 4) | (const, 0x41b00000, 4) | inferred |
| 94 | 0x6180a0 | (unique, 0x10000255, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000255, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x6180a0 | (unique, 0x10000259, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000259, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x6180a4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x6180a4 | (register, 0x5000, 4) = phi((unique, 0x10000255, 4), (unique, 0x10000259, 4)) | (register, 0x5000, 4) | (unique, 0x10000255, 4), (unique, 0x10000259, 4) | inferred |
| 98 | 0x6180a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 99 | 0x6180bc | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6180bc | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 101 | 0x6180bc | (stack, 0xffffffffffffff8c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x6180c0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xbe, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 103 | 0x6180c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x153, 4) | inferred |
| 104 | 0x6180c0 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000261, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000261, 4), (const, 0x153, 4) | inferred |
| 105 | 0x6180c0 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000025d, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000025d, 4), (const, 0x153, 4) | inferred |
| 106 | 0x6180c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x153, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x153, 4) | inferred |
| 107 | 0x6180c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x153, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x153, 4) | inferred |
| 108 | 0x6180c0 | (unique, 0x1000025d, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000025d, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 109 | 0x6180c0 | (unique, 0x10000261, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000261, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x6180c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 111 | 0x6180c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 112 | 0x6180cc | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x6180cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x163, 4) | inferred |
| 114 | 0x6180cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x163, 4) | inferred |
| 115 | 0x6180cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x163, 4) | inferred |
| 116 | 0x6180cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x163, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x163, 4) | inferred |
| 117 | 0x6180cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x163, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x163, 4) | inferred |
| 118 | 0x6180d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 119 | 0x6180e4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const,... | inferred |
| 120 | 0x6180e4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x172, 4) | inferred |
| 121 | 0x6180e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x172, 4) | inferred |
| 122 | 0x6180e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x172, 4) | inferred |
| 123 | 0x6180e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x172, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x172, 4) | inferred |
| 124 | 0x6180e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x172, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x172, 4) | inferred |
| 125 | 0x6180e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 126 | 0x6180ec | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 127 | 0x6180ec | (unique, 0x100002b5, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b5, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 128 | 0x6180ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17b, 4) | inferred |
| 129 | 0x6180ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17b, 4) | inferred |
| 130 | 0x6180ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17b, 4) | inferred |
| 131 | 0x6180ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17b, 4) | inferred |
| 132 | 0x6180ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17b, 4) | inferred |
| 133 | 0x6180ec | (register, 0x4000, 4) = cast((unique, 0x100002b5, 4)) | (register, 0x4000, 4) | (unique, 0x100002b5, 4) | inferred |
| 134 | 0x6180f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 135 | 0x618104 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 136 | 0x618104 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18d, 4) | inferred |
| 137 | 0x618104 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18d, 4) | inferred |
| 138 | 0x618104 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x18d, 4) | inferred |
| 139 | 0x618104 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18d, 4) | inferred |
| 140 | 0x618104 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18d, 4) | inferred |
| 141 | 0x618108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 142 | 0x61810c | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 143 | 0x61810c | (unique, 0x100002b9, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b9, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 144 | 0x61810c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x196, 4) | inferred |
| 145 | 0x61810c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x196, 4) | inferred |
| 146 | 0x61810c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x196, 4) | inferred |
| 147 | 0x61810c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x196, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x196, 4) | inferred |
| 148 | 0x61810c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x196, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x196, 4) | inferred |
| 149 | 0x61810c | (register, 0x4000, 4) = cast((unique, 0x100002b9, 4)) | (register, 0x4000, 4) | (unique, 0x100002b9, 4) | inferred |
| 150 | 0x618114 | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 151 | 0x618114 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x199, 4) | inferred |
| 152 | 0x618114 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x199, 4) | inferred |
| 153 | 0x618114 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x199, 4) | inferred |
| 154 | 0x618114 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x199, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x199, 4) | inferred |
| 155 | 0x618114 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x199, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x199, 4) | inferred |
| 156 | 0x61811c | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 157 | 0x61811c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19c, 4) | inferred |
| 158 | 0x61811c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19c, 4) | inferred |
| 159 | 0x61811c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x19c, 4) | inferred |
| 160 | 0x61811c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19c, 4) | inferred |
| 161 | 0x61811c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19c, 4) | inferred |
| 162 | 0x618124 | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 163 | 0x618124 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a0, 4) | inferred |
| 164 | 0x618124 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | inferred |
| 165 | 0x618124 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | inferred |
| 166 | 0x618124 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a0, 4) | inferred |
| 167 | 0x618124 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a0, 4) | inferred |
| 168 | 0x61813c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 169 | 0x618140 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 170 | 0x618148 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fb33333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fb33333, 4) | inferred |
| 171 | 0x618148 | (register, 0x5000, 16) = int_zext((unique, 0x100002bd, 4)) | (register, 0x5000, 16) | (unique, 0x100002bd, 4) | inferred |
| 172 | 0x618148 | (unique, 0x100002bd, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002bd, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x61814c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 174 | 0x61814c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002c1, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002c1, 16) | inferred |
| 175 | 0x61814c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c7, 4) | inferred |
| 176 | 0x61814c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4) | inferred |
| 177 | 0x61814c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4) | inferred |
| 178 | 0x61814c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c7, 4) | inferred |
| 179 | 0x61814c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c7, 4) | inferred |
| 180 | 0x61814c | (unique, 0x100002c1, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002c1, 16) | (register, 0x5000, 16) | inferred |
| 181 | 0x618150 | (register, 0x5000, 16) = int_zext((unique, 0x100002d1, 4)) | (register, 0x5000, 16) | (unique, 0x100002d1, 4) | inferred |
| 182 | 0x618150 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 183 | 0x618150 | (unique, 0x100002d1, 4) = cast((stack, 0xffffffffffffff88, 4)) | (unique, 0x100002d1, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 184 | 0x618154 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 185 | 0x618154 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002d5, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002d5, 16) | inferred |
| 186 | 0x618154 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4) | inferred |
| 187 | 0x618154 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1cf, 4) | inferred |
| 188 | 0x618154 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4) | inferred |
| 189 | 0x618154 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cf, 4) | inferred |
| 190 | 0x618154 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1cf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | inferred |
| 191 | 0x618154 | (unique, 0x100002d5, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002d5, 16) | (register, 0x5000, 16) | inferred |
| 192 | 0x618158 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 193 | 0x618158 | if ((unique, 0x31600, 1)) goto (ram, 0x6181d8, 1) |  | (ram, 0x6181d8, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x61815c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 195 | 0x618160 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 196 | 0x618160 | if ((unique, 0x31500, 1)) goto (ram, 0x6181d8, 1) |  | (ram, 0x6181d8, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x61817c | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 198 | 0x618180 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 199 | 0x61818c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x44200000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x44200000, 4) | inferred |
| 200 | 0x618190 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0xc3e00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc3e00000, 4) | inferred |
| 201 | 0x6181a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41a00000, 4) | inferred |
| 202 | 0x6181a8 | (register, 0x5160, 4) = float_add((stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x6181ac | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x41800000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x41800000, 4) | inferred |
| 204 | 0x6181ac | (register, 0x5180, 4) = float_add((stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x6181b0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100001ed, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100001ed, 8), (register, 0x4008, 8) | inferred |
| 206 | 0x6181b0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x229, 4) | inferred |
| 207 | 0x6181b0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x229, 4) | inferred |
| 208 | 0x6181b0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x229, 4) | inferred |
| 209 | 0x6181b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x229, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x229, 4) | inferred |
| 210 | 0x6181b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x229, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x229, 4) | inferred |
| 211 | 0x6181b0 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 212 | 0x6181d4 | (ram, 0x329bc0, 8)((register, 0x5160, 4), (register, 0x5180, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5180, 4), (... | inferred |
| 213 | 0x6181d4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x247, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x247, 4) | inferred |
| 214 | 0x6181d4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x247, 4) | inferred |
| 215 | 0x6181d4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x247, 4) | inferred |
| 216 | 0x6181d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x247, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x247, 4) | inferred |
| 217 | 0x6181d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x247, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x247, 4) | inferred |
| 218 | 0x6181d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6181d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6182cc, 1) |  | (ram, 0x6182cc, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x6181d8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 221 | 0x6181d8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 222 | 0x6181d8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 223 | 0x6181d8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 224 | 0x6181d8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 225 | 0x6181dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 226 | 0x6181e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 227 | 0x6181e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6182cc, 1) |  | (ram, 0x6182cc, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x6181e8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 229 | 0x6181ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 230 | 0x6181f0 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 231 | 0x6181f0 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 232 | 0x6181f0 | (register, 0x5000, 16) = int_zext((unique, 0x100002e5, 4)) | (register, 0x5000, 16) | (unique, 0x100002e5, 4) | inferred |
| 233 | 0x6181f0 | (unique, 0x100002e5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002e5, 4) | (register, 0x5000, 4) | inferred |
| 234 | 0x6181f4 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 235 | 0x6181f4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002e9, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002e9, 16) | inferred |
| 236 | 0x6181f4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x262, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x262, 4) | inferred |
| 237 | 0x6181f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x262, 4) | inferred |
| 238 | 0x6181f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x262, 4) | inferred |
| 239 | 0x6181f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x262, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x262, 4) | inferred |
| 240 | 0x6181f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x262, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x262, 4) | inferred |
| 241 | 0x6181f4 | (unique, 0x100002e9, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002e9, 16) | (register, 0x5000, 16) | inferred |
| 242 | 0x6181fc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 243 | 0x618200 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 244 | 0x618204 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 245 | 0x618204 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x618204 | (register, 0x5000, 16) = int_zext((unique, 0x100002f9, 4)) | (register, 0x5000, 16) | (unique, 0x100002f9, 4) | inferred |
| 247 | 0x618204 | (unique, 0x100002f9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002f9, 4) | (register, 0x5000, 4) | inferred |
| 248 | 0x618208 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 249 | 0x618208 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002fd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002fd, 16) | inferred |
| 250 | 0x618208 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x276, 4) | inferred |
| 251 | 0x618208 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x276, 4) | inferred |
| 252 | 0x618208 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x276, 4) | inferred |
| 253 | 0x618208 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x276, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x276, 4) | inferred |
| 254 | 0x618208 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x276, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x276, 4) | inferred |
| 255 | 0x618208 | (unique, 0x100002fd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002fd, 16) | (register, 0x5000, 16) | inferred |
| 256 | 0x618210 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 257 | 0x618214 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 258 | 0x618218 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 259 | 0x61821c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 260 | 0x61821c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x61821c | (register, 0x5000, 16) = int_zext((unique, 0x1000030d, 4)) | (register, 0x5000, 16) | (unique, 0x1000030d, 4) | inferred |
| 262 | 0x61821c | (unique, 0x1000030d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000030d, 4) | (register, 0x5000, 4) | inferred |
| 263 | 0x618220 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 264 | 0x618220 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000311, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000311, 16) | inferred |
| 265 | 0x618220 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x28f, 4) | inferred |
| 266 | 0x618220 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x28f, 4) | inferred |
| 267 | 0x618220 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x28f, 4) | inferred |
| 268 | 0x618220 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28f, 4) | inferred |
| 269 | 0x618220 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x28f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x28f, 4) | inferred |
| 270 | 0x618220 | (unique, 0x10000311, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000311, 16) | (register, 0x5000, 16) | inferred |
| 271 | 0x618228 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 272 | 0x618228 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x292, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x292, 4) | inferred |
| 273 | 0x618228 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x292, 4) | inferred |
| 274 | 0x618228 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x292, 4) | inferred |
| 275 | 0x618228 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x292, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x292, 4) | inferred |
| 276 | 0x618228 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x292, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x292, 4) | inferred |
| 277 | 0x618230 | (ram, 0x32f160, 8)((register, 0x4018, 1)) |  | (ram, 0x32f160, 8), (register, 0x4018, 1) | inferred |
| 278 | 0x618230 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x295, 4) | inferred |
| 279 | 0x618230 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x295, 4) | inferred |
| 280 | 0x618230 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x295, 4) | inferred |
| 281 | 0x618230 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x295, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x295, 4) | inferred |
| 282 | 0x618230 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x295, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x295, 4) | inferred |
| 283 | 0x61823c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 284 | 0x618240 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b124925, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b124925, 4) | inferred |
| 285 | 0x618244 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 286 | 0x61824c | if ((register, 0x108, 1)) goto (ram, 0x618250, 1) |  | (ram, 0x618250, 1), (register, 0x108, 1) | inferred |
| 287 | 0x61824c | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 4)) | (register, 0x5000, 16) | (const, 0x3f800000, 4) | inferred |
| 288 | 0x61824c | (register, 0x5000, 16) = int_zext((unique, 0x10000321, 4)) | (register, 0x5000, 16) | (unique, 0x10000321, 4) | inferred |
| 289 | 0x61824c | (unique, 0x10000321, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000321, 4) | (register, 0x5000, 4) | inferred |
| 290 | 0x618250 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 291 | 0x618250 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000325, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000325, 16) | inferred |
| 292 | 0x618250 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 293 | 0x618250 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2c5, 4) | inferred |
| 294 | 0x618250 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2c5, 4) | inferred |
| 295 | 0x618250 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2c5, 4) | inferred |
| 296 | 0x618250 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c5, 4) | inferred |
| 297 | 0x618250 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c5, 4) | inferred |
| 298 | 0x618250 | (unique, 0x10000325, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000325, 16) | (register, 0x5000, 16) | inferred |
| 299 | 0x618264 | (ram, 0x324270, 8)((unique, 0x100001dd, 8), (const, 0x3, 1)) |  | (ram, 0x324270, 8), (unique, 0x100001dd, 8), (const, 0x3, 1) | inferred |
| 300 | 0x618264 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2d4, 4) | inferred |
| 301 | 0x618264 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4) | inferred |
| 302 | 0x618264 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4) | inferred |
| 303 | 0x618264 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d4, 4) | inferred |
| 304 | 0x618264 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d4, 4) | inferred |
| 305 | 0x618264 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 306 | 0x618268 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 307 | 0x61826c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 308 | 0x61826c | (unique, 0x10000335, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000335, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 309 | 0x61826c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2dd, 4) | inferred |
| 310 | 0x61826c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2dd, 4) | inferred |
| 311 | 0x61826c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2dd, 4) | inferred |
| 312 | 0x61826c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2dd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2dd, 4) | inferred |
| 313 | 0x61826c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2dd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2dd, 4) | inferred |
| 314 | 0x61826c | (register, 0x4000, 4) = cast((unique, 0x10000335, 4)) | (register, 0x4000, 4) | (unique, 0x10000335, 4) | inferred |
| 315 | 0x618274 | (ram, 0x32a750, 8)((const, 0x2, 1)) |  | (ram, 0x32a750, 8), (const, 0x2, 1) | inferred |
| 316 | 0x618274 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2e0, 4) | inferred |
| 317 | 0x618274 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e0, 4) | inferred |
| 318 | 0x618274 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2e0, 4) | inferred |
| 319 | 0x618274 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e0, 4) | inferred |
| 320 | 0x618274 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e0, 4) | inferred |
| 321 | 0x618278 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 322 | 0x61828c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 323 | 0x61828c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2f2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2f2, 4) | inferred |
| 324 | 0x61828c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2f2, 4) | inferred |
| 325 | 0x61828c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2f2, 4) | inferred |
| 326 | 0x61828c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f2, 4) | inferred |
| 327 | 0x61828c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f2, 4) | inferred |
| 328 | 0x618290 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 329 | 0x618294 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 330 | 0x618294 | (unique, 0x10000339, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000339, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 331 | 0x618294 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2fb, 4) | inferred |
| 332 | 0x618294 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4) | inferred |
| 333 | 0x618294 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4) | inferred |
| 334 | 0x618294 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2fb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2fb, 4) | inferred |
| 335 | 0x618294 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2fb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2fb, 4) | inferred |
| 336 | 0x618294 | (register, 0x4000, 4) = cast((unique, 0x10000339, 4)) | (register, 0x4000, 4) | (unique, 0x10000339, 4) | inferred |
| 337 | 0x6182a8 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 338 | 0x6182ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 339 | 0x6182b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41700000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 340 | 0x6182b8 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x6182bc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100001f5, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100001f5, 8), (register, 0x4010, 8) | inferred |
| 342 | 0x6182bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x31e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x31e, 4) | inferred |
| 343 | 0x6182bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x31e, 4) | inferred |
| 344 | 0x6182bc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x31e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x31e, 4) | inferred |
| 345 | 0x6182bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31e, 4) | inferred |
| 346 | 0x6182bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31e, 4) | inferred |
| 347 | 0x6182bc | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 348 | 0x6182c8 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5120, 4), (... | inferred |
| 349 | 0x6182c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x326, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x326, 4) | inferred |
| 350 | 0x6182c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x326, 4) | inferred |
| 351 | 0x6182c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x326, 4) | inferred |
| 352 | 0x6182c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x326, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x326, 4) | inferred |
| 353 | 0x6182c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x326, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x326, 4) | inferred |
| 354 | 0x6182cc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 355 | 0x6182cc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 356 | 0x6182ec | return  |  | (const, 0x0, 8) | inferred |
| 357 | 0x6182ec | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 358 | 0x6182ec | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x617f50\n0x618044"]
    BB1["Block 1\n0x618044\n0x618044"]
    BB2["Block 2\n0x618048\n0x6180a0"]
    BB3["Block 3\n0x6180a0\n0x6180a0"]
    BB4["Block 4\n0x6180a4\n0x618158"]
    BB5["Block 5\n0x61815c\n0x618160"]
    BB6["Block 6\n0x618164\n0x6181d4"]
    BB7["Block 7\n0x6181d8\n0x6181d8"]
    BB8["Block 8\n0x6181dc\n0x6181e0"]
    BB9["Block 9\n0x6181e4\n0x61824c"]
    BB10["Block 10\n0x61824c\n0x61824c"]
    BB11["Block 11\n0x618250\n0x6182c8"]
    BB12["Block 12\n0x6182cc\n0x6182ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617f50 | 0x618044 | 0 | 2 |
| 1 | 0x618044 | 0x618044 | 1 | 1 |
| 2 | 0x618048 | 0x6180a0 | 2 | 2 |
| 3 | 0x6180a0 | 0x6180a0 | 1 | 1 |
| 4 | 0x6180a4 | 0x618158 | 2 | 2 |
| 5 | 0x61815c | 0x618160 | 1 | 2 |
| 6 | 0x618164 | 0x6181d4 | 1 | 1 |
| 7 | 0x6181d8 | 0x6181d8 | 3 | 2 |
| 8 | 0x6181dc | 0x6181e0 | 1 | 2 |
| 9 | 0x6181e4 | 0x61824c | 1 | 2 |
| 10 | 0x61824c | 0x61824c | 1 | 1 |
| 11 | 0x618250 | 0x6182c8 | 2 | 1 |
| 12 | 0x6182cc | 0x6182ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x617f50\n0x61815b"]
    BB1["Block 1\n0x61815c\n0x618163"]
    BB2["Block 2\n0x618164\n0x6181d7"]
    BB3["Block 3\n0x6181d8\n0x6181db"]
    BB4["Block 4\n0x6181dc\n0x6181e3"]
    BB5["Block 5\n0x6181e4\n0x6182cb"]
    BB6["Block 6\n0x6182cc\n0x6182ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617f50 | 0x61815b | 131 |
| 1 | 0x61815c | 0x618163 | 2 |
| 2 | 0x618164 | 0x6181d7 | 29 |
| 3 | 0x6181d8 | 0x6181db | 1 |
| 4 | 0x6181dc | 0x6181e3 | 2 |
| 5 | 0x6181e4 | 0x6182cb | 58 |
| 6 | 0x6182cc | 0x6182ef | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | width | float |
| parameter | this | CMenuManager * |
| parameter | y | float |
| parameter | Body | char * |
| parameter | Header | char * |
| parameter | align | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324830, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawWindowedText["DrawWindowedText"]
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> DrawWindowedText
    SetWrapx_callee["SetWrapx"]
    DrawWindowedText -->|"call"| SetWrapx_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DrawWindowedText -->|"call"| SetRightJustifyWrap_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawWindowedText -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawWindowedText -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    DrawWindowedText -->|"call"| SetOrientation_callee
    SetScale_callee["SetScale"]
    DrawWindowedText -->|"call"| SetScale_callee
    Get_callee["Get"]
    DrawWindowedText -->|"call"| Get_callee
    GetTextRect_callee["GetTextRect"]
    DrawWindowedText -->|"call"| GetTextRect_callee
    CRGBA_callee["CRGBA"]
    DrawWindowedText -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawWindowedText -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawWindowedText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawWindowedText -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    DrawWindowedText -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawWindowedText -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    DrawWindowedText -->|"call"| SetEdge_callee
    SetOrientation_callee["SetOrientation"]
    DrawWindowedText -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawWindowedText -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    DrawWindowedText -->|"call"| SetScale_callee
    SetWrapx_callee["SetWrapx"]
    DrawWindowedText -->|"call"| SetWrapx_callee
    Get_callee["Get"]
    DrawWindowedText -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawWindowedText -->|"call"| PrintString_callee
    SetWrapx_callee["SetWrapx"]
    DrawWindowedText -->|"call"| SetWrapx_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DrawWindowedText -->|"call"| SetRightJustifyWrap_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawWindowedText -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawWindowedText -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    DrawWindowedText -->|"call"| SetOrientation_callee
    SetScale_callee["SetScale"]
    DrawWindowedText -->|"call"| SetScale_callee
    GetRGBA_callee["GetRGBA"]
    DrawWindowedText -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DrawWindowedText -->|"call"| SetColor_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    DrawWindowedText -->|"call"| SetDropShadowPosition_callee
    CRGBA_callee["CRGBA"]
    DrawWindowedText -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawWindowedText -->|"call"| SetDropColor_callee
    Get_callee["Get"]
    DrawWindowedText -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawWindowedText -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawWindowedText` | `CMenuManager` | `0x3239d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWrapx` | `CFont` | `0x32a390` | `0x617fdc` | No | Yes | SetWrapx |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x617ff4` | No | Yes | SetRightJustifyWrap |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x618010` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x618018` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x618020` | No | Yes | SetOrientation |
| `SetScale` | `CFont` | `0x320440` | `0x618048` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x618058` | No | Yes | Get |
| `GetTextRect` | `CFont` | `0x324830` | `0x61806c` | No | Yes | GetTextRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6180c0` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x6180cc` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6180e4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x6180ec` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x618104` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61810c` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x618114` | No | Yes | SetEdge |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61811c` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x618124` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x61814c` | No | Yes | SetScale |
| `SetWrapx` | `CFont` | `0x32a390` | `0x618154` | No | Yes | SetWrapx |
| `Get` | `CText` | `0x319730` | `0x6181b0` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x6181d4` | No | Yes | PrintString |
| `SetWrapx` | `CFont` | `0x32a390` | `0x6181f4` | No | Yes | SetWrapx |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x618208` | No | Yes | SetRightJustifyWrap |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x618220` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x618228` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x618230` | No | Yes | SetOrientation |
| `SetScale` | `CFont` | `0x320440` | `0x618250` | No | Yes | SetScale |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x618264` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61826c` | No | Yes | SetColor |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x618274` | No | Yes | SetDropShadowPosition |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61828c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x618294` | No | Yes | SetDropColor |
| `Get` | `CText` | `0x319730` | `0x6182bc` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x6182c8` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d98` | — | — | DATA | No | Yes |
| `0x3239dc` | CMenuManager::DrawWindowedText | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a038` | — | — | INDIRECTION | No | Yes |
| `0x8d6640` | — | — | DATA | No | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

