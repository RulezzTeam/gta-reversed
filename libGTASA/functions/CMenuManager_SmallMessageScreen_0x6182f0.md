# Function: `SmallMessageScreen`

> **Qualified Name:** `CMenuManager::SmallMessageScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6182f0` |
| **Signature** | `void SmallMessageScreen(CMenuManager * this, char * pMsg)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x6182f0` .. `0x6185c7` |

## Function Metadata

**Comment:**

Frontend.cpp:2891
DWARF DIE: aee218
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SmallMessageScreen(CMenuManager * this, char * pMsg)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6182f0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SmallMessageScreen(CMenuManager * this, char * pMsg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetNumberLines @ 0x32eb70 | CFont
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: float | float
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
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

/* Frontend.cpp:2891
   DWARF DIE: aee218
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SmallMessageScreen(CMenuManager * this, char * pMsg) */

void __thiscall CMenuManager::SmallMessageScreen(CMenuManager *this,char *pMsg)

{
  Int16 IVar1;
  int iVar2;
  GxtChar *pGVar3;
  float fVar4;
  undefined1[16] auVar5 [16];
  float fVar6;
  CRGBA aCStack_78 [2];
  CRect local_70;
  
                    /* Unresolved local var: Int32 y_position@[???]
                       Unresolved local var: GxtChar * pMessageString@[???]
                       Unresolved local var: Int32 num_lines@[???] */
  CFont::SetBackground('\0','\0');
  CFont::SetProportional('\x01');
  CFont::SetFontStyle('\x01');
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 430.0)));
  CFont::SetOrientation('\0');
  CHudColours::GetRGBA(&HudColour,'\x05');
  CFont::SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x28));
  CFont::SetDropShadowPosition('\0');
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  auVar5 = ZEXT416(0x3f800000);
  if (RsGlobal.screenHeight != 0x1c0) {
    auVar5 = ZEXT416((uint)((float)RsGlobal.screenHeight * 0.002232143));
  }
  CFont::SetScale((float)(float16)auVar5);
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  local_70.left = 95.0;
  if (RsGlobal.screenWidth != 0x280) {
    local_70.left = (float)RsGlobal.screenWidth * 0.1484375;
  }
  local_70.top = (float)RsGlobal.screenHeight;
  local_70.bottom = 125.0;
  if (RsGlobal.screenHeight != 0x1c0) {
    local_70.bottom = local_70.top * 0.27901787;
  }
  fVar4 = 165.0;
  if (RsGlobal.screenHeight != 0x1c0) {
    fVar4 = local_70.top * 0.36830357;
  }
  local_70.right = (float)RsGlobal.screenWidth - local_70.left;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_70.top = local_70.top - fVar4;
  CRGBA::CRGBA(aCStack_78,'\0','\0','\0',0xff);
                    /* Begin: inline void DrawWindow(CMenuManager * this, CRect * Rectangle, char *
                       Header, uint8 FadedAmount, CRGBA colour, uint8 swirls, bool8 background) */
  CSprite2d::DrawRect(&local_70,aCStack_78);
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  fVar4 = 320.0;
  if (RsGlobal.screenWidth != 0x280) {
    fVar4 = (float)RsGlobal.screenWidth * 0.5;
  }
  fVar6 = 135.0;
  if (RsGlobal.screenHeight != 0x1c0) {
    fVar6 = (float)RsGlobal.screenHeight * 0.3013393;
  }
  pGVar3 = CText::Get(&TheText,pMsg);
  IVar1 = CFont::GetNumberLines(fVar4,fVar6,pGVar3);
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
  if (IVar1 < 2) {
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
    if (RsGlobal.screenHeight == 0x1c0) {
      fVar4 = 190.0;
    }
    else {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: float new_size@[???] */
      fVar4 = (float)RsGlobal.screenHeight * 0.42410713;
    }
  }
  else {
    if (RsGlobal.screenHeight == 0x1c0) {
      fVar4 = 200.0;
      fVar6 = 9.0;
    }
    else {
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_10_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      fVar4 = (float)RsGlobal.screenHeight * 0.44642857;
      fVar6 = (float)RsGlobal.screenHeight * 0.020089285;
    }
    fVar4 = fVar4 - (float)(int)IVar1 * fVar6;
  }
  pGVar3 = CText::Get(&TheText,pMsg);
  if ((TheText.bTextIsLoaded == '\0') &&
     ((((iVar2 = strcasecmp("NOCD",pMsg), iVar2 != 0 ||
        (iVar2 = strcasecmp("OPENCD",pMsg), iVar2 != 0)) ||
       (iVar2 = strcasecmp("WRONGCD",pMsg), iVar2 != 0)) ||
      (iVar2 = strcasecmp("CDERROR",pMsg), iVar2 != 0)))) {
    AsciiToGxtChar(TheText.LoadedCDErrorText,pGVar3);
  }
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_12_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  fVar6 = 320.0;
  if (RsGlobal.screenWidth != 0x280) {
    fVar6 = (float)RsGlobal.screenWidth * 0.5;
  }
  CFont::PrintString(fVar6,(float)(int)fVar4,pGVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61830c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61831c` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 2 | `0x61831c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x61831c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x61831c` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x618324` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 6 | `0x618324` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x618324` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x618324` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61832c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 10 | `0x61832c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61832c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61832c` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61834c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 14 | `0x618350` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 15 | `0x618354` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43d70000, 4)` | Floating-point multiplication |
| 16 | `0x618354` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001f9, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x618354` | **CAST** | `(unique, 0x100001f9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 18 | `0x618358` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 19 | `0x618358` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001fd, 16)` | P-code operation |
| 20 | `0x618358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x618358` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x618358` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x618358` | **CAST** | `(unique, 0x100001fd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 24 | `0x618360` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x618360` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x618360` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x618360` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x618374` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000179, 8), (const, 0x5, 1)` | Direct function call |
| 29 | `0x618374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x618374` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x618374` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x618374` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x618378` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x100000d0, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 34 | `0x61837c` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x1000020d, 4)` | Direct function call |
| 35 | `0x61837c` | **SUBPIECE** | `(unique, 0x100000d0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x61837c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61837c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61837c` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61837c` | **CAST** | `(unique, 0x1000020d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 40 | `0x618384` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x0, 1)` | Direct function call |
| 41 | `0x618384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x618384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x618384` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x618394` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 45 | `0x618398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x61839c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| 47 | `0x6183a4` | **CBRANCH** | `` | `(ram, 0x6183a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6183a4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x6183a4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000211, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x6183a4` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 51 | `0x6183a8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 52 | `0x6183a8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000215, 16)` | P-code operation |
| 53 | `0x6183a8` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6183a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6183a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6183a8` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6183a8` | **CAST** | `(unique, 0x10000215, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 58 | `0x6183bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| 59 | `0x6183cc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| 60 | `0x6183d0` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x43250000, 4)` | Direct copy/assignment of a value |
| 61 | `0x6183dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6183e4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 63 | `0x6183e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 64 | `0x6183ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (const, 0x3e180000, 4)` | Floating-point multiplication |
| 65 | `0x6183f0` | **CBRANCH** | `` | `(ram, 0x6183f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6183f0` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 67 | `0x6183f0` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 68 | `0x6183f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 69 | `0x6183f4` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6183f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 71 | `0x6183fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x618400` | **CBRANCH** | `` | `(ram, 0x618404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x618400` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 74 | `0x618400` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 75 | `0x618404` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3ebc9249, 4)` | Floating-point multiplication |
| 76 | `0x618404` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x618408` | **CBRANCH** | `` | `(ram, 0x61840c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x618408` | **COPY** | `(unique, 0x100001d1, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x618408` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 80 | `0x61840c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x1000014c, 4)` | Floating-point subtraction |
| 81 | `0x61840c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x618414` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 83 | `0x61842c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 84 | `0x61842c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000014c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61842c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61842c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5080, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61842c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5040, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61842c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61842c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61842c` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x618430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x618434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x618438` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 94 | `0x618438` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x618438` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x618438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x618438` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x618438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x618438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x618438` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x618444` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x43a00000, 4)` | Direct copy/assignment of a value |
| 102 | `0x61845c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43070000, 4)` | Direct copy/assignment of a value |
| 103 | `0x618460` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 104 | `0x618468` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3e9a4925, 4)` | Floating-point multiplication |
| 105 | `0x61846c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 106 | `0x618470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 107 | `0x618474` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 108 | `0x618478` | **CBRANCH** | `` | `(ram, 0x61847c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x618478` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 110 | `0x618478` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 111 | `0x61847c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x61847c` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x618488` | **CBRANCH** | `` | `(ram, 0x61848c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x618488` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 115 | `0x618488` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 116 | `0x61848c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000181, 8), (register, 0x4008, 8)` | Direct function call |
| 117 | `0x61848c` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100001e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x61848c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61848c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61848c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61848c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61848c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61848c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61848c` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61848c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x618498` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (unique, 0x10000110, 4), (unique, 0x10000114, 4),...` | Direct function call |
| 127 | `0x618498` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x618498` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x618498` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x618498` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x618498` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x618498` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x618498` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6184a0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x6184a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 136 | `0x6184a8` | **CBRANCH** | `` | `(ram, 0x6184c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6184ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 138 | `0x6184b0` | **CBRANCH** | `` | `(ram, 0x6184d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6184b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| 140 | `0x6184bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 141 | `0x6184c0` | **BRANCH** | `` | `(ram, 0x6184f4, 1)` | Unconditional jump to target address |
| 142 | `0x6184c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 143 | `0x6184c8` | **CBRANCH** | `` | `(ram, 0x618500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6184d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x433e0000, 4)` | Direct copy/assignment of a value |
| 145 | `0x6184d4` | **BRANCH** | `` | `(ram, 0x618510, 1)` | Unconditional jump to target address |
| 146 | `0x6184e8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 147 | `0x6184ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3ee49249, 4)` | Floating-point multiplication |
| 148 | `0x6184f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3ca49249, 4)` | Floating-point multiplication |
| 149 | `0x6184f4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 150 | `0x6184f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6184f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6184f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 153 | `0x6184f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 154 | `0x6184fc` | **BRANCH** | `` | `(ram, 0x618510, 1)` | Unconditional jump to target address |
| 155 | `0x618508` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 156 | `0x61850c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3ed92492, 4)` | Floating-point multiplication |
| 157 | `0x618510` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x618518` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 159 | `0x61851c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000189, 8), (register, 0x4008, 8)` | Direct function call |
| 160 | `0x61851c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61851c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61851c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61851c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61851c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61851c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61851c` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61851c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x618528` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xda08ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x618528` | **CBRANCH** | `` | `(ram, 0x618588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x618538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000159, 8), (register, 0x4008, 8)` | Direct function call |
| 171 | `0x618538` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x618538` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x618538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x618538` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x618538` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x618538` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x618538` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x618538` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x8530ee, 8)` | Direct copy/assignment of a value |
| 179 | `0x61853c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x61853c` | **CBRANCH** | `` | `(ram, 0x61857c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x61854c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000161, 8), (register, 0x4008, 8)` | Direct function call |
| 182 | `0x61854c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61854c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61854c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61854c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61854c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61854c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61854c` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61854c` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x8530f3, 8)` | Direct copy/assignment of a value |
| 190 | `0x618550` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x618550` | **CBRANCH** | `` | `(ram, 0x61857c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x618560` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000169, 8), (register, 0x4008, 8)` | Direct function call |
| 193 | `0x618560` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x618560` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x618560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x618560` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x618560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x618560` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x618560` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x618560` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x8530fa, 8)` | Direct copy/assignment of a value |
| 201 | `0x618564` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x618564` | **CBRANCH** | `` | `(ram, 0x61857c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x618574` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000171, 8), (register, 0x4008, 8)` | Direct function call |
| 204 | `0x618574` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x618574` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x618574` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x618574` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x618574` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x618574` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x618574` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x618574` | **COPY** | `(unique, 0x10000171, 8)` | `(const, 0x853102, 8)` | Direct copy/assignment of a value |
| 212 | `0x618578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x618578` | **CBRANCH** | `` | `(ram, 0x618588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x61857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x61857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x61857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x61857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x61857c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x61857c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x61857c` | **MULTIEQUAL** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x618584` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000199, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x618584` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x618584` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x618584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x618584` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x618584` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x618584` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x618584` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x618584` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x618584` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x618588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x618588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x618588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x618588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x618588` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x618588` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x618588` | **MULTIEQUAL** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x61858c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 239 | `0x618594` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 240 | `0x618598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 241 | `0x61859c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 242 | `0x6185a0` | **CBRANCH** | `` | `(ram, 0x6185a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6185a0` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 244 | `0x6185a0` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 245 | `0x6185a4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 246 | `0x6185a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6185a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6185a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6185a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6185a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6185a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6185a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6185a4` | **INDIRECT** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6185c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 255 | `0x6185c4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 256 | `0x6185c4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 257 | `0x6185c4` | **COPY** | `(ram, 0xda08ca, 1)` | `(ram, 0xda08ca, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (unique, 0x10000114, 4) | ? | — | 449 | 2690 | 2241 |
| fVar6 | (unique, 0x100001e1, 4) | ? | — | 2690 | 3184 | 494 |
| fVar6 | (unique, 0x100001e5, 4) | ? | — | 2690 | 3185 | 495 |
| fVar6 | (unique, 0x100001e9, 4) | ? | — | 2747 | 3186 | 439 |
| fVar6 | (unique, 0x100001ed, 4) | ? | — | 2747 | 3187 | 440 |
| fVar6 | (register, 0x5000, 4) | ? | — | 617 | 2747 | 2130 |
| fVar6 | (register, 0x5020, 4) | ? | — | 498 | 2702 | 2204 |
| fVar6 | (register, 0x5020, 4) | ? | — | 1644 | 2702 | 1058 |
| fVar6 | (register, 0x5020, 4) | ? | — | 691 | 2702 | 2011 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| auVar5 | (register, 0x5000, 16) | ? | — | 1542 | 3194 | 1652 |
| auVar5 | (register, 0x5000, 16) | ? | — | 1477 | 1542 | 65 |
| auVar5 | (register, 0x5000, 16) | ? | — | 1479 | 1542 | 63 |
| pMsg | (register, 0x4008, 8) | ? | — | 441 | 562 | 121 |
| fVar4 | (unique, 0x10000110, 4) | ? | — | 449 | 2683 | 2234 |
| fVar4 | (unique, 0x100001d1, 4) | ? | — | 1897 | 3180 | 1283 |
| fVar4 | (unique, 0x100001d5, 4) | ? | — | 1897 | 3181 | 1284 |
| fVar4 | (unique, 0x100001d9, 4) | ? | — | 2683 | 3182 | 499 |
| fVar4 | (unique, 0x100001dd, 4) | ? | — | 2683 | 3183 | 500 |
| fVar4 | (register, 0x5000, 4) | ? | — | 503 | 2710 | 2207 |
| fVar4 | (register, 0x5000, 4) | ? | — | 499 | 2710 | 2211 |
| fVar4 | (register, 0x5000, 4) | ? | — | 710 | 2710 | 2000 |
| fVar4 | (register, 0x5000, 4) | ? | — | 728 | 2710 | 1982 |
| fVar4 | (register, 0x5000, 4) | ? | — | 499 | 2751 | 2252 |
| fVar4 | (register, 0x5000, 4) | ? | — | 482 | 2751 | 2269 |
| fVar4 | (register, 0x5000, 4) | ? | — | 686 | 2751 | 2065 |
| fVar4 | (register, 0x5060, 4) | ? | — | 302 | 1897 | 1595 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 441 | 449 | 8 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 506 | 617 | 111 |
| iVar2 | (register, 0x4000, 4) | ? | — | 523 | 524 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 536 | 537 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 549 | 550 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 562 | 563 | 1 |
| IVar1 | (register, 0x4000, 2) | ? | — | 449 | 454 | 5 |
| local_70 | (unique, 0x1000014c, 4) | ? | — | 295 | 2765 | 2470 |
| local_70 | (unique, 0x100001f1, 4) | ? | — | 2748 | 3188 | 440 |
| local_70 | (unique, 0x100001f5, 4) | ? | — | 2748 | 3189 | 441 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2765 | 2766 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2766 | 2767 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2767 | 2768 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2768 | 2769 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2769 | 2776 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2770 | 2777 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2771 | 2777 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2772 | 2777 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2773 | 2777 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2774 | 2777 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2774 | 2776 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2775 | 2776 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2775 | 2775 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| pMsg | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (unique, 0x10000114, 4) | 0x61848c | CALL@0x618498 |
| fVar6 | (register, 0x5000, 4) | 0x6185a4 | CALL@0x6185a4 |
| fVar6 | (register, 0x5020, 4) | 0x6184f4 | FLOAT_MULT@0x6184f8 |
| auVar5 | (register, 0x5000, 16) | 0x6183a8 | CAST@0x6183a8 |
| fVar4 | (unique, 0x10000110, 4) | 0x61847c | CALL@0x618498 |
| fVar4 | (register, 0x5000, 4) | 0x618510 | TRUNC@0x618518 |
| fVar4 | (register, 0x5000, 4) | 0x6184f4 | FLOAT_SUB@0x6184f8 |
| fVar4 | (register, 0x5060, 4) | 0x61840c | FLOAT_SUB@0x618414 |
| local_70 | (unique, 0x1000014c, 4) | 0x6183f4 | FLOAT_SUB@0x61840c, INDIRECT@0x61842c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x61857c | INDIRECT@0x618584 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x618588 | INDIRECT@0x6185a4 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 108

## Decompiler AST

Nodes: 546 | Edges: 545

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6182f0 | — |
| block_1 | BlockNode | B1 | 0x6183a4 | — |
| block_2 | BlockNode | B2 | 0x6183a8 | — |
| block_3 | BlockNode | B3 | 0x6183f0 | — |
| block_4 | BlockNode | B4 | 0x6183f4 | — |
| block_5 | BlockNode | B5 | 0x618400 | — |
| block_6 | BlockNode | B6 | 0x618404 | — |
| block_7 | BlockNode | B7 | 0x618408 | — |
| block_8 | BlockNode | B8 | 0x61840c | — |
| block_9 | BlockNode | B9 | 0x618478 | — |
| block_10 | BlockNode | B10 | 0x61847c | — |
| block_11 | BlockNode | B11 | 0x618488 | — |
| block_12 | BlockNode | B12 | 0x61848c | — |
| block_13 | BlockNode | B13 | 0x6184c4 | — |
| block_14 | BlockNode | B14 | 0x618500 | — |
| block_15 | BlockNode | B15 | 0x6184cc | — |
| block_16 | BlockNode | B16 | 0x6184ac | — |
| block_17 | BlockNode | B17 | 0x6184d8 | — |
| block_18 | BlockNode | B18 | 0x6184b4 | — |
| block_19 | BlockNode | B19 | 0x6184f4 | — |
| block_20 | BlockNode | B20 | 0x618510 | — |
| block_21 | BlockNode | B21 | 0x61852c | — |
| block_22 | BlockNode | B22 | 0x618540 | — |
| block_23 | BlockNode | B23 | 0x618554 | — |
| block_24 | BlockNode | B24 | 0x618568 | — |
| block_25 | BlockNode | B25 | 0x61857c | — |
| block_26 | BlockNode | B26 | 0x618588 | — |
| block_27 | BlockNode | B27 | 0x6185a0 | — |
| block_28 | BlockNode | B28 | 0x6185a4 | — |
| stmt_0 | StmtNode | assignment | 0x61830c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x61831c | 1 |
| expr_3 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61831c | 2 |
| expr_5 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61831c | 3 |
| expr_7 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x61831c | 4 |
| expr_9 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | call | 0x618324 | 5 |
| expr_11 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x618324 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x618324 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x618324 | 8 |
| expr_17 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | call | 0x61832c | 9 |
| expr_19 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x61832c | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61832c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61832c | 12 |
| expr_25 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61834c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x618350 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x618354 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43d70000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x618354 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 16) (unique, 0x100001f9, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x618354 | 17 |
| expr_35 | ExprNode | (unique, 0x100001f9, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x618358 | 18 |
| expr_37 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x618358 | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001fd, 16) | — | — |
| stmt_40 | StmtNode | assignment | 0x618358 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x618358 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x618358 | 22 |
| expr_45 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x618358 | 23 |
| expr_47 | ExprNode | (unique, 0x100001fd, 16) (register, 0x5000, 16) | — | — |
| stmt_48 | StmtNode | call | 0x618360 | 24 |
| expr_49 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x618360 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x618360 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x618360 | 27 |
| expr_55 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | call | 0x618374 | 28 |
| expr_57 | ExprNode | None (ram, 0x324270, 8), (unique, 0x10000179, 8), (const, 0x5, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x618374 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x63, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x618374 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x618374 | 31 |
| expr_63 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x618374 | 32 |
| expr_65 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x618378 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x100000d0, 4), (const, 0xffffffd8, 4) | — | — |
| stmt_68 | StmtNode | call | 0x61837c | 34 |
| expr_69 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x1000020d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61837c | 35 |
| expr_71 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61837c | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61837c | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61837c | 38 |
| expr_77 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61837c | 39 |
| expr_79 | ExprNode | (unique, 0x1000020d, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x618384 | 40 |
| expr_81 | ExprNode | None (ram, 0x32a750, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x618384 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x618384 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x618384 | 43 |
| expr_87 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x618394 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x618398 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61839c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3b124925, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6183a4 | 47 |
| expr_95 | ExprNode | None (ram, 0x6183a8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6183a4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 16) (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6183a4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 16) (unique, 0x10000211, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6183a4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000211, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6183a8 | 51 |
| expr_103 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6183a8 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000215, 16) | — | — |
| stmt_106 | StmtNode | assignment | 0x6183a8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_108 | StmtNode | assignment | 0x6183a8 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6183a8 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6183a8 | 56 |
| expr_113 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x9b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6183a8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000215, 16) (register, 0x5000, 16) | — | — |
| stmt_116 | StmtNode | assignment | 0x6183bc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x42be0000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6183cc | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x42fa0000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6183d0 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (const, 0x43250000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6183dc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6183e4 | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6183e8 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6183ec | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (const, 0x3e180000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6183f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x6183f4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6183f0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f1, 4) (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6183f0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f5, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6183f4 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6183f4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014c, 4) (unique, 0x100001f1, 4), (unique, 0x100001f5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6183f8 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x3e8edb6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6183fc | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x618400 | 72 |
| expr_145 | ExprNode | None (ram, 0x618404, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x618400 | 73 |
| expr_147 | ExprNode | (unique, 0x100001c9, 4) (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x618400 | 74 |
| expr_149 | ExprNode | (unique, 0x100001cd, 4) (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x618404 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3ebc9249, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x618404 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x618408 | 77 |
| expr_155 | ExprNode | None (ram, 0x61840c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x618408 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d1, 4) (register, 0x50a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x618408 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d5, 4) (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61840c | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x1000014c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61840c | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (unique, 0x100001d1, 4), (unique, 0x100001d5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x618414 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | call | 0x61842c | 83 |
| expr_167 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_168 | StmtNode | assignment | 0x61842c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000014c, 4), (const, 0x140, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61842c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x140, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61842c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5080, 4), (const, 0x140, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61842c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5040, 4), (const, 0x140, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61842c | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x140, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61842c | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x140, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61842c | 90 |
| expr_181 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x140, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x618430 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x618434 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_186 | StmtNode | call | 0x618438 | 93 |
| expr_187 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x618438 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x150, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x618438 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x150, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x618438 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x150, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x618438 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x150, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x618438 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x150, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x618438 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x150, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x618438 | 100 |
| expr_201 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x150, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x618444 | 101 |
| expr_203 | ExprNode | (register, 0x5140, 4) (const, 0x43a00000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61845c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x43070000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x618460 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x618468 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3e9a4925, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61846c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x618470 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x618474 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x618478 | 108 |
| expr_217 | ExprNode | None (ram, 0x61847c, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x618478 | 109 |
| expr_219 | ExprNode | (unique, 0x100001d9, 4) (register, 0x5140, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x618478 | 110 |
| expr_221 | ExprNode | (unique, 0x100001dd, 4) (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61847c | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61847c | 112 |
| expr_225 | ExprNode | (unique, 0x10000110, 4) (unique, 0x100001d9, 4), (unique, 0x100001dd, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x618488 | 113 |
| expr_227 | ExprNode | None (ram, 0x61848c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x618488 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e1, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x618488 | 115 |
| expr_231 | ExprNode | (unique, 0x100001e5, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | call | 0x61848c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000181, 8), (register,... | — | — |
| stmt_234 | StmtNode | assignment | 0x61848c | 117 |
| expr_235 | ExprNode | (unique, 0x10000114, 4) (unique, 0x100001e1, 4), (unique, 0x100001e5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61848c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61848c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1b9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61848c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1b9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61848c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1b9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61848c | 122 |
| expr_245 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61848c | 123 |
| expr_247 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61848c | 124 |
| expr_249 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x1b9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61848c | 125 |
| expr_251 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_252 | StmtNode | call | 0x618498 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 2) (ram, 0x32eb70, 8), (unique, 0x10000110, 4), (unique, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x618498 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x618498 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x618498 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x618498 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x618498 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x618498 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x618498 | 133 |
| expr_267 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x1c1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6184a0 | 134 |
| expr_269 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x6184a8 | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6184a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x6184c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6184ac | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x6184b0 | 138 |
| expr_277 | ExprNode | None (ram, 0x6184d8, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6184b8 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x43480000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6184bc | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x41100000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x6184c0 | 141 |
| expr_283 | ExprNode | None (ram, 0x6184f4, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6184c4 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x6184c8 | 143 |
| expr_287 | ExprNode | None (ram, 0x618500, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6184d0 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x433e0000, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6184d4 | 145 |
| expr_291 | ExprNode | None (ram, 0x618510, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6184e8 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6184ec | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3ee49249, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6184f0 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3ca49249, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6184f4 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6184f4 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6184f4 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6184f8 | 152 |
| expr_305 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6184f8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6184fc | 154 |
| expr_309 | ExprNode | None (ram, 0x618510, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x618508 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61850c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3ed92492, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x618510 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x618518 | 158 |
| expr_317 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | call | 0x61851c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000189, 8), (register,... | — | — |
| stmt_320 | StmtNode | assignment | 0x61851c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1fa, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61851c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1fa, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61851c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1fa, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61851c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61851c | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1fa, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61851c | 165 |
| expr_331 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1fa, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61851c | 166 |
| expr_333 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x1fa, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61851c | 167 |
| expr_335 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x618528 | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (ram, 0xda08ca, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x618528 | 169 |
| expr_339 | ExprNode | None (ram, 0x618588, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | call | 0x618538 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000159, 8), (register,... | — | — |
| stmt_342 | StmtNode | assignment | 0x618538 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x20b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x618538 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x20b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x618538 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x20b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x618538 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x20b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x618538 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x20b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x618538 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x20b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x618538 | 177 |
| expr_355 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x20b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x618538 | 178 |
| expr_357 | ExprNode | (unique, 0x10000159, 8) (const, 0x8530ee, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x61853c | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x61853c | 180 |
| expr_361 | ExprNode | None (ram, 0x61857c, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | call | 0x61854c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000161, 8), (register,... | — | — |
| stmt_364 | StmtNode | assignment | 0x61854c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x218, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61854c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x218, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61854c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x218, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61854c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x218, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61854c | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x218, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61854c | 187 |
| expr_375 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x218, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61854c | 188 |
| expr_377 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x218, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61854c | 189 |
| expr_379 | ExprNode | (unique, 0x10000161, 8) (const, 0x8530f3, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x618550 | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x618550 | 191 |
| expr_383 | ExprNode | None (ram, 0x61857c, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | call | 0x618560 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000169, 8), (register,... | — | — |
| stmt_386 | StmtNode | assignment | 0x618560 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x225, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x618560 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x225, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x618560 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x225, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x618560 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x225, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x618560 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x225, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x618560 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x225, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x618560 | 199 |
| expr_399 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x225, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x618560 | 200 |
| expr_401 | ExprNode | (unique, 0x10000169, 8) (const, 0x8530fa, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x618564 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x618564 | 202 |
| expr_405 | ExprNode | None (ram, 0x61857c, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | call | 0x618574 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000171, 8), (register,... | — | — |
| stmt_408 | StmtNode | assignment | 0x618574 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x232, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x618574 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x232, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x618574 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x232, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x618574 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x232, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x618574 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x232, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x618574 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x232, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x618574 | 210 |
| expr_421 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x232, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x618574 | 211 |
| expr_423 | ExprNode | (unique, 0x10000171, 8) (const, 0x853102, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x618578 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x618578 | 213 |
| expr_427 | ExprNode | None (ram, 0x618588, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x61857c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x61857c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x61857c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x61857c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x61857c | 218 |
| expr_437 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_438 | StmtNode | assignment | 0x61857c | 219 |
| expr_439 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_440 | StmtNode | assignment | 0x61857c | 220 |
| expr_441 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1)... | — | — |
| stmt_442 | StmtNode | call | 0x618584 | 221 |
| expr_443 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000199, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x618584 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x23e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x618584 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x23e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x618584 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x23e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x618584 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x618584 | 226 |
| expr_453 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x23e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x618584 | 227 |
| expr_455 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x23e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x618584 | 228 |
| expr_457 | ExprNode | (ram, 0xda08ca, 1) (ram, 0xda08ca, 1), (const, 0x23e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x618584 | 229 |
| expr_459 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x618584 | 230 |
| expr_461 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x4c, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x618588 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x618588 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x618588 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x618588 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61830c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x61831c | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 2 | 0x61831c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 3 | 0x61831c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x61831c | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x2a, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x2a, 4) | inferred |
| 5 | 0x618324 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 6 | 0x618324 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x618324 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x618324 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x2d, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x2d, 4) | inferred |
| 9 | 0x61832c | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 10 | 0x61832c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30, 4) | inferred |
| 11 | 0x61832c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x30, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x30, 4) | inferred |
| 12 | 0x61832c | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x30, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x30, 4) | inferred |
| 13 | 0x61834c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 14 | 0x618350 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 15 | 0x618354 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43d70000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43d70000, 4) | inferred |
| 16 | 0x618354 | (register, 0x5000, 16) = int_zext((unique, 0x100001f9, 4)) | (register, 0x5000, 16) | (unique, 0x100001f9, 4) | inferred |
| 17 | 0x618354 | (unique, 0x100001f9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001f9, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x618358 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 19 | 0x618358 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001fd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001fd, 16) | inferred |
| 20 | 0x618358 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x58, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x58, 4) | inferred |
| 21 | 0x618358 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 22 | 0x618358 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x58, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x58, 4) | inferred |
| 23 | 0x618358 | (unique, 0x100001fd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001fd, 16) | (register, 0x5000, 16) | inferred |
| 24 | 0x618360 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 25 | 0x618360 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5c, 4) | inferred |
| 26 | 0x618360 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5c, 4) | inferred |
| 27 | 0x618360 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x5c, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x5c, 4) | inferred |
| 28 | 0x618374 | (ram, 0x324270, 8)((unique, 0x10000179, 8), (const, 0x5, 1)) |  | (ram, 0x324270, 8), (unique, 0x10000179, 8), (const, 0x5, 1) | inferred |
| 29 | 0x618374 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x63, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x63, 4) | inferred |
| 30 | 0x618374 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x63, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x63, 4) | inferred |
| 31 | 0x618374 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x63, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x63, 4) | inferred |
| 32 | 0x618374 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 33 | 0x618378 | (register, 0x4000, 4) = (unique, 0x100000d0, 4) + (const, 0xffffffd8, 4) | (register, 0x4000, 4) | (unique, 0x100000d0, 4), (const, 0xffffffd8, 4) | exact |
| 34 | 0x61837c | (ram, 0x32b000, 8)((unique, 0x1000020d, 4)) |  | (ram, 0x32b000, 8), (unique, 0x1000020d, 4) | inferred |
| 35 | 0x61837c | (unique, 0x100000d0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000d0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 36 | 0x61837c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x66, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x66, 4) | inferred |
| 37 | 0x61837c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 38 | 0x61837c | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x66, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x66, 4) | inferred |
| 39 | 0x61837c | (unique, 0x1000020d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000020d, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x618384 | (ram, 0x32a750, 8)((const, 0x0, 1)) |  | (ram, 0x32a750, 8), (const, 0x0, 1) | inferred |
| 41 | 0x618384 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6a, 4) | inferred |
| 42 | 0x618384 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x618384 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x6a, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x6a, 4) | inferred |
| 44 | 0x618394 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 45 | 0x618398 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 46 | 0x61839c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3b124925, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3b124925, 4) | inferred |
| 47 | 0x6183a4 | if ((register, 0x108, 1)) goto (ram, 0x6183a8, 1) |  | (ram, 0x6183a8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6183a4 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 4)) | (register, 0x5000, 16) | (const, 0x3f800000, 4) | inferred |
| 49 | 0x6183a4 | (register, 0x5000, 16) = int_zext((unique, 0x10000211, 4)) | (register, 0x5000, 16) | (unique, 0x10000211, 4) | inferred |
| 50 | 0x6183a4 | (unique, 0x10000211, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000211, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x6183a8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 52 | 0x6183a8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000215, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000215, 16) | inferred |
| 53 | 0x6183a8 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 54 | 0x6183a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9b, 4) | inferred |
| 55 | 0x6183a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9b, 4) | inferred |
| 56 | 0x6183a8 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x9b, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x9b, 4) | inferred |
| 57 | 0x6183a8 | (unique, 0x10000215, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000215, 16) | (register, 0x5000, 16) | inferred |
| 58 | 0x6183bc | (register, 0x5020, 4) = copy((const, 0x42be0000, 4)) | (register, 0x5020, 4) | (const, 0x42be0000, 4) | inferred |
| 59 | 0x6183cc | (register, 0x5060, 4) = copy((const, 0x42fa0000, 4)) | (register, 0x5060, 4) | (const, 0x42fa0000, 4) | inferred |
| 60 | 0x6183d0 | (register, 0x50a0, 4) = copy((const, 0x43250000, 4)) | (register, 0x50a0, 4) | (const, 0x43250000, 4) | inferred |
| 61 | 0x6183dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 62 | 0x6183e4 | (register, 0x50c0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b328, 4) | inferred |
| 63 | 0x6183e8 | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 64 | 0x6183ec | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e180000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (const, 0x3e180000, 4) | inferred |
| 65 | 0x6183f0 | if ((register, 0x108, 1)) goto (ram, 0x6183f4, 1) |  | (ram, 0x6183f4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6183f0 | (unique, 0x100001f1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001f1, 4) | (register, 0x5020, 4) | inferred |
| 67 | 0x6183f0 | (unique, 0x100001f5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001f5, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x6183f4 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 69 | 0x6183f4 | (unique, 0x1000014c, 4) = phi((unique, 0x100001f1, 4), (unique, 0x100001f5, 4)) | (unique, 0x1000014c, 4) | (unique, 0x100001f1, 4), (unique, 0x100001f5, 4) | inferred |
| 70 | 0x6183f8 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3e8edb6e, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3e8edb6e, 4) | inferred |
| 71 | 0x6183fc | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 72 | 0x618400 | if ((register, 0x108, 1)) goto (ram, 0x618404, 1) |  | (ram, 0x618404, 1), (register, 0x108, 1) | inferred |
| 73 | 0x618400 | (unique, 0x100001c9, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001c9, 4) | (register, 0x5060, 4) | inferred |
| 74 | 0x618400 | (unique, 0x100001cd, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001cd, 4) | (register, 0x5040, 4) | inferred |
| 75 | 0x618404 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x3ebc9249, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3ebc9249, 4) | inferred |
| 76 | 0x618404 | (register, 0x5040, 4) = phi((unique, 0x100001c9, 4), (unique, 0x100001cd, 4)) | (register, 0x5040, 4) | (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | inferred |
| 77 | 0x618408 | if ((register, 0x108, 1)) goto (ram, 0x61840c, 1) |  | (ram, 0x61840c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x618408 | (unique, 0x100001d1, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100001d1, 4) | (register, 0x50a0, 4) | inferred |
| 79 | 0x618408 | (unique, 0x100001d5, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001d5, 4) | (register, 0x5060, 4) | inferred |
| 80 | 0x61840c | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (unique, 0x1000014c, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x1000014c, 4) | inferred |
| 81 | 0x61840c | (register, 0x5060, 4) = phi((unique, 0x100001d1, 4), (unique, 0x100001d5, 4)) | (register, 0x5060, 4) | (unique, 0x100001d1, 4), (unique, 0x100001d5, 4) | inferred |
| 82 | 0x618414 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x61842c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 84 | 0x61842c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000014c, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000014c, 4), (const, 0x140, 4) | inferred |
| 85 | 0x61842c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x140, 4) | inferred |
| 86 | 0x61842c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5080, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5080, 4), (const, 0x140, 4) | inferred |
| 87 | 0x61842c | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5040, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5040, 4), (const, 0x140, 4) | inferred |
| 88 | 0x61842c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x140, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x140, 4) | inferred |
| 89 | 0x61842c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x140, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x140, 4) | inferred |
| 90 | 0x61842c | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x140, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x140, 4) | inferred |
| 91 | 0x618430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 92 | 0x618434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 93 | 0x618438 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x618438 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x150, 4) | inferred |
| 95 | 0x618438 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x150, 4) | inferred |
| 96 | 0x618438 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x150, 4) | inferred |
| 97 | 0x618438 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x150, 4) | inferred |
| 98 | 0x618438 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x150, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x150, 4) | inferred |
| 99 | 0x618438 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x150, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x150, 4) | inferred |
| 100 | 0x618438 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x150, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x150, 4) | inferred |
| 101 | 0x618444 | (register, 0x5140, 4) = copy((const, 0x43a00000, 4)) | (register, 0x5140, 4) | (const, 0x43a00000, 4) | inferred |
| 102 | 0x61845c | (register, 0x5020, 4) = copy((const, 0x43070000, 4)) | (register, 0x5020, 4) | (const, 0x43070000, 4) | inferred |
| 103 | 0x618460 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 104 | 0x618468 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3e9a4925, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3e9a4925, 4) | inferred |
| 105 | 0x61846c | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 106 | 0x618470 | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 107 | 0x618474 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 108 | 0x618478 | if ((register, 0x108, 1)) goto (ram, 0x61847c, 1) |  | (ram, 0x61847c, 1), (register, 0x108, 1) | inferred |
| 109 | 0x618478 | (unique, 0x100001d9, 4) = copy((register, 0x5140, 4)) | (unique, 0x100001d9, 4) | (register, 0x5140, 4) | inferred |
| 110 | 0x618478 | (unique, 0x100001dd, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001dd, 4) | (register, 0x5040, 4) | inferred |
| 111 | 0x61847c | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 112 | 0x61847c | (unique, 0x10000110, 4) = phi((unique, 0x100001d9, 4), (unique, 0x100001dd, 4)) | (unique, 0x10000110, 4) | (unique, 0x100001d9, 4), (unique, 0x100001dd, 4) | inferred |
| 113 | 0x618488 | if ((register, 0x108, 1)) goto (ram, 0x61848c, 1) |  | (ram, 0x61848c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x618488 | (unique, 0x100001e1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001e1, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x618488 | (unique, 0x100001e5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001e5, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x61848c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000181, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000181, 8), (register, 0x4008, 8) | inferred |
| 117 | 0x61848c | (unique, 0x10000114, 4) = phi((unique, 0x100001e1, 4), (unique, 0x100001e5, 4)) | (unique, 0x10000114, 4) | (unique, 0x100001e1, 4), (unique, 0x100001e5, 4) | inferred |
| 118 | 0x61848c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4) | inferred |
| 119 | 0x61848c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b9, 4) | inferred |
| 120 | 0x61848c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b9, 4) | inferred |
| 121 | 0x61848c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b9, 4) | inferred |
| 122 | 0x61848c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b9, 4) | inferred |
| 123 | 0x61848c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b9, 4) | inferred |
| 124 | 0x61848c | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x1b9, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x1b9, 4) | inferred |
| 125 | 0x61848c | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 126 | 0x618498 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((unique, 0x10000110, 4), (unique, 0x10000114, 4), (register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (unique, 0x10000110, 4), (unique, 0x10000114, 4... | inferred |
| 127 | 0x618498 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4) | inferred |
| 128 | 0x618498 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4) | inferred |
| 129 | 0x618498 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4) | inferred |
| 130 | 0x618498 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4) | inferred |
| 131 | 0x618498 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c1, 4) | inferred |
| 132 | 0x618498 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c1, 4) | inferred |
| 133 | 0x618498 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x1c1, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x1c1, 4) | inferred |
| 134 | 0x6184a0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 135 | 0x6184a8 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x2, 4) | inferred |
| 136 | 0x6184a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6184c4, 1) |  | (ram, 0x6184c4, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x6184ac | (register, 0x108, 1) = int_equal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 138 | 0x6184b0 | if ((register, 0x108, 1)) goto (ram, 0x6184d8, 1) |  | (ram, 0x6184d8, 1), (register, 0x108, 1) | inferred |
| 139 | 0x6184b8 | (register, 0x5000, 4) = copy((const, 0x43480000, 4)) | (register, 0x5000, 4) | (const, 0x43480000, 4) | inferred |
| 140 | 0x6184bc | (register, 0x5020, 4) = copy((const, 0x41100000, 4)) | (register, 0x5020, 4) | (const, 0x41100000, 4) | inferred |
| 141 | 0x6184c0 | branch((ram, 0x6184f4, 1)) |  | (ram, 0x6184f4, 1) | inferred |
| 142 | 0x6184c4 | (register, 0x108, 1) = int_equal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 143 | 0x6184c8 | if ((register, 0x108, 1)) goto (ram, 0x618500, 1) |  | (ram, 0x618500, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6184d0 | (register, 0x5000, 4) = copy((const, 0x433e0000, 4)) | (register, 0x5000, 4) | (const, 0x433e0000, 4) | inferred |
| 145 | 0x6184d4 | branch((ram, 0x618510, 1)) |  | (ram, 0x618510, 1) | inferred |
| 146 | 0x6184e8 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 147 | 0x6184ec | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3ee49249, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3ee49249, 4) | inferred |
| 148 | 0x6184f0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3ca49249, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3ca49249, 4) | inferred |
| 149 | 0x6184f4 | (register, 0x5040, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5040, 4) | (unique, 0x7cb00, 4) | inferred |
| 150 | 0x6184f4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 151 | 0x6184f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x6184f8 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x6184f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 154 | 0x6184fc | branch((ram, 0x618510, 1)) |  | (ram, 0x618510, 1) | inferred |
| 155 | 0x618508 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 156 | 0x61850c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3ed92492, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3ed92492, 4) | inferred |
| 157 | 0x618510 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x618518 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 159 | 0x61851c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000189, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000189, 8), (register, 0x4008, 8) | inferred |
| 160 | 0x61851c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1fa, 4) | inferred |
| 161 | 0x61851c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1fa, 4) | inferred |
| 162 | 0x61851c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1fa, 4) | inferred |
| 163 | 0x61851c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4) | inferred |
| 164 | 0x61851c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fa, 4) | inferred |
| 165 | 0x61851c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fa, 4) | inferred |
| 166 | 0x61851c | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x1fa, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x1fa, 4) | inferred |
| 167 | 0x61851c | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 168 | 0x618528 | (unique, 0x31300, 1) = int_equal((ram, 0xda08ca, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xda08ca, 1), (const, 0x0, 1) | inferred |
| 169 | 0x618528 | if ((unique, 0x31300, 1)) goto (ram, 0x618588, 1) |  | (ram, 0x618588, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x618538 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000159, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000159, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x618538 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x20b, 4) | inferred |
| 172 | 0x618538 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x20b, 4) | inferred |
| 173 | 0x618538 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20b, 4) | inferred |
| 174 | 0x618538 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x20b, 4) | inferred |
| 175 | 0x618538 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x20b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x20b, 4) | inferred |
| 176 | 0x618538 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x20b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x20b, 4) | inferred |
| 177 | 0x618538 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x20b, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x20b, 4) | inferred |
| 178 | 0x618538 | (unique, 0x10000159, 8) = copy((const, 0x8530ee, 8)) | (unique, 0x10000159, 8) | (const, 0x8530ee, 8) | inferred |
| 179 | 0x61853c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x61853c | if ((unique, 0x31300, 1)) goto (ram, 0x61857c, 1) |  | (ram, 0x61857c, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x61854c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000161, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000161, 8), (register, 0x4008, 8) | inferred |
| 182 | 0x61854c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x218, 4) | inferred |
| 183 | 0x61854c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x218, 4) | inferred |
| 184 | 0x61854c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x218, 4) | inferred |
| 185 | 0x61854c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x218, 4) | inferred |
| 186 | 0x61854c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x218, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x218, 4) | inferred |
| 187 | 0x61854c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x218, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x218, 4) | inferred |
| 188 | 0x61854c | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x218, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x218, 4) | inferred |
| 189 | 0x61854c | (unique, 0x10000161, 8) = copy((const, 0x8530f3, 8)) | (unique, 0x10000161, 8) | (const, 0x8530f3, 8) | inferred |
| 190 | 0x618550 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 191 | 0x618550 | if ((unique, 0x31300, 1)) goto (ram, 0x61857c, 1) |  | (ram, 0x61857c, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x618560 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000169, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000169, 8), (register, 0x4008, 8) | inferred |
| 193 | 0x618560 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x225, 4) | inferred |
| 194 | 0x618560 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x225, 4) | inferred |
| 195 | 0x618560 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x225, 4) | inferred |
| 196 | 0x618560 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x225, 4) | inferred |
| 197 | 0x618560 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x225, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x225, 4) | inferred |
| 198 | 0x618560 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x225, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x225, 4) | inferred |
| 199 | 0x618560 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x225, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x225, 4) | inferred |
| 200 | 0x618560 | (unique, 0x10000169, 8) = copy((const, 0x8530fa, 8)) | (unique, 0x10000169, 8) | (const, 0x8530fa, 8) | inferred |
| 201 | 0x618564 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 202 | 0x618564 | if ((unique, 0x31300, 1)) goto (ram, 0x61857c, 1) |  | (ram, 0x61857c, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x618574 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000171, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000171, 8), (register, 0x4008, 8) | inferred |
| 204 | 0x618574 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x232, 4) | inferred |
| 205 | 0x618574 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x232, 4) | inferred |
| 206 | 0x618574 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x232, 4) | inferred |
| 207 | 0x618574 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x232, 4) | inferred |
| 208 | 0x618574 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x232, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x232, 4) | inferred |
| 209 | 0x618574 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x232, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x232, 4) | inferred |
| 210 | 0x618574 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x232, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x232, 4) | inferred |
| 211 | 0x618574 | (unique, 0x10000171, 8) = copy((const, 0x853102, 8)) | (unique, 0x10000171, 8) | (const, 0x853102, 8) | inferred |
| 212 | 0x618578 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 213 | 0x618578 | if ((unique, 0x31500, 1)) goto (ram, 0x618588, 1) |  | (ram, 0x618588, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x61857c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 215 | 0x61857c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 216 | 0x61857c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 217 | 0x61857c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 218 | 0x61857c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 219 | 0x61857c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 220 | 0x61857c | (ram, 0xda08ca, 1) = phi((ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0... | inferred |
| 221 | 0x618584 | (ram, 0x325eb0, 8)((unique, 0x10000199, 8), (register, 0x4000, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000199, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x618584 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x23e, 4) | inferred |
| 223 | 0x618584 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23e, 4) | inferred |
| 224 | 0x618584 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23e, 4) | inferred |
| 225 | 0x618584 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4) | inferred |
| 226 | 0x618584 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23e, 4) | inferred |
| 227 | 0x618584 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23e, 4) | inferred |
| 228 | 0x618584 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x23e, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x23e, 4) | inferred |
| 229 | 0x618584 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 230 | 0x618584 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4c, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x4c, 8) | inferred |
| 231 | 0x618588 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 232 | 0x618588 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 233 | 0x618588 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 234 | 0x618588 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 235 | 0x618588 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 236 | 0x618588 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 237 | 0x618588 | (ram, 0xda08ca, 1) = phi((ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (ram, 0xda08ca, 1), (ram, 0xda08ca, 1) | inferred |
| 238 | 0x61858c | (register, 0x5020, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5020, 4) | (register, 0x40b8, 4) | inferred |
| 239 | 0x618594 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 240 | 0x618598 | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 241 | 0x61859c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 242 | 0x6185a0 | if ((register, 0x108, 1)) goto (ram, 0x6185a4, 1) |  | (ram, 0x6185a4, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6185a0 | (unique, 0x100001e9, 4) = copy((register, 0x5140, 4)) | (unique, 0x100001e9, 4) | (register, 0x5140, 4) | inferred |
| 244 | 0x6185a0 | (unique, 0x100001ed, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001ed, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x6185a4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 246 | 0x6185a4 | (register, 0x5000, 4) = phi((unique, 0x100001e9, 4), (unique, 0x100001ed, 4)) | (register, 0x5000, 4) | (unique, 0x100001e9, 4), (unique, 0x100001ed, 4) | inferred |
| 247 | 0x6185a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x269, 4) | inferred |
| 248 | 0x6185a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x269, 4) | inferred |
| 249 | 0x6185a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x269, 4) | inferred |
| 250 | 0x6185a4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x269, 4) | inferred |
| 251 | 0x6185a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x269, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x269, 4) | inferred |
| 252 | 0x6185a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x269, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x269, 4) | inferred |
| 253 | 0x6185a4 | (ram, 0xda08ca, 1) = indirect((ram, 0xda08ca, 1), (const, 0x269, 4)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1), (const, 0x269, 4) | inferred |
| 254 | 0x6185c4 | return  |  | (const, 0x0, 8) | inferred |
| 255 | 0x6185c4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 256 | 0x6185c4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 257 | 0x6185c4 | (ram, 0xda08ca, 1) = copy((ram, 0xda08ca, 1)) | (ram, 0xda08ca, 1) | (ram, 0xda08ca, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6182f0\n0x6183a4"]
    BB1["Block 1\n0x6183a4\n0x6183a4"]
    BB2["Block 2\n0x6183a8\n0x6183f0"]
    BB3["Block 3\n0x6183f0\n0x6183f0"]
    BB4["Block 4\n0x6183f4\n0x618400"]
    BB5["Block 5\n0x618400\n0x618400"]
    BB6["Block 6\n0x618404\n0x618408"]
    BB7["Block 7\n0x618408\n0x618408"]
    BB8["Block 8\n0x61840c\n0x618478"]
    BB9["Block 9\n0x618478\n0x618478"]
    BB10["Block 10\n0x61847c\n0x618488"]
    BB11["Block 11\n0x618488\n0x618488"]
    BB12["Block 12\n0x61848c\n0x6184a8"]
    BB13["Block 13\n0x6184c4\n0x6184c8"]
    BB14["Block 14\n0x618500\n0x61850c"]
    BB15["Block 15\n0x6184cc\n0x6184d4"]
    BB16["Block 16\n0x6184ac\n0x6184b0"]
    BB17["Block 17\n0x6184d8\n0x6184f0"]
    BB18["Block 18\n0x6184b4\n0x6184c0"]
    BB19["Block 19\n0x6184f4\n0x6184fc"]
    BB20["Block 20\n0x618510\n0x618528"]
    BB21["Block 21\n0x61852c\n0x61853c"]
    BB22["Block 22\n0x618540\n0x618550"]
    BB23["Block 23\n0x618554\n0x618564"]
    BB24["Block 24\n0x618568\n0x618578"]
    BB25["Block 25\n0x61857c\n0x618584"]
    BB26["Block 26\n0x618588\n0x6185a0"]
    BB27["Block 27\n0x6185a0\n0x6185a0"]
    BB28["Block 28\n0x6185a4\n0x6185c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6182f0 | 0x6183a4 | 0 | 2 |
| 1 | 0x6183a4 | 0x6183a4 | 1 | 1 |
| 2 | 0x6183a8 | 0x6183f0 | 2 | 2 |
| 3 | 0x6183f0 | 0x6183f0 | 1 | 1 |
| 4 | 0x6183f4 | 0x618400 | 2 | 2 |
| 5 | 0x618400 | 0x618400 | 1 | 1 |
| 6 | 0x618404 | 0x618408 | 2 | 2 |
| 7 | 0x618408 | 0x618408 | 1 | 1 |
| 8 | 0x61840c | 0x618478 | 2 | 2 |
| 9 | 0x618478 | 0x618478 | 1 | 1 |
| 10 | 0x61847c | 0x618488 | 2 | 2 |
| 11 | 0x618488 | 0x618488 | 1 | 1 |
| 12 | 0x61848c | 0x6184a8 | 2 | 2 |
| 13 | 0x6184c4 | 0x6184c8 | 1 | 2 |
| 14 | 0x618500 | 0x61850c | 1 | 1 |
| 15 | 0x6184cc | 0x6184d4 | 1 | 1 |
| 16 | 0x6184ac | 0x6184b0 | 1 | 2 |
| 17 | 0x6184d8 | 0x6184f0 | 1 | 1 |
| 18 | 0x6184b4 | 0x6184c0 | 1 | 1 |
| 19 | 0x6184f4 | 0x6184fc | 2 | 1 |
| 20 | 0x618510 | 0x618528 | 3 | 2 |
| 21 | 0x61852c | 0x61853c | 1 | 2 |
| 22 | 0x618540 | 0x618550 | 1 | 2 |
| 23 | 0x618554 | 0x618564 | 1 | 2 |
| 24 | 0x618568 | 0x618578 | 1 | 2 |
| 25 | 0x61857c | 0x618584 | 4 | 1 |
| 26 | 0x618588 | 0x6185a0 | 3 | 2 |
| 27 | 0x6185a0 | 0x6185a0 | 1 | 1 |
| 28 | 0x6185a4 | 0x6185c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6182f0\n0x6184ab"]
    BB1["Block 1\n0x6184ac\n0x6184b3"]
    BB2["Block 2\n0x6184b4\n0x6184c3"]
    BB3["Block 3\n0x6184c4\n0x6184cb"]
    BB4["Block 4\n0x6184cc\n0x6184d7"]
    BB5["Block 5\n0x6184d8\n0x6184f3"]
    BB6["Block 6\n0x6184f4\n0x6184ff"]
    BB7["Block 7\n0x618500\n0x61850f"]
    BB8["Block 8\n0x618510\n0x61852b"]
    BB9["Block 9\n0x61852c\n0x61853f"]
    BB10["Block 10\n0x618540\n0x618553"]
    BB11["Block 11\n0x618554\n0x618567"]
    BB12["Block 12\n0x618568\n0x61857b"]
    BB13["Block 13\n0x61857c\n0x618587"]
    BB14["Block 14\n0x618588\n0x6185c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6182f0 | 0x6184ab | 111 |
| 1 | 0x6184ac | 0x6184b3 | 2 |
| 2 | 0x6184b4 | 0x6184c3 | 4 |
| 3 | 0x6184c4 | 0x6184cb | 2 |
| 4 | 0x6184cc | 0x6184d7 | 3 |
| 5 | 0x6184d8 | 0x6184f3 | 7 |
| 6 | 0x6184f4 | 0x6184ff | 3 |
| 7 | 0x618500 | 0x61850f | 4 |
| 8 | 0x618510 | 0x61852b | 7 |
| 9 | 0x61852c | 0x61853f | 5 |
| 10 | 0x618540 | 0x618553 | 5 |
| 11 | 0x618554 | 0x618567 | 5 |
| 12 | 0x618568 | 0x61857b | 5 |
| 13 | 0x61857c | 0x618587 | 3 |
| 14 | 0x618588 | 0x6185c7 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 20 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | pMsg | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32eb70, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SmallMessageScreen["SmallMessageScreen"]
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> SmallMessageScreen
    SetBackground_callee["SetBackground"]
    SmallMessageScreen -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    SmallMessageScreen -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    SmallMessageScreen -->|"call"| SetFontStyle_callee
    SetCentreSize_callee["SetCentreSize"]
    SmallMessageScreen -->|"call"| SetCentreSize_callee
    SetOrientation_callee["SetOrientation"]
    SmallMessageScreen -->|"call"| SetOrientation_callee
    GetRGBA_callee["GetRGBA"]
    SmallMessageScreen -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    SmallMessageScreen -->|"call"| SetColor_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    SmallMessageScreen -->|"call"| SetDropShadowPosition_callee
    SetScale_callee["SetScale"]
    SmallMessageScreen -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    SmallMessageScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    SmallMessageScreen -->|"call"| DrawRect_callee
    Get_callee["Get"]
    SmallMessageScreen -->|"call"| Get_callee
    GetNumberLines_callee["GetNumberLines"]
    SmallMessageScreen -->|"call"| GetNumberLines_callee
    Get_callee["Get"]
    SmallMessageScreen -->|"call"| Get_callee
    strcasecmp_callee["strcasecmp"]
    SmallMessageScreen -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SmallMessageScreen -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SmallMessageScreen -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SmallMessageScreen -->|"call"| strcasecmp_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SmallMessageScreen -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    SmallMessageScreen -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBackground` | `CFont` | `0x31f520` | `0x61831c` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x618324` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61832c` | No | Yes | SetFontStyle |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x618358` | No | Yes | SetCentreSize |
| `SetOrientation` | `CFont` | `0x32f160` | `0x618360` | No | Yes | SetOrientation |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x618374` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61837c` | No | Yes | SetColor |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x618384` | No | Yes | SetDropShadowPosition |
| `SetScale` | `CFont` | `0x320440` | `0x6183a8` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61842c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x618438` | No | Yes | DrawRect |
| `Get` | `CText` | `0x319730` | `0x61848c` | No | Yes | Get |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x618498` | No | Yes | GetNumberLines |
| `Get` | `CText` | `0x319730` | `0x61851c` | No | Yes | Get |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x618538` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x61854c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x618560` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x618574` | No | Yes | strcasecmp |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x618584` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x6185a4` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a040` | — | — | INDIRECTION | No | Yes |
| `0x8d6680` | — | — | DATA | No | Yes |
| `0x6164c4` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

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

