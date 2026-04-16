# Function: `DrawSlider`

> **Qualified Name:** `MenuScreen::DrawSlider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4555dc` |
| **Signature** | `void DrawSlider(MenuScreen * this, CVector2D ul, CVector2D lr, float percent, bool nub, uint8 alpha, bool isStat)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 328 |
| **Body Range** | `0x4555dc` .. `0x455afb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1303
DWARF DIE: 2cc62d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawSlider(MenuScreen * this, CVector2D ul, CVector2D lr, float percent, bool nub, uint8 alpha, bool isStat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4555dc
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawSlider(MenuScreen * this, CVector2D ul, CVector2D lr, float percent, bool nub, uint8 alpha, bool isStat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawSprite @ 0x45422c | MenuScreen
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: DrawTextDirect @ 0x4552f8 | MenuScreen
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: DrawSprite @ 0x454ff4 | MenuScreen
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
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
 * TYPE: bool | bool
 * TYPE: RwTexture * | RwTexture
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MobileMenu.cpp:1303
   DWARF DIE: 2cc62d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawSlider(MenuScreen * this, CVector2D ul, CVector2D lr, float
   percent, bool nub, uint8 alpha, bool isStat) */

void __thiscall
MenuScreen::DrawSlider
          (MenuScreen *this,CVector2D ul,CVector2D lr,float percent,bool nub,uint8 alpha,bool isStat
          )

{
  long lVar1;
  RwTexture *pRVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector2D lr_00;
  CVector2D lr_01;
  CVector2D lr_02;
  CVector2D lr_03;
  CVector2D lr_04;
  CVector2D lr_05;
  CVector2D bounds;
  CVector2D bounds_00;
  CVector2D lr_06;
  CVector2D ul_00;
  CVector2D ul_01;
  CVector2D ul_02;
  CVector2D ul_03;
  CVector2D ul_04;
  CVector2D position;
  CVector2D position_00;
  CVector2D ul_05;
  CVector2D uv1;
  CVector2D uv1_00;
  CVector2D uv1_01;
  CVector2D uv2;
  CVector2D uv2_00;
  CVector2D uv2_01;
  CRGBA aCStack_130 [2];
  CRGBA aCStack_128 [2];
  CRGBA aCStack_120 [2];
  GxtChar aGStack_118 [32];
  CRGBA aCStack_d8 [2];
  CRGBA aCStack_d0 [2];
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  CRGBA aCStack_b8 [2];
  CRGBA aCStack_b0 [2];
  Char aCStack_a8 [32];
  long local_88;
  
  pRVar2 = gMobileMenu.sliderFull;
                    /* Unresolved local var: CVector2D sliderSize@[???]
                       Unresolved local var: float mid1Size@[???]
                       Unresolved local var: float propSize@[???]
                       Unresolved local var: float fullPercent1@[???]
                       Unresolved local var: float fullPercent2@[???]
                       Unresolved local var: CVector2D sliderXY@[???]
                       Unresolved local var: float fullPercent3@[???]
                       Unresolved local var: float mid2Size@[???] */
  fVar9 = ul.x;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
  fVar11 = lr.x - fVar9;
  fVar8 = ul.y;
  fVar10 = lr.y - fVar8;
                    /* Begin: inline float Clamp(float a, float x, float y) */
  fVar6 = fVar10 / fVar11;
  lVar1 = tpidr_el0;
  fVar4 = (percent - fVar6) / (fVar6 * -2.0 + 1.0);
  fVar3 = 0.0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar7 = (float)NEON_fminnm(percent / fVar6,0x3f800000);
  fVar12 = fVar3;
  if (0.0 <= percent / fVar6) {
    fVar12 = fVar7;
  }
                    /* Begin: inline float Clamp(float a, float x, float y) */
  fVar5 = (float)NEON_fminnm(fVar4,0x3f800000);
  fVar6 = (percent - (1.0 - fVar6)) / fVar6;
  fVar7 = fVar3;
  if (0.0 <= fVar4) {
    fVar7 = fVar5;
  }
                    /* Begin: inline float Clamp(float a, float x, float y) */
  fVar4 = (float)NEON_fminnm(fVar6,0x3f800000);
  if (0.0 <= fVar6) {
    fVar3 = fVar4;
  }
  if (fVar12 != 0.0) {
    CRGBA::CRGBA(aCStack_b0,0xff,0xff,0xff,alpha);
    lr_00.x = fVar9 + fVar12 * fVar10;
    lr_00.y = fVar8 + fVar10;
    uv2.y = 1.0;
    uv2.x = fVar12 * 0.2;
    DrawSprite(this,pRVar2,(RwRGBA)SUB84(aCStack_b0,0),ul,lr_00,(CVector2D)0x0,uv2);
  }
  pRVar2 = gMobileMenu.sliderFull;
  fVar4 = fVar11 - fVar10;
  if (fVar7 != 0.0) {
    CRGBA::CRGBA(aCStack_b8,0xff,0xff,0xff,alpha);
    ul_00.x = fVar9 + fVar10;
    lr_01.x = ul_00.x + fVar7 * (fVar4 - fVar10);
    lr_01.y = fVar8 + fVar10;
    uv2_00.x = fVar7 * 0.6 + 0.2;
    ul_00.y = fVar8;
    uv2_00.y = 1.0;
    DrawSprite(this,pRVar2,(RwRGBA)SUB84(aCStack_b8,0),ul_00,lr_01,(CVector2D)0x3e4ccccd,uv2_00);
  }
  pRVar2 = gMobileMenu.sliderFull;
  if (fVar3 != 0.0) {
    CRGBA::CRGBA(aCStack_c0,0xff,0xff,0xff,alpha);
    ul_01.x = fVar9 + fVar4;
    lr_02.x = ul_01.x + fVar3 * (fVar11 - fVar4);
    lr_02.y = fVar8 + fVar10;
    uv2_01.x = fVar3 * 0.2 + 0.8;
    ul_01.y = fVar8;
    uv2_01.y = 1.0;
    DrawSprite(this,pRVar2,(RwRGBA)SUB84(aCStack_c0,0),ul_01,lr_02,(CVector2D)0x3f4ccccd,uv2_01);
  }
  pRVar2 = gMobileMenu.sliderEmpty;
  if (fVar12 != 1.0) {
    CRGBA::CRGBA(aCStack_c8,0xff,0xff,0xff,alpha);
    ul_02.x = fVar9 + fVar12 * fVar10;
    lr_03.x = fVar9 + fVar10;
    lr_03.y = fVar8 + fVar10;
    uv1.x = fVar12 * 0.2;
    ul_02.y = fVar8;
    uv1.y = 0.0;
    DrawSprite(this,pRVar2,(RwRGBA)SUB84(aCStack_c8,0),ul_02,lr_03,uv1,(CVector2D)0x3f8000003e4ccccd
              );
  }
  pRVar2 = gMobileMenu.sliderEmpty;
  if (fVar7 != 1.0) {
    CRGBA::CRGBA(aCStack_d0,0xff,0xff,0xff,alpha);
    ul_03.x = fVar9 + fVar10 + fVar7 * (fVar4 - fVar10);
    lr_04.x = fVar9 + fVar4;
    lr_04.y = fVar8 + fVar10;
    ul_03.y = fVar8;
    uv1_00.y = 0.0;
    uv1_00.x = fVar7 * 0.6 + 0.2;
    DrawSprite(this,pRVar2,(RwRGBA)SUB84(aCStack_d0,0),ul_03,lr_04,uv1_00,
               (CVector2D)0x3f8000003f4ccccd);
  }
  pRVar2 = gMobileMenu.sliderEmpty;
  if (fVar3 != 1.0) {
    CRGBA::CRGBA(aCStack_d8,0xff,0xff,0xff,alpha);
    ul_04.x = fVar9 + fVar4 + fVar3 * (fVar11 - fVar4);
    lr_05.x = fVar9 + fVar11;
    lr_05.y = fVar8 + fVar10;
    uv1_01.x = fVar3 * 0.2 + 0.8;
    ul_04.y = fVar8;
    uv1_01.y = 0.0;
    DrawSprite(this,pRVar2,(RwRGBA)SUB84(aCStack_d8,0),ul_04,lr_05,uv1_01,
               (CVector2D)0x3f8000003f800000);
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: char[32] buffer@[DW_OP_breg31(sp): +152]
                       Unresolved local var: GxtChar[32] gxtBuffer@[DW_OP_breg31(sp): +40]
                       Unresolved local var: float percentRightAlpha@[???]
                       Unresolved local var: float percentLeftAlpha@[???] */
  sprintf((char *)aCStack_a8,"%d%%",(int)(percent * 100.0));
  AsciiToGxtChar(aCStack_a8,aGStack_118);
  fVar3 = 5.0 - fVar7 * 5.0;
                    /* Begin: inline float Clamp(float a, float x, float y) */
  fVar4 = (float)NEON_fminnm(fVar3,0x3f800000);
  fVar12 = 0.0;
  if (0.0 <= fVar3) {
    fVar12 = fVar4;
  }
  if (fVar12 != 0.0) {
    CRGBA::CRGBA(aCStack_120,0xf0,0xf0,0xf0,(UInt8)(int)(fVar12 * (float)alpha));
    position.x = fVar9 + 4.0;
    position.y = fVar8 + 3.0;
    bounds.x = fVar11 + -8.0;
    bounds.y = fVar10 + -5.0;
    DrawTextDirect(this,aGStack_118,TA_Right,1,(RwRGBA)SUB84(aCStack_120,0),false,position,bounds,
                   false,(int *)0x0);
  }
  if (1.0 - fVar12 != 0.0) {
    CRGBA::CRGBA(aCStack_128,'\0','\0','\0',(UInt8)(int)((1.0 - fVar12) * (float)alpha));
    position_00.x = fVar9 + 4.0;
    position_00.y = fVar8 + 3.0;
    bounds_00.x = fVar11 + -8.0;
    bounds_00.y = fVar10 + -5.0;
    DrawTextDirect(this,aGStack_118,TA_Left,1,(RwRGBA)SUB84(aCStack_128,0),false,position_00,
                   bounds_00,false,(int *)0x0);
  }
  CFont::RenderFontBuffer();
  pRVar2 = gMobileMenu.sliderNub;
  if (nub) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float sliderNubMinX@[???]
                       Unresolved local var: float sliderNubMaxX@[???]
                       Unresolved local var: float sliderX@[???] */
    fVar9 = fVar9 + percent * (((fVar9 + fVar11) - fVar10) - fVar9);
    CRGBA::CRGBA(aCStack_130,0xff,0xff,0xff,alpha);
    lr_06.x = fVar10 + fVar9;
    lr_06.y = fVar8 + fVar10;
    ul_05.y = fVar8;
    ul_05.x = fVar9;
    DrawSprite(this,pRVar2,(RwRGBA)SUB84(aCStack_130,0),ul_05,lr_06,false);
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4555dc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4555dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4555dc` | **COPY** | `(unique, 0x10000253, 8)` | `(ram, 0x9be7c8, 8)` | Direct copy/assignment of a value |
| 3 | `0x45560c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4 | `0x45560c` | **SUBPIECE** | `(register, 0x5140, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x455610` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 6 | `0x455610` | **SUBPIECE** | `(register, 0x5100, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x45561c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point division |
| 8 | `0x455620` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 9 | `0x455624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 10 | `0x455624` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 11 | `0x455628` | **CALLOTHER** | `(unique, 0x100000c6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x45562c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 13 | `0x455630` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 14 | `0x455634` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 15 | `0x455638` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x45563c` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 17 | `0x45563c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x45563c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 19 | `0x455640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 20 | `0x455644` | **CALLOTHER** | `(unique, 0x1000029b, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x455644` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| 22 | `0x45564c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 23 | `0x455650` | **CBRANCH** | `` | `(ram, 0x455654, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x455650` | **COPY** | `(unique, 0x10000273, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x455650` | **COPY** | `(unique, 0x10000277, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 26 | `0x455654` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x455654` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 28 | `0x455658` | **CALLOTHER** | `(unique, 0x1000029f, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x455658` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| 30 | `0x45565c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 31 | `0x455660` | **CBRANCH** | `` | `(ram, 0x455664, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x455660` | **COPY** | `(unique, 0x1000027b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x455660` | **COPY** | `(unique, 0x1000027f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 34 | `0x455664` | **CALLOTHER** | `(unique, 0x100002a3, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x455664` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x455664` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| 37 | `0x455668` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 38 | `0x455678` | **CBRANCH** | `` | `(ram, 0x45567c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x455678` | **COPY** | `(unique, 0x10000283, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 40 | `0x455678` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 41 | `0x45567c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x45567c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 43 | `0x455684` | **CBRANCH** | `` | `(ram, 0x4556ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x455690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4556a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 46 | `0x4556a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4556a8` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4556a8` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4556a8` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4556b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 51 | `0x4556b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x4556bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 53 | `0x4556c0` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(register, 0x51a0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 54 | `0x4556cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4556e8` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000253, 8), (...` | Direct function call |
| 56 | `0x4556e8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 57 | `0x4556e8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 58 | `0x4556e8` | **SUBPIECE** | `(unique, 0x100002a7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x4556e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4556e8` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4556e8` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4556e8` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4556e8` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 64 | `0x4556e8` | **COPY** | `(register, 0x50c0, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| 65 | `0x4556e8` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| 66 | `0x4556ec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 67 | `0x4556ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4556ec` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4556ec` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4556ec` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4556ec` | **COPY** | `(unique, 0x1000025b, 8)` | `(ram, 0x9be7c8, 8)` | Direct copy/assignment of a value |
| 72 | `0x4556f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 73 | `0x4556f4` | **CBRANCH** | `` | `(ram, 0x45575c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 74 | `0x455700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x455718` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 76 | `0x455718` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x455718` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x455718` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x455718` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x45572c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 81 | `0x455730` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 82 | `0x455734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x455734` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x455738` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 85 | `0x45573c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 86 | `0x45573c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 87 | `0x455744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x455758` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000025b, 8), (...` | Direct function call |
| 89 | `0x455758` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 90 | `0x455758` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 91 | `0x455758` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 92 | `0x455758` | **SUBPIECE** | `(unique, 0x100002ab, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x455758` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x455758` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x455758` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x455758` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x455758` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 98 | `0x455758` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 99 | `0x455758` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| 100 | `0x45575c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51e0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 101 | `0x45575c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x45575c` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x45575c` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x45575c` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x45575c` | **COPY** | `(unique, 0x10000263, 8)` | `(ram, 0x9be7c8, 8)` | Direct copy/assignment of a value |
| 106 | `0x455760` | **CBRANCH** | `` | `(ram, 0x4557c8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 107 | `0x45576c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x455784` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 109 | `0x455784` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x455784` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x455784` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x455784` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x455798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point addition |
| 114 | `0x45579c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 115 | `0x4557a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 116 | `0x4557a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x4557a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 118 | `0x4557a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 119 | `0x4557a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 120 | `0x4557b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4557c4` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000263, 8), (...` | Direct function call |
| 122 | `0x4557c4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 123 | `0x4557c4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 124 | `0x4557c4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 125 | `0x4557c4` | **SUBPIECE** | `(unique, 0x100002af, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x4557c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4557c4` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4557c4` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4557c4` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4557c4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 131 | `0x4557c4` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 132 | `0x4557c4` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| 133 | `0x4557c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4557c8` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4557c8` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4557c8` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4557c8` | **COPY** | `(unique, 0x1000023b, 8)` | `(ram, 0x9be7c0, 8)` | Direct copy/assignment of a value |
| 138 | `0x4557cc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51a0, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 139 | `0x4557d0` | **CBRANCH** | `` | `(ram, 0x45582c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4557dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4557f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 142 | `0x4557f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4557f4` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4557f4` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4557f4` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x455800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 147 | `0x455800` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x455804` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 149 | `0x455808` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 150 | `0x45580c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 151 | `0x455814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x455828` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000023b, 8), (...` | Direct function call |
| 153 | `0x455828` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 154 | `0x455828` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 155 | `0x455828` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 156 | `0x455828` | **SUBPIECE** | `(unique, 0x100002b3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x455828` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x455828` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x455828` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x455828` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x455828` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 162 | `0x455828` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x455828` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| 164 | `0x45582c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x45582c` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x45582c` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x45582c` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x45582c` | **COPY** | `(unique, 0x10000243, 8)` | `(ram, 0x9be7c0, 8)` | Direct copy/assignment of a value |
| 169 | `0x455830` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51c0, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 170 | `0x455834` | **CBRANCH** | `` | `(ram, 0x4558b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 171 | `0x455840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x455858` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 173 | `0x455858` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x455858` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x455858` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x455858` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45585c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 178 | `0x455860` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 179 | `0x455868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 180 | `0x455868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x45587c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 182 | `0x455888` | **FLOAT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 183 | `0x45588c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point addition |
| 184 | `0x455890` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 185 | `0x45589c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4558b0` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000243, 8), (...` | Direct function call |
| 187 | `0x4558b0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 188 | `0x4558b0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 189 | `0x4558b0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 190 | `0x4558b0` | **SUBPIECE** | `(unique, 0x100002b7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x4558b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4558b0` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4558b0` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4558b0` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4558b0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 196 | `0x4558b0` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 197 | `0x4558b0` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| 198 | `0x4558b0` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| 199 | `0x4558b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4558b4` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4558b4` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4558b4` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4558b4` | **COPY** | `(unique, 0x1000024b, 8)` | `(ram, 0x9be7c0, 8)` | Direct copy/assignment of a value |
| 204 | `0x4558bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51e0, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 205 | `0x4558c0` | **CBRANCH** | `` | `(ram, 0x455930, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4558cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4558e4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 208 | `0x4558e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4558e4` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4558e4` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4558e4` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4558f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point addition |
| 213 | `0x4558fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 214 | `0x455904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 215 | `0x455904` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x455908` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 217 | `0x45590c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 218 | `0x455910` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 219 | `0x455910` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 220 | `0x455914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x45592c` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000024b, 8), (...` | Direct function call |
| 222 | `0x45592c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 223 | `0x45592c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 224 | `0x45592c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 225 | `0x45592c` | **SUBPIECE** | `(unique, 0x100002bb, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x45592c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x45592c` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x45592c` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x45592c` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45592c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 231 | `0x45592c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x45592c` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| 233 | `0x455930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x455930` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x455930` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x455930` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x455940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x455944` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 239 | `0x455948` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 240 | `0x45594c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100002bf, 8), (unique, 0x10000179, 8),...` | Direct function call |
| 241 | `0x45594c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x45594c` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x45594c` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x45594c` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x45594c` | **COPY** | `(unique, 0x10000179, 8)` | `(const, 0x83ae4a, 8)` | Direct copy/assignment of a value |
| 246 | `0x45594c` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 247 | `0x455950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x455954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x455958` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 250 | `0x455958` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x455958` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x455958` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x455958` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x455960` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 255 | `0x455960` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 256 | `0x455968` | **CALLOTHER** | `(unique, 0x100002c7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 257 | `0x455968` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| 258 | `0x45596c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 259 | `0x455970` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x455974` | **CBRANCH** | `` | `(ram, 0x455978, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x455974` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 262 | `0x455974` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 263 | `0x455978` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x455978` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 265 | `0x45597c` | **CBRANCH** | `` | `(ram, 0x4559e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 266 | `0x455984` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000016d, 4)` | P-code operation |
| 267 | `0x455984` | **INT_ZEXT** | `(unique, 0x1000016d, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 268 | `0x455988` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 269 | `0x45598c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 270 | `0x455990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4559a0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xf0, 1), (const, 0...` | Direct function call |
| 272 | `0x4559a0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x4559a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4559a0` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4559a0` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4559a0` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4559b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 278 | `0x4559b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 279 | `0x4559bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 280 | `0x4559c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 281 | `0x4559c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4559d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4559e4` | **CALL** | `` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 284 | `0x4559e4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 285 | `0x4559e4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 286 | `0x4559e4` | **SUBPIECE** | `(unique, 0x100002cb, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x4559e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4559e4` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4559e4` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4559e4` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4559e4` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| 292 | `0x4559e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4559e8` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4559e8` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4559e8` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4559ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 297 | `0x4559f0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 298 | `0x4559f4` | **CBRANCH** | `` | `(ram, 0x455a60, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 299 | `0x4559fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000173, 4)` | P-code operation |
| 300 | `0x4559fc` | **INT_ZEXT** | `(unique, 0x10000173, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x455a00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 302 | `0x455a04` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 303 | `0x455a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x455a18` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 305 | `0x455a18` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x455a18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x455a18` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x455a18` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x455a18` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x455a2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 311 | `0x455a30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 312 | `0x455a34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 313 | `0x455a38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 314 | `0x455a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x455a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x455a5c` | **CALL** | `` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 317 | `0x455a5c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 318 | `0x455a5c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 319 | `0x455a5c` | **SUBPIECE** | `(unique, 0x100002cf, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x455a5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x455a5c` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x455a5c` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x455a5c` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x455a5c` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| 325 | `0x455a60` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 326 | `0x455a60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x455a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x455a60` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x455a60` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x455a60` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x455a60` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x455a60` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x455a60` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x455a60` | **COPY** | `(unique, 0x1000026b, 8)` | `(ram, 0x9be7d0, 8)` | Direct copy/assignment of a value |
| 335 | `0x455a64` | **CBRANCH** | `` | `(ram, 0x455ac0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 336 | `0x455a70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 337 | `0x455a74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 338 | `0x455a78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 339 | `0x455a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x455a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 341 | `0x455a94` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 342 | `0x455a98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 343 | `0x455a98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x455a98` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x455a98` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x455a98` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x455a9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point addition |
| 348 | `0x455aa0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 349 | `0x455aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x455abc` | **CALL** | `` | `(ram, 0x454ff4, 8), (register, 0x4000, 8), (unique, 0x1000026b, 8), (...` | Direct function call |
| 351 | `0x455abc` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 352 | `0x455abc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 353 | `0x455abc` | **SUBPIECE** | `(unique, 0x100002d3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x455abc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x455abc` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x455abc` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x455abc` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x455abc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 359 | `0x455abc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 360 | `0x455abc` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| 361 | `0x455ac0` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 362 | `0x455ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x455ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x455ac0` | **MULTIEQUAL** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x455ac0` | **MULTIEQUAL** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x455ac0` | **MULTIEQUAL** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x455ac0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 368 | `0x455ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 369 | `0x455acc` | **CBRANCH** | `` | `(ram, 0x455af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x455af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 371 | `0x455af4` | **COPY** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8)` | Direct copy/assignment of a value |
| 372 | `0x455af4` | **COPY** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8)` | Direct copy/assignment of a value |
| 373 | `0x455af4` | **COPY** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8)` | Direct copy/assignment of a value |
| 374 | `0x455af8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 375 | `0x455af8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 376 | `0x455af8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x455af8` | **INDIRECT** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x455af8` | **COPY** | `(ram, 0x9be7c0, 8)` | `(ram, 0x9be7c0, 8)` | Direct copy/assignment of a value |
| 379 | `0x455af8` | **INDIRECT** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x455af8` | **COPY** | `(ram, 0x9be7c8, 8)` | `(ram, 0x9be7c8, 8)` | Direct copy/assignment of a value |
| 381 | `0x455af8` | **INDIRECT** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x455af8` | **COPY** | `(ram, 0x9be7d0, 8)` | `(ram, 0x9be7d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5180, 4) | ? | — | 54 | 1168 | 1114 |
| fVar10 | (register, 0x5160, 4) | ? | — | 59 | 1211 | 1152 |
| fVar12 | (unique, 0x10000273, 4) | ? | — | 4770 | 5717 | 947 |
| fVar12 | (unique, 0x10000277, 4) | ? | — | 4770 | 5718 | 948 |
| fVar12 | (unique, 0x1000028b, 4) | ? | — | 4910 | 5723 | 813 |
| fVar12 | (unique, 0x1000028f, 4) | ? | — | 4910 | 5724 | 814 |
| fVar12 | (register, 0x5120, 4) | ? | — | 950 | 4913 | 3963 |
| fVar12 | (register, 0x51a0, 4) | ? | — | 257 | 5543 | 5286 |
| local_88 | (register, 0x4040, 8) | ? | — | 109 | 5037 | 4928 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5007 | 5008 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5008 | 5037 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5009 | 5037 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5009 | 5010 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5010 | 5036 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5011 | 5036 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5011 | 5012 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5012 | 5035 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5013 | 5035 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5013 | 5014 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5014 | 5034 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5015 | 5034 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5015 | 5016 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5016 | 5033 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5017 | 5033 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5017 | 5018 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5018 | 5032 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5019 | 5032 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5019 | 5020 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5020 | 5031 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5021 | 5022 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5022 | 5031 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5023 | 5031 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5023 | 5024 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5024 | 5030 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5025 | 5029 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5025 | 5030 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5026 | 5027 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5027 | 5029 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1243 | 5029 | 3786 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5028 | 5028 | 0 |
| bounds_00 | (VARIABLE, 0x0, 8) | ? | — | 1157 | 1399 | 242 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 1038 | 1396 | 358 |
| fVar7 | (unique, 0x1000027b, 4) | ? | — | 4780 | 5719 | 939 |
| fVar7 | (unique, 0x1000027f, 4) | ? | — | 4780 | 5720 | 940 |
| fVar7 | (register, 0x5060, 4) | ? | — | 5718 | 5726 | 8 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 374 | 4851 | 4477 |
| lr_06 | (VARIABLE, 0x0, 8) | ? | — | 1234 | 1402 | 168 |
| lr_03 | (VARIABLE, 0x0, 8) | ? | — | 594 | 1387 | 793 |
| lr_02 | (VARIABLE, 0x0, 8) | ? | — | 503 | 1384 | 881 |
| lr_05 | (VARIABLE, 0x0, 8) | ? | — | 835 | 1393 | 558 |
| lr_04 | (VARIABLE, 0x0, 8) | ? | — | 721 | 1390 | 669 |
| uv2_01 | (VARIABLE, 0x30, 8) | ? | — | 503 | 1462 | 959 |
| uv2_00 | (VARIABLE, 0x30, 8) | ? | — | 407 | 1459 | 1052 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1203 | 5709 | 4506 |
| fVar9 | (register, 0x5140, 4) | ? | — | 54 | 4036 | 3982 |
| fVar8 | (register, 0x5100, 4) | ? | — | 59 | 5708 | 5649 |
| uv1_00 | (VARIABLE, 0x20, 8) | ? | — | 721 | 1450 | 729 |
| uv1 | (VARIABLE, 0x20, 8) | ? | — | 594 | 1447 | 853 |
| uv2 | (VARIABLE, 0x30, 8) | ? | — | 306 | 1456 | 1150 |
| uv1_01 | (VARIABLE, 0x20, 8) | ? | — | 835 | 1453 | 618 |
| ul_03 | (VARIABLE, 0x10, 8) | ? | — | 721 | 1423 | 702 |
| ul_02 | (VARIABLE, 0x10, 8) | ? | — | 594 | 1420 | 826 |
| fVar3 | (unique, 0x10000283, 4) | ? | — | 4790 | 5721 | 931 |
| fVar3 | (unique, 0x10000287, 4) | ? | — | 4790 | 5722 | 932 |
| fVar3 | (register, 0x5000, 4) | ? | — | 2353 | 5721 | 3368 |
| fVar3 | (register, 0x5000, 4) | ? | — | 889 | 4901 | 4012 |
| fVar3 | (register, 0x51e0, 4) | ? | — | 470 | 4874 | 4404 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 1376 | 1377 | 1 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 306 | 4036 | 3730 |
| ul_04 | (VARIABLE, 0x10, 8) | ? | — | 835 | 1426 | 591 |
| nub | (register, 0x4008, 1) | ? | — | 1164 | 1164 | 0 |
| pRVar2 | (unique, 0x1000023b, 8) | ? | — | 594 | 5710 | 5116 |
| pRVar2 | (unique, 0x10000243, 8) | ? | — | 721 | 5711 | 4990 |
| pRVar2 | (unique, 0x1000024b, 8) | ? | — | 835 | 5712 | 4877 |
| pRVar2 | (unique, 0x10000253, 8) | ? | — | 306 | 5713 | 5407 |
| pRVar2 | (unique, 0x1000025b, 8) | ? | — | 407 | 5714 | 5307 |
| pRVar2 | (unique, 0x10000263, 8) | ? | — | 503 | 5715 | 5212 |
| pRVar2 | (unique, 0x1000026b, 8) | ? | — | 1234 | 5716 | 4482 |
| lVar1 | (unique, 0x100000c6, 8) | ? | — | 108 | 1375 | 1267 |
| percent | (register, 0x5080, 4) | ? | — | 79 | 1202 | 1123 |
| this | (register, 0x4000, 8) | ? | — | 306 | 1234 | 928 |
| isStat | (register, 0x4018, 1) | ? | — | — | — | — |
| ul_01 | (VARIABLE, 0x10, 8) | ? | — | 503 | 1417 | 914 |
| alpha | (register, 0x4010, 1) | ? | — | 246 | 5567 | 5321 |
| ul_00 | (VARIABLE, 0x10, 8) | ? | — | 407 | 1414 | 1007 |
| fVar6 | (register, 0x5040, 4) | ? | — | 158 | 4784 | 4626 |
| fVar6 | (register, 0x5040, 4) | ? | — | 74 | 158 | 84 |
| fVar5 | (register, 0x5020, 4) | ? | — | 5720 | 5727 | 7 |
| lr_01 | (VARIABLE, 0x0, 8) | ? | — | 407 | 1381 | 974 |
| lr_00 | (VARIABLE, 0x0, 8) | ? | — | 306 | 1378 | 1072 |
| position_00 | (VARIABLE, 0x10, 8) | ? | — | 1157 | 1432 | 275 |
| position | (VARIABLE, 0x10, 8) | ? | — | 1038 | 1429 | 391 |
| fVar4 | (register, 0x5020, 4) | ? | — | 92 | 4773 | 4681 |
| fVar4 | (register, 0x5020, 4) | ? | — | 5722 | 5728 | 6 |
| fVar4 | (register, 0x5020, 4) | ? | — | 5724 | 5736 | 12 |
| fVar4 | (register, 0x5120, 4) | ? | — | 320 | 789 | 469 |
| ul_05 | (VARIABLE, 0x10, 8) | ? | — | 1234 | 1435 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| nub | bool | 1 |
| percent | float | 1 |
| this | MenuScreen * | 1 |
| isStat | bool | 1 |
| alpha | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5120, 4) | 0x455978 | FLOAT_NOTEQUAL@0x455978, FLOAT_MULT@0x455988, FLOAT_SUB@0x4559ec |
| fVar12 | (register, 0x51a0, 4) | 0x455654 | FLOAT_NOTEQUAL@0x45567c, FLOAT_MULT@0x4556b8, FLOAT_MULT@0x4556c0, FLOAT_NOTEQUAL@0x455... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4556ec | INDIRECT@0x455718, MULTIEQUAL@0x45575c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x45575c | INDIRECT@0x455784, MULTIEQUAL@0x4557c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4557c8 | INDIRECT@0x4557f4, MULTIEQUAL@0x45582c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x45582c | INDIRECT@0x455858, MULTIEQUAL@0x4558b4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4558b4 | INDIRECT@0x4558e4, MULTIEQUAL@0x455930 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x455930 | INDIRECT@0x45594c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4559e8 | INDIRECT@0x455a18, MULTIEQUAL@0x455a60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x455a60 | INDIRECT@0x455a60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x455ac0 | INT_EQUAL@0x455ac8, INDIRECT@0x455af8 |
| fVar7 | (register, 0x51c0, 4) | 0x455664 | FLOAT_NOTEQUAL@0x4556ec, FLOAT_MULT@0x455734, FLOAT_MULT@0x45573c, FLOAT_NOTEQUAL@0x455... |
| fVar3 | (register, 0x51e0, 4) | 0x45567c | FLOAT_NOTEQUAL@0x45575c, FLOAT_MULT@0x4557a0, FLOAT_MULT@0x4557a8, FLOAT_NOTEQUAL@0x455... |

### SSA Def-Use Graph

Nodes: 97 | Edges: 308

## Decompiler AST

Nodes: 796 | Edges: 795

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4555dc | — |
| block_1 | BlockNode | B1 | 0x455650 | — |
| block_2 | BlockNode | B2 | 0x455654 | — |
| block_3 | BlockNode | B3 | 0x455660 | — |
| block_4 | BlockNode | B4 | 0x455664 | — |
| block_5 | BlockNode | B5 | 0x455678 | — |
| block_6 | BlockNode | B6 | 0x45567c | — |
| block_7 | BlockNode | B7 | 0x455688 | — |
| block_8 | BlockNode | B8 | 0x4556ec | — |
| block_9 | BlockNode | B9 | 0x4556f8 | — |
| block_10 | BlockNode | B10 | 0x45575c | — |
| block_11 | BlockNode | B11 | 0x455764 | — |
| block_12 | BlockNode | B12 | 0x4557c8 | — |
| block_13 | BlockNode | B13 | 0x4557d4 | — |
| block_14 | BlockNode | B14 | 0x45582c | — |
| block_15 | BlockNode | B15 | 0x455838 | — |
| block_16 | BlockNode | B16 | 0x4558b4 | — |
| block_17 | BlockNode | B17 | 0x4558c4 | — |
| block_18 | BlockNode | B18 | 0x455930 | — |
| block_19 | BlockNode | B19 | 0x455974 | — |
| block_20 | BlockNode | B20 | 0x455978 | — |
| block_21 | BlockNode | B21 | 0x455980 | — |
| block_22 | BlockNode | B22 | 0x4559e8 | — |
| block_23 | BlockNode | B23 | 0x4559f8 | — |
| block_24 | BlockNode | B24 | 0x455a60 | — |
| block_25 | BlockNode | B25 | 0x455a68 | — |
| block_26 | BlockNode | B26 | 0x455ac0 | — |
| block_27 | BlockNode | B27 | 0x455af8 | — |
| block_28 | BlockNode | B28 | 0x455ad0 | — |
| stmt_0 | StmtNode | assignment | 0x4555dc | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4555dc | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4555dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000253, 8) (ram, 0x9be7c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45560c | 3 |
| expr_7 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45560c | 4 |
| expr_9 | ExprNode | (register, 0x5140, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x455610 | 5 |
| expr_11 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x455610 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45561c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5180, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x455620 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x455624 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xc0000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x455624 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x455628 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x45562c | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x455630 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x455634 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x455638 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45563c | 16 |
| expr_33 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x45563c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45563c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x455640 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | call | 0x455644 | 20 |
| expr_41 | ExprNode | (unique, 0x1000029b, 4) (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f... | — | — |
| stmt_42 | StmtNode | assignment | 0x455644 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (unique, 0x1000029b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45564c | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x455650 | 23 |
| expr_47 | ExprNode | None (ram, 0x455654, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x455650 | 24 |
| expr_49 | ExprNode | (unique, 0x10000273, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x455650 | 25 |
| expr_51 | ExprNode | (unique, 0x10000277, 4) (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x455654 | 26 |
| expr_53 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000273, 4), (unique, 0x10000277, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x455654 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | call | 0x455658 | 28 |
| expr_57 | ExprNode | (unique, 0x1000029f, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_58 | StmtNode | assignment | 0x455658 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x1000029f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45565c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x455660 | 31 |
| expr_63 | ExprNode | None (ram, 0x455664, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x455660 | 32 |
| expr_65 | ExprNode | (unique, 0x1000027b, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x455660 | 33 |
| expr_67 | ExprNode | (unique, 0x1000027f, 4) (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | call | 0x455664 | 34 |
| expr_69 | ExprNode | (unique, 0x100002a3, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_70 | StmtNode | assignment | 0x455664 | 35 |
| expr_71 | ExprNode | (register, 0x51c0, 4) (unique, 0x1000027b, 4), (unique, 0x1000027f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x455664 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (unique, 0x100002a3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x455668 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x455678 | 38 |
| expr_77 | ExprNode | None (ram, 0x45567c, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x455678 | 39 |
| expr_79 | ExprNode | (unique, 0x10000283, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x455678 | 40 |
| expr_81 | ExprNode | (unique, 0x10000287, 4) (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45567c | 41 |
| expr_83 | ExprNode | (register, 0x51e0, 4) (unique, 0x10000283, 4), (unique, 0x10000287, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45567c | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x51a0, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x455684 | 43 |
| expr_87 | ExprNode | None (ram, 0x4556ec, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x455690 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4556a8 | 45 |
| expr_91 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_92 | StmtNode | assignment | 0x4556a8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0xf6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4556a8 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0xf6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4556a8 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0xf6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4556a8 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0xf6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4556b8 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x5160, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4556b8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4556bc | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4556c0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 4) (register, 0x51a0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4556cc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4556e8 | 55 |
| expr_111 | ExprNode | None (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000253, 8), (reg... | — | — |
| stmt_112 | StmtNode | assignment | 0x4556e8 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4556e8 | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4556e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002a7, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4556e8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x132, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4556e8 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x132, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4556e8 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x132, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4556e8 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x132, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4556e8 | 63 |
| expr_127 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4556e8 | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000014b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4556e8 | 65 |
| expr_131 | ExprNode | (register, 0x4010, 4) (unique, 0x100002a7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4556ec | 66 |
| expr_133 | ExprNode | (register, 0x101, 1) (register, 0x51c0, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4556ec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x4556ec | 68 |
| expr_137 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4556ec | 69 |
| expr_139 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4556ec | 70 |
| expr_141 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4556ec | 71 |
| expr_143 | ExprNode | (unique, 0x1000025b, 8) (ram, 0x9be7c8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4556f0 | 72 |
| expr_145 | ExprNode | (register, 0x5120, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4556f4 | 73 |
| expr_147 | ExprNode | None (ram, 0x45575c, 1), (register, 0x101, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x455700 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_150 | StmtNode | call | 0x455718 | 75 |
| expr_151 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_152 | StmtNode | assignment | 0x455718 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x15d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x455718 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x15d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x455718 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x15d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x455718 | 79 |
| expr_159 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x15d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45572c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x455730 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5160, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x455734 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x455734 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x455738 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45573c | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x45573c | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x455744 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_176 | StmtNode | call | 0x455758 | 88 |
| expr_177 | ExprNode | None (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000025b, 8), (reg... | — | — |
| stmt_178 | StmtNode | assignment | 0x455758 | 89 |
| expr_179 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x455758 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x455758 | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x455758 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ab, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x455758 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x197, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x455758 | 94 |
| expr_189 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x197, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x455758 | 95 |
| expr_191 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x197, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x455758 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x197, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x455758 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x455758 | 98 |
| expr_197 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x455758 | 99 |
| expr_199 | ExprNode | (register, 0x4010, 4) (unique, 0x100002ab, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45575c | 100 |
| expr_201 | ExprNode | (register, 0x101, 1) (register, 0x51e0, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45575c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x45575c | 102 |
| expr_205 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x45575c | 103 |
| expr_207 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x45575c | 104 |
| expr_209 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x45575c | 105 |
| expr_211 | ExprNode | (unique, 0x10000263, 8) (ram, 0x9be7c8, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x455760 | 106 |
| expr_213 | ExprNode | None (ram, 0x4557c8, 1), (register, 0x101, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x45576c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_216 | StmtNode | call | 0x455784 | 108 |
| expr_217 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_218 | StmtNode | assignment | 0x455784 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x455784 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x1bd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x455784 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x1bd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x455784 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x1bd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x455798 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45579c | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (register, 0x5120, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4557a0 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4557a0 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4557a4 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4557a8 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4557a8 | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4557b0 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_242 | StmtNode | call | 0x4557c4 | 121 |
| expr_243 | ExprNode | None (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000263, 8), (reg... | — | — |
| stmt_244 | StmtNode | assignment | 0x4557c4 | 122 |
| expr_245 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4557c4 | 123 |
| expr_247 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4557c4 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4557c4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002af, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4557c4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1f7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4557c4 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x1f7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4557c4 | 128 |
| expr_257 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x1f7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4557c4 | 129 |
| expr_259 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x1f7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4557c4 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4557c4 | 131 |
| expr_263 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4557c4 | 132 |
| expr_265 | ExprNode | (register, 0x4010, 4) (unique, 0x100002af, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4557c8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4557c8 | 134 |
| expr_269 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4557c8 | 135 |
| expr_271 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4557c8 | 136 |
| expr_273 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4557c8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000023b, 8) (ram, 0x9be7c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4557cc | 138 |
| expr_277 | ExprNode | (register, 0x101, 1) (register, 0x51a0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4557d0 | 139 |
| expr_279 | ExprNode | None (ram, 0x45582c, 1), (register, 0x101, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4557dc | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_282 | StmtNode | call | 0x4557f4 | 141 |
| expr_283 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_284 | StmtNode | assignment | 0x4557f4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x221, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4557f4 | 143 |
| expr_287 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x221, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4557f4 | 144 |
| expr_289 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x221, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4557f4 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x221, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x455800 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x5160, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x455800 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x455804 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x455808 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x45580c | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x455814 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_304 | StmtNode | call | 0x455828 | 152 |
| expr_305 | ExprNode | None (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000023b, 8), (reg... | — | — |
| stmt_306 | StmtNode | assignment | 0x455828 | 153 |
| expr_307 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x455828 | 154 |
| expr_309 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x455828 | 155 |
| expr_311 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x455828 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b3, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x455828 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x252, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x455828 | 158 |
| expr_317 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x252, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x455828 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x252, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x455828 | 160 |
| expr_321 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x252, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x455828 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x455828 | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x455828 | 163 |
| expr_327 | ExprNode | (register, 0x4010, 4) (unique, 0x100002b3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45582c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x45582c | 165 |
| expr_331 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x45582c | 166 |
| expr_333 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x45582c | 167 |
| expr_335 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x45582c | 168 |
| expr_337 | ExprNode | (unique, 0x10000243, 8) (ram, 0x9be7c0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x455830 | 169 |
| expr_339 | ExprNode | (register, 0x101, 1) (register, 0x51c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x455834 | 170 |
| expr_341 | ExprNode | None (ram, 0x4558b4, 1), (register, 0x101, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x455840 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_344 | StmtNode | call | 0x455858 | 172 |
| expr_345 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_346 | StmtNode | assignment | 0x455858 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x27c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x455858 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x27c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x455858 | 175 |
| expr_351 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x27c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x455858 | 176 |
| expr_353 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x27c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45585c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x455860 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5160, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x455868 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x455868 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x45587c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x455888 | 182 |
| expr_365 | ExprNode | (unique, 0x1000015f, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x45588c | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x455890 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x45589c | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_372 | StmtNode | call | 0x4558b0 | 186 |
| expr_373 | ExprNode | None (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000243, 8), (reg... | — | — |
| stmt_374 | StmtNode | assignment | 0x4558b0 | 187 |
| expr_375 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4558b0 | 188 |
| expr_377 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4558b0 | 189 |
| expr_379 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4558b0 | 190 |
| expr_381 | ExprNode | (unique, 0x100002b7, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4558b0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2d1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4558b0 | 192 |
| expr_385 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x2d1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4558b0 | 193 |
| expr_387 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x2d1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4558b0 | 194 |
| expr_389 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x2d1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4558b0 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4558b0 | 196 |
| expr_393 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4558b0 | 197 |
| expr_395 | ExprNode | (register, 0x5080, 4) (unique, 0x1000015f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4558b0 | 198 |
| expr_397 | ExprNode | (register, 0x4010, 4) (unique, 0x100002b7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4558b4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x4558b4 | 200 |
| expr_401 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4558b4 | 201 |
| expr_403 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4558b4 | 202 |
| expr_405 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4558b4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000024b, 8) (ram, 0x9be7c0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4558bc | 204 |
| expr_409 | ExprNode | (register, 0x101, 1) (register, 0x51e0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x4558c0 | 205 |
| expr_411 | ExprNode | None (ram, 0x455930, 1), (register, 0x101, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4558cc | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_414 | StmtNode | call | 0x4558e4 | 207 |
| expr_415 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_416 | StmtNode | assignment | 0x4558e4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x301, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4558e4 | 209 |
| expr_419 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x301, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4558e4 | 210 |
| expr_421 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x301, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4558e4 | 211 |
| expr_423 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x301, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4558f8 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4558fc | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5120, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x455904 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x455904 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x455908 | 216 |
| expr_433 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5180, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x45590c | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x455910 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x455910 | 219 |
| expr_439 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x455914 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_442 | StmtNode | call | 0x45592c | 221 |
| expr_443 | ExprNode | None (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000024b, 8), (reg... | — | — |
| stmt_444 | StmtNode | assignment | 0x45592c | 222 |
| expr_445 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x45592c | 223 |
| expr_447 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x45592c | 224 |
| expr_449 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x45592c | 225 |
| expr_451 | ExprNode | (unique, 0x100002bb, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x45592c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x343, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x45592c | 227 |
| expr_455 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (const, 0x343, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x45592c | 228 |
| expr_457 | ExprNode | (ram, 0x9be7c8, 8) (ram, 0x9be7c8, 8), (const, 0x343, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x45592c | 229 |
| expr_459 | ExprNode | (ram, 0x9be7d0, 8) (ram, 0x9be7d0, 8), (const, 0x343, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x45592c | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x45592c | 231 |
| expr_463 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x45592c | 232 |
| expr_465 | ExprNode | (register, 0x4010, 4) (unique, 0x100002bb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x455930 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x455930 | 234 |
| expr_469 | ExprNode | (ram, 0x9be7c0, 8) (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4555dc | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x4555dc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4555dc | (unique, 0x10000253, 8) = copy((ram, 0x9be7c8, 8)) | (unique, 0x10000253, 8) | (ram, 0x9be7c8, 8) | inferred |
| 3 | 0x45560c | (register, 0x5180, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 4 | 0x45560c | (register, 0x5140, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 5 | 0x455610 | (register, 0x5160, 4) = float_sub((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 6 | 0x455610 | (register, 0x5100, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5100, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 7 | 0x45561c | (register, 0x5040, 4) = float_div((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 8 | 0x455620 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x455624 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xc0000000, 4) | inferred |
| 10 | 0x455624 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 11 | 0x455628 | (unique, 0x100000c6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 12 | 0x45562c | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x455630 | (register, 0x5020, 4) = float_div((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x455634 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x455638 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x45563c | (unique, 0x10000293, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x10000293, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 17 | 0x45563c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x45563c | (unique, 0xc200, 8) = cast((unique, 0x10000293, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8) | inferred |
| 19 | 0x455640 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x455644 | (unique, 0x1000029b, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x1000029b, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 21 | 0x455644 | (register, 0x5060, 4) = cast((unique, 0x1000029b, 4)) | (register, 0x5060, 4) | (unique, 0x1000029b, 4) | inferred |
| 22 | 0x45564c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x455650 | if ((register, 0x100, 1)) goto (ram, 0x455654, 1) |  | (ram, 0x455654, 1), (register, 0x100, 1) | inferred |
| 24 | 0x455650 | (unique, 0x10000273, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000273, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x455650 | (unique, 0x10000277, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000277, 4) | (register, 0x5060, 4) | inferred |
| 26 | 0x455654 | (register, 0x51a0, 4) = phi((unique, 0x10000273, 4), (unique, 0x10000277, 4)) | (register, 0x51a0, 4) | (unique, 0x10000273, 4), (unique, 0x10000277, 4) | inferred |
| 27 | 0x455654 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x455658 | (unique, 0x1000029f, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000029f, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 29 | 0x455658 | (register, 0x5020, 4) = cast((unique, 0x1000029f, 4)) | (register, 0x5020, 4) | (unique, 0x1000029f, 4) | inferred |
| 30 | 0x45565c | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x455660 | if ((register, 0x100, 1)) goto (ram, 0x455664, 1) |  | (ram, 0x455664, 1), (register, 0x100, 1) | inferred |
| 32 | 0x455660 | (unique, 0x1000027b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000027b, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x455660 | (unique, 0x1000027f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000027f, 4) | (register, 0x5020, 4) | inferred |
| 34 | 0x455664 | (unique, 0x100002a3, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x100002a3, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 35 | 0x455664 | (register, 0x51c0, 4) = phi((unique, 0x1000027b, 4), (unique, 0x1000027f, 4)) | (register, 0x51c0, 4) | (unique, 0x1000027b, 4), (unique, 0x1000027f, 4) | inferred |
| 36 | 0x455664 | (register, 0x5020, 4) = cast((unique, 0x100002a3, 4)) | (register, 0x5020, 4) | (unique, 0x100002a3, 4) | inferred |
| 37 | 0x455668 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x455678 | if ((register, 0x100, 1)) goto (ram, 0x45567c, 1) |  | (ram, 0x45567c, 1), (register, 0x100, 1) | inferred |
| 39 | 0x455678 | (unique, 0x10000283, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000283, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x455678 | (unique, 0x10000287, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000287, 4) | (register, 0x5020, 4) | inferred |
| 41 | 0x45567c | (register, 0x51e0, 4) = phi((unique, 0x10000283, 4), (unique, 0x10000287, 4)) | (register, 0x51e0, 4) | (unique, 0x10000283, 4), (unique, 0x10000287, 4) | inferred |
| 42 | 0x45567c | (register, 0x101, 1) = float_notequal((register, 0x51a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 43 | 0x455684 | if ((register, 0x101, 1)) goto (ram, 0x4556ec, 1) |  | (ram, 0x4556ec, 1), (register, 0x101, 1) | inferred |
| 44 | 0x455690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 45 | 0x4556a8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 46 | 0x4556a8 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0xf6, 4) | inferred |
| 47 | 0x4556a8 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0xf6, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0xf6, 4) | inferred |
| 48 | 0x4556a8 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0xf6, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0xf6, 4) | inferred |
| 49 | 0x4556a8 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0xf6, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0xf6, 4) | inferred |
| 50 | 0x4556b8 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 51 | 0x4556b8 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x4556bc | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 53 | 0x4556c0 | (unique, 0x1000014b, 4) = float_mult((register, 0x51a0, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x1000014b, 4) | (register, 0x51a0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 54 | 0x4556cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 55 | 0x4556e8 | (ram, 0x45422c, 8)((register, 0x4000, 8), (unique, 0x10000253, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 8), (VARIABLE, 0x30, 8)) |  | (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000253, 8),... | inferred |
| 56 | 0x4556e8 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x4556e8 | (VARIABLE, 0x30, 8) = piece((register, 0x50e0, 4), (register, 0x50c0, 4)) | (VARIABLE, 0x30, 8) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 58 | 0x4556e8 | (unique, 0x100002a7, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002a7, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 59 | 0x4556e8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x132, 4) | inferred |
| 60 | 0x4556e8 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x132, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x132, 4) | inferred |
| 61 | 0x4556e8 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x132, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x132, 4) | inferred |
| 62 | 0x4556e8 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x132, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x132, 4) | inferred |
| 63 | 0x4556e8 | (register, 0x50e0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4) | inferred |
| 64 | 0x4556e8 | (register, 0x50c0, 4) = copy((unique, 0x1000014b, 4)) | (register, 0x50c0, 4) | (unique, 0x1000014b, 4) | inferred |
| 65 | 0x4556e8 | (register, 0x4010, 4) = cast((unique, 0x100002a7, 4)) | (register, 0x4010, 4) | (unique, 0x100002a7, 4) | inferred |
| 66 | 0x4556ec | (register, 0x101, 1) = float_notequal((register, 0x51c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x51c0, 4), (const, 0x0, 4) | inferred |
| 67 | 0x4556ec | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 68 | 0x4556ec | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 69 | 0x4556ec | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 70 | 0x4556ec | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 71 | 0x4556ec | (unique, 0x1000025b, 8) = copy((ram, 0x9be7c8, 8)) | (unique, 0x1000025b, 8) | (ram, 0x9be7c8, 8) | inferred |
| 72 | 0x4556f0 | (register, 0x5120, 4) = float_sub((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 73 | 0x4556f4 | if ((register, 0x101, 1)) goto (ram, 0x45575c, 1) |  | (ram, 0x45575c, 1), (register, 0x101, 1) | inferred |
| 74 | 0x455700 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 75 | 0x455718 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 76 | 0x455718 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15d, 4) | inferred |
| 77 | 0x455718 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x15d, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x15d, 4) | inferred |
| 78 | 0x455718 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x15d, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x15d, 4) | inferred |
| 79 | 0x455718 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x15d, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x15d, 4) | inferred |
| 80 | 0x45572c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 81 | 0x455730 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 82 | 0x455734 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x455734 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x455738 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 85 | 0x45573c | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (const, 0x3f19999a, 4) | inferred |
| 86 | 0x45573c | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 87 | 0x455744 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 88 | 0x455758 | (ram, 0x45422c, 8)((register, 0x4000, 8), (unique, 0x1000025b, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x3e4ccccd, 8), (VARIABLE, 0x30, 8)) |  | (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000025b, 8),... | inferred |
| 89 | 0x455758 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x455758 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x455758 | (VARIABLE, 0x30, 8) = piece((register, 0x50e0, 4), (register, 0x50c0, 4)) | (VARIABLE, 0x30, 8) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 92 | 0x455758 | (unique, 0x100002ab, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002ab, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 93 | 0x455758 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x197, 4) | inferred |
| 94 | 0x455758 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x197, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x197, 4) | inferred |
| 95 | 0x455758 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x197, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x197, 4) | inferred |
| 96 | 0x455758 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x197, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x197, 4) | inferred |
| 97 | 0x455758 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 98 | 0x455758 | (register, 0x50e0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4) | inferred |
| 99 | 0x455758 | (register, 0x4010, 4) = cast((unique, 0x100002ab, 4)) | (register, 0x4010, 4) | (unique, 0x100002ab, 4) | inferred |
| 100 | 0x45575c | (register, 0x101, 1) = float_notequal((register, 0x51e0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x51e0, 4), (const, 0x0, 4) | inferred |
| 101 | 0x45575c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 102 | 0x45575c | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 103 | 0x45575c | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 104 | 0x45575c | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 105 | 0x45575c | (unique, 0x10000263, 8) = copy((ram, 0x9be7c8, 8)) | (unique, 0x10000263, 8) | (ram, 0x9be7c8, 8) | inferred |
| 106 | 0x455760 | if ((register, 0x101, 1)) goto (ram, 0x4557c8, 1) |  | (ram, 0x4557c8, 1), (register, 0x101, 1) | inferred |
| 107 | 0x45576c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 108 | 0x455784 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 109 | 0x455784 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4) | inferred |
| 110 | 0x455784 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x1bd, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x1bd, 4) | inferred |
| 111 | 0x455784 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x1bd, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x1bd, 4) | inferred |
| 112 | 0x455784 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x1bd, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x1bd, 4) | inferred |
| 113 | 0x455798 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 114 | 0x45579c | (register, 0x5040, 4) = float_sub((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 115 | 0x4557a0 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x4557a0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x4557a4 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 118 | 0x4557a8 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 119 | 0x4557a8 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 120 | 0x4557b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 121 | 0x4557c4 | (ram, 0x45422c, 8)((register, 0x4000, 8), (unique, 0x10000263, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x3f4ccccd, 8), (VARIABLE, 0x30, 8)) |  | (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000263, 8),... | inferred |
| 122 | 0x4557c4 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x4557c4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x4557c4 | (VARIABLE, 0x30, 8) = piece((register, 0x50e0, 4), (register, 0x50c0, 4)) | (VARIABLE, 0x30, 8) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 125 | 0x4557c4 | (unique, 0x100002af, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002af, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 126 | 0x4557c4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1f7, 4) | inferred |
| 127 | 0x4557c4 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x1f7, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x1f7, 4) | inferred |
| 128 | 0x4557c4 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x1f7, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x1f7, 4) | inferred |
| 129 | 0x4557c4 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x1f7, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x1f7, 4) | inferred |
| 130 | 0x4557c4 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 131 | 0x4557c4 | (register, 0x50e0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4) | inferred |
| 132 | 0x4557c4 | (register, 0x4010, 4) = cast((unique, 0x100002af, 4)) | (register, 0x4010, 4) | (unique, 0x100002af, 4) | inferred |
| 133 | 0x4557c8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 134 | 0x4557c8 | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 135 | 0x4557c8 | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 136 | 0x4557c8 | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 137 | 0x4557c8 | (unique, 0x1000023b, 8) = copy((ram, 0x9be7c0, 8)) | (unique, 0x1000023b, 8) | (ram, 0x9be7c0, 8) | inferred |
| 138 | 0x4557cc | (register, 0x101, 1) = float_notequal((register, 0x51a0, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x51a0, 4), (const, 0x3f800000, 4) | inferred |
| 139 | 0x4557d0 | if ((register, 0x101, 1)) goto (ram, 0x45582c, 1) |  | (ram, 0x45582c, 1), (register, 0x101, 1) | inferred |
| 140 | 0x4557dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 141 | 0x4557f4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 142 | 0x4557f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x221, 4) | inferred |
| 143 | 0x4557f4 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x221, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x221, 4) | inferred |
| 144 | 0x4557f4 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x221, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x221, 4) | inferred |
| 145 | 0x4557f4 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x221, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x221, 4) | inferred |
| 146 | 0x455800 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 147 | 0x455800 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x455804 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 149 | 0x455808 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 150 | 0x45580c | (register, 0x5080, 4) = float_mult((register, 0x51a0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 151 | 0x455814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 152 | 0x455828 | (ram, 0x45422c, 8)((register, 0x4000, 8), (unique, 0x1000023b, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (VARIABLE, 0x20, 8), (const, 0x3f8000003e4ccccd, 8)) |  | (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000023b, 8),... | inferred |
| 153 | 0x455828 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x455828 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x455828 | (VARIABLE, 0x20, 8) = piece((register, 0x50a0, 4), (register, 0x5080, 4)) | (VARIABLE, 0x20, 8) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 156 | 0x455828 | (unique, 0x100002b3, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b3, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 157 | 0x455828 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x252, 4) | inferred |
| 158 | 0x455828 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x252, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x252, 4) | inferred |
| 159 | 0x455828 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x252, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x252, 4) | inferred |
| 160 | 0x455828 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x252, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x252, 4) | inferred |
| 161 | 0x455828 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 162 | 0x455828 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x455828 | (register, 0x4010, 4) = cast((unique, 0x100002b3, 4)) | (register, 0x4010, 4) | (unique, 0x100002b3, 4) | inferred |
| 164 | 0x45582c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 165 | 0x45582c | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 166 | 0x45582c | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 167 | 0x45582c | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 168 | 0x45582c | (unique, 0x10000243, 8) = copy((ram, 0x9be7c0, 8)) | (unique, 0x10000243, 8) | (ram, 0x9be7c0, 8) | inferred |
| 169 | 0x455830 | (register, 0x101, 1) = float_notequal((register, 0x51c0, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x51c0, 4), (const, 0x3f800000, 4) | inferred |
| 170 | 0x455834 | if ((register, 0x101, 1)) goto (ram, 0x4558b4, 1) |  | (ram, 0x4558b4, 1), (register, 0x101, 1) | inferred |
| 171 | 0x455840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 172 | 0x455858 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 173 | 0x455858 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x27c, 4) | inferred |
| 174 | 0x455858 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x27c, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x27c, 4) | inferred |
| 175 | 0x455858 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x27c, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x27c, 4) | inferred |
| 176 | 0x455858 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x27c, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x27c, 4) | inferred |
| 177 | 0x45585c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 178 | 0x455860 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 179 | 0x455868 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x455868 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x45587c | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (const, 0x3f19999a, 4) | inferred |
| 182 | 0x455888 | (unique, 0x1000015f, 4) = float_add((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x1000015f, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 183 | 0x45588c | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 184 | 0x455890 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 185 | 0x45589c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 186 | 0x4558b0 | (ram, 0x45422c, 8)((register, 0x4000, 8), (unique, 0x10000243, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (VARIABLE, 0x20, 8), (const, 0x3f8000003f4ccccd, 8)) |  | (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x10000243, 8),... | inferred |
| 187 | 0x4558b0 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 188 | 0x4558b0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x4558b0 | (VARIABLE, 0x20, 8) = piece((register, 0x50a0, 4), (register, 0x5080, 4)) | (VARIABLE, 0x20, 8) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 190 | 0x4558b0 | (unique, 0x100002b7, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b7, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 191 | 0x4558b0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2d1, 4) | inferred |
| 192 | 0x4558b0 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x2d1, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x2d1, 4) | inferred |
| 193 | 0x4558b0 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x2d1, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x2d1, 4) | inferred |
| 194 | 0x4558b0 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x2d1, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x2d1, 4) | inferred |
| 195 | 0x4558b0 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 196 | 0x4558b0 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 197 | 0x4558b0 | (register, 0x5080, 4) = copy((unique, 0x1000015f, 4)) | (register, 0x5080, 4) | (unique, 0x1000015f, 4) | inferred |
| 198 | 0x4558b0 | (register, 0x4010, 4) = cast((unique, 0x100002b7, 4)) | (register, 0x4010, 4) | (unique, 0x100002b7, 4) | inferred |
| 199 | 0x4558b4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 200 | 0x4558b4 | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 201 | 0x4558b4 | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 202 | 0x4558b4 | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 203 | 0x4558b4 | (unique, 0x1000024b, 8) = copy((ram, 0x9be7c0, 8)) | (unique, 0x1000024b, 8) | (ram, 0x9be7c0, 8) | inferred |
| 204 | 0x4558bc | (register, 0x101, 1) = float_notequal((register, 0x51e0, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x51e0, 4), (const, 0x3f800000, 4) | inferred |
| 205 | 0x4558c0 | if ((register, 0x101, 1)) goto (ram, 0x455930, 1) |  | (ram, 0x455930, 1), (register, 0x101, 1) | inferred |
| 206 | 0x4558cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 207 | 0x4558e4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 208 | 0x4558e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x301, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x301, 4) | inferred |
| 209 | 0x4558e4 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x301, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x301, 4) | inferred |
| 210 | 0x4558e4 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x301, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x301, 4) | inferred |
| 211 | 0x4558e4 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x301, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x301, 4) | inferred |
| 212 | 0x4558f8 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 213 | 0x4558fc | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 214 | 0x455904 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x455904 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x455908 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 217 | 0x45590c | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 218 | 0x455910 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 219 | 0x455910 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 220 | 0x455914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 221 | 0x45592c | (ram, 0x45422c, 8)((register, 0x4000, 8), (unique, 0x1000024b, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (VARIABLE, 0x20, 8), (const, 0x3f8000003f800000, 8)) |  | (ram, 0x45422c, 8), (register, 0x4000, 8), (unique, 0x1000024b, 8),... | inferred |
| 222 | 0x45592c | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 223 | 0x45592c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x45592c | (VARIABLE, 0x20, 8) = piece((register, 0x50a0, 4), (register, 0x5080, 4)) | (VARIABLE, 0x20, 8) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 225 | 0x45592c | (unique, 0x100002bb, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002bb, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 226 | 0x45592c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x343, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x343, 4) | inferred |
| 227 | 0x45592c | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x343, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x343, 4) | inferred |
| 228 | 0x45592c | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x343, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x343, 4) | inferred |
| 229 | 0x45592c | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x343, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x343, 4) | inferred |
| 230 | 0x45592c | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 231 | 0x45592c | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x45592c | (register, 0x4010, 4) = cast((unique, 0x100002bb, 4)) | (register, 0x4010, 4) | (unique, 0x100002bb, 4) | inferred |
| 233 | 0x455930 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 234 | 0x455930 | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 235 | 0x455930 | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 236 | 0x455930 | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 237 | 0x455940 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 238 | 0x455944 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x42c80000, 4) | inferred |
| 239 | 0x455948 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 240 | 0x45594c | (ram, 0x32ef30, 8)((unique, 0x100002bf, 8), (unique, 0x10000179, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100002bf, 8), (unique, 0x10000179, 8... | inferred |
| 241 | 0x45594c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x362, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x362, 4) | inferred |
| 242 | 0x45594c | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x362, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x362, 4) | inferred |
| 243 | 0x45594c | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x362, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x362, 4) | inferred |
| 244 | 0x45594c | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x362, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x362, 4) | inferred |
| 245 | 0x45594c | (unique, 0x10000179, 8) = copy((const, 0x83ae4a, 8)) | (unique, 0x10000179, 8) | (const, 0x83ae4a, 8) | inferred |
| 246 | 0x45594c | (unique, 0x100002bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bf, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x455950 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 248 | 0x455954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 249 | 0x455958 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x455958 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x372, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x372, 4) | inferred |
| 251 | 0x455958 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x372, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x372, 4) | inferred |
| 252 | 0x455958 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x372, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x372, 4) | inferred |
| 253 | 0x455958 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x372, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x372, 4) | inferred |
| 254 | 0x455960 | (unique, 0x190f00, 4) = float_mult((register, 0x51c0, 4), (const, 0x40a00000, 4)) | (unique, 0x190f00, 4) | (register, 0x51c0, 4), (const, 0x40a00000, 4) | inferred |
| 255 | 0x455960 | (register, 0x5000, 4) = float_sub((const, 0x40a00000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4), (unique, 0x190f00, 4) | inferred |
| 256 | 0x455968 | (unique, 0x100002c7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100002c7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 257 | 0x455968 | (register, 0x5020, 4) = cast((unique, 0x100002c7, 4)) | (register, 0x5020, 4) | (unique, 0x100002c7, 4) | inferred |
| 258 | 0x45596c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x455970 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x455974 | if ((register, 0x100, 1)) goto (ram, 0x455978, 1) |  | (ram, 0x455978, 1), (register, 0x100, 1) | inferred |
| 261 | 0x455974 | (unique, 0x1000028b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000028b, 4) | (register, 0x5000, 4) | inferred |
| 262 | 0x455974 | (unique, 0x1000028f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000028f, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x455978 | (register, 0x5120, 4) = phi((unique, 0x1000028b, 4), (unique, 0x1000028f, 4)) | (register, 0x5120, 4) | (unique, 0x1000028b, 4), (unique, 0x1000028f, 4) | inferred |
| 264 | 0x455978 | (register, 0x101, 1) = float_notequal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 265 | 0x45597c | if ((register, 0x101, 1)) goto (ram, 0x4559e8, 1) |  | (ram, 0x4559e8, 1), (register, 0x101, 1) | inferred |
| 266 | 0x455984 | (register, 0x5000, 4) = int2float((unique, 0x1000016d, 4)) | (register, 0x5000, 4) | (unique, 0x1000016d, 4) | inferred |
| 267 | 0x455984 | (unique, 0x1000016d, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x1000016d, 4) | (register, 0x4010, 1) | inferred |
| 268 | 0x455988 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x45598c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 270 | 0x455990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 271 | 0x4559a0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xf0, 1), (const,... | inferred |
| 272 | 0x4559a0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 273 | 0x4559a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3ce, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3ce, 4) | inferred |
| 274 | 0x4559a0 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x3ce, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x3ce, 4) | inferred |
| 275 | 0x4559a0 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x3ce, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x3ce, 4) | inferred |
| 276 | 0x4559a0 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x3ce, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x3ce, 4) | inferred |
| 277 | 0x4559b4 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x40800000, 4) | inferred |
| 278 | 0x4559b8 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (const, 0x40400000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x40400000, 4) | inferred |
| 279 | 0x4559bc | (register, 0x5040, 4) = float_add((register, 0x5180, 4), (const, 0xc1000000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (const, 0xc1000000, 4) | inferred |
| 280 | 0x4559c0 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (const, 0xc0a00000, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (const, 0xc0a00000, 4) | inferred |
| 281 | 0x4559c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 282 | 0x4559d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 283 | 0x4559e4 | (ram, 0x4552f8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x0, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x4552f8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 284 | 0x4559e4 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 285 | 0x4559e4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x4559e4 | (unique, 0x100002cb, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002cb, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 287 | 0x4559e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x40e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x40e, 4) | inferred |
| 288 | 0x4559e4 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x40e, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x40e, 4) | inferred |
| 289 | 0x4559e4 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x40e, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x40e, 4) | inferred |
| 290 | 0x4559e4 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x40e, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x40e, 4) | inferred |
| 291 | 0x4559e4 | (register, 0x4020, 4) = cast((unique, 0x100002cb, 4)) | (register, 0x4020, 4) | (unique, 0x100002cb, 4) | inferred |
| 292 | 0x4559e8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 293 | 0x4559e8 | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 294 | 0x4559e8 | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 295 | 0x4559e8 | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 296 | 0x4559ec | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 297 | 0x4559f0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x4559f4 | if ((register, 0x101, 1)) goto (ram, 0x455a60, 1) |  | (ram, 0x455a60, 1), (register, 0x101, 1) | inferred |
| 299 | 0x4559fc | (register, 0x5020, 4) = int2float((unique, 0x10000173, 4)) | (register, 0x5020, 4) | (unique, 0x10000173, 4) | inferred |
| 300 | 0x4559fc | (unique, 0x10000173, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x10000173, 4) | (register, 0x4010, 1) | inferred |
| 301 | 0x455a00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 302 | 0x455a04 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 303 | 0x455a08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 304 | 0x455a18 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 305 | 0x455a18 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 306 | 0x455a18 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x444, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x444, 4) | inferred |
| 307 | 0x455a18 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x444, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x444, 4) | inferred |
| 308 | 0x455a18 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x444, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x444, 4) | inferred |
| 309 | 0x455a18 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x444, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x444, 4) | inferred |
| 310 | 0x455a2c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x40800000, 4) | inferred |
| 311 | 0x455a30 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (const, 0x40400000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x40400000, 4) | inferred |
| 312 | 0x455a34 | (register, 0x5040, 4) = float_add((register, 0x5180, 4), (const, 0xc1000000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (const, 0xc1000000, 4) | inferred |
| 313 | 0x455a38 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (const, 0xc0a00000, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (const, 0xc0a00000, 4) | inferred |
| 314 | 0x455a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 315 | 0x455a44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 316 | 0x455a5c | (ram, 0x4552f8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x0, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x4552f8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 317 | 0x455a5c | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 318 | 0x455a5c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x455a5c | (unique, 0x100002cf, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002cf, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 320 | 0x455a5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x485, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x485, 4) | inferred |
| 321 | 0x455a5c | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x485, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x485, 4) | inferred |
| 322 | 0x455a5c | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x485, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x485, 4) | inferred |
| 323 | 0x455a5c | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x485, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x485, 4) | inferred |
| 324 | 0x455a5c | (register, 0x4020, 4) = cast((unique, 0x100002cf, 4)) | (register, 0x4020, 4) | (unique, 0x100002cf, 4) | inferred |
| 325 | 0x455a60 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 326 | 0x455a60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x487, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x487, 4) | inferred |
| 327 | 0x455a60 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 328 | 0x455a60 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x487, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x487, 4) | inferred |
| 329 | 0x455a60 | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 330 | 0x455a60 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x487, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x487, 4) | inferred |
| 331 | 0x455a60 | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 332 | 0x455a60 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x487, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x487, 4) | inferred |
| 333 | 0x455a60 | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 334 | 0x455a60 | (unique, 0x1000026b, 8) = copy((ram, 0x9be7d0, 8)) | (unique, 0x1000026b, 8) | (ram, 0x9be7d0, 8) | inferred |
| 335 | 0x455a64 | if ((register, 0x4008, 1)) goto (ram, 0x455ac0, 1) |  | (ram, 0x455ac0, 1), (register, 0x4008, 1) | inferred |
| 336 | 0x455a70 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 337 | 0x455a74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 338 | 0x455a78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 339 | 0x455a80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 340 | 0x455a94 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x455a94 | (register, 0x5120, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 342 | 0x455a98 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 343 | 0x455a98 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4b5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4b5, 4) | inferred |
| 344 | 0x455a98 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x4b5, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x4b5, 4) | inferred |
| 345 | 0x455a98 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x4b5, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x4b5, 4) | inferred |
| 346 | 0x455a98 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x4b5, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x4b5, 4) | inferred |
| 347 | 0x455a9c | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 348 | 0x455aa0 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 349 | 0x455aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 350 | 0x455abc | (ram, 0x454ff4, 8)((register, 0x4000, 8), (unique, 0x1000026b, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x454ff4, 8), (register, 0x4000, 8), (unique, 0x1000026b, 8),... | inferred |
| 351 | 0x455abc | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 352 | 0x455abc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x455abc | (unique, 0x100002d3, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002d3, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 354 | 0x455abc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4d2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4d2, 4) | inferred |
| 355 | 0x455abc | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x4d2, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x4d2, 4) | inferred |
| 356 | 0x455abc | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x4d2, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x4d2, 4) | inferred |
| 357 | 0x455abc | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x4d2, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x4d2, 4) | inferred |
| 358 | 0x455abc | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 359 | 0x455abc | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 360 | 0x455abc | (register, 0x4010, 4) = cast((unique, 0x100002d3, 4)) | (register, 0x4010, 4) | (unique, 0x100002d3, 4) | inferred |
| 361 | 0x455ac0 | (unique, 0x100002d7, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x100002d7, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 362 | 0x455ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x455ac0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 364 | 0x455ac0 | (ram, 0x9be7c0, 8) = phi((ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (ram, 0x9be7c0, 8) | inferred |
| 365 | 0x455ac0 | (ram, 0x9be7c8, 8) = phi((ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (ram, 0x9be7c8, 8) | inferred |
| 366 | 0x455ac0 | (ram, 0x9be7d0, 8) = phi((ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (ram, 0x9be7d0, 8) | inferred |
| 367 | 0x455ac0 | (unique, 0xc200, 8) = cast((unique, 0x100002d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8) | inferred |
| 368 | 0x455ac8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 369 | 0x455acc | if ((register, 0x108, 1)) goto (ram, 0x455af8, 1) |  | (ram, 0x455af8, 1), (register, 0x108, 1) | inferred |
| 370 | 0x455af4 | return  |  | (const, 0x0, 8) | inferred |
| 371 | 0x455af4 | (ram, 0x9be7c0, 8) = copy((ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8) | inferred |
| 372 | 0x455af4 | (ram, 0x9be7c8, 8) = copy((ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8) | inferred |
| 373 | 0x455af4 | (ram, 0x9be7d0, 8) = copy((ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8) | inferred |
| 374 | 0x455af8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 375 | 0x455af8 | return  |  | (const, 0x1, 4) | inferred |
| 376 | 0x455af8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x52c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x52c, 4) | inferred |
| 377 | 0x455af8 | (ram, 0x9be7c0, 8) = indirect((ram, 0x9be7c0, 8), (const, 0x52c, 4)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8), (const, 0x52c, 4) | inferred |
| 378 | 0x455af8 | (ram, 0x9be7c0, 8) = copy((ram, 0x9be7c0, 8)) | (ram, 0x9be7c0, 8) | (ram, 0x9be7c0, 8) | inferred |
| 379 | 0x455af8 | (ram, 0x9be7c8, 8) = indirect((ram, 0x9be7c8, 8), (const, 0x52c, 4)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8), (const, 0x52c, 4) | inferred |
| 380 | 0x455af8 | (ram, 0x9be7c8, 8) = copy((ram, 0x9be7c8, 8)) | (ram, 0x9be7c8, 8) | (ram, 0x9be7c8, 8) | inferred |
| 381 | 0x455af8 | (ram, 0x9be7d0, 8) = indirect((ram, 0x9be7d0, 8), (const, 0x52c, 4)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8), (const, 0x52c, 4) | inferred |
| 382 | 0x455af8 | (ram, 0x9be7d0, 8) = copy((ram, 0x9be7d0, 8)) | (ram, 0x9be7d0, 8) | (ram, 0x9be7d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4555dc\n0x455650"]
    BB1["Block 1\n0x455650\n0x455650"]
    BB2["Block 2\n0x455654\n0x455660"]
    BB3["Block 3\n0x455660\n0x455660"]
    BB4["Block 4\n0x455664\n0x455678"]
    BB5["Block 5\n0x455678\n0x455678"]
    BB6["Block 6\n0x45567c\n0x455684"]
    BB7["Block 7\n0x455688\n0x4556e8"]
    BB8["Block 8\n0x4556ec\n0x4556f4"]
    BB9["Block 9\n0x4556f8\n0x455758"]
    BB10["Block 10\n0x45575c\n0x455760"]
    BB11["Block 11\n0x455764\n0x4557c4"]
    BB12["Block 12\n0x4557c8\n0x4557d0"]
    BB13["Block 13\n0x4557d4\n0x455828"]
    BB14["Block 14\n0x45582c\n0x455834"]
    BB15["Block 15\n0x455838\n0x4558b0"]
    BB16["Block 16\n0x4558b4\n0x4558c0"]
    BB17["Block 17\n0x4558c4\n0x45592c"]
    BB18["Block 18\n0x455930\n0x455974"]
    BB19["Block 19\n0x455974\n0x455974"]
    BB20["Block 20\n0x455978\n0x45597c"]
    BB21["Block 21\n0x455980\n0x4559e4"]
    BB22["Block 22\n0x4559e8\n0x4559f4"]
    BB23["Block 23\n0x4559f8\n0x455a5c"]
    BB24["Block 24\n0x455a60\n0x455a64"]
    BB25["Block 25\n0x455a68\n0x455abc"]
    BB26["Block 26\n0x455ac0\n0x455acc"]
    BB27["Block 27\n0x455af8\n0x455af8"]
    BB28["Block 28\n0x455ad0\n0x455af4"]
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4555dc | 0x455650 | 0 | 2 |
| 1 | 0x455650 | 0x455650 | 1 | 1 |
| 2 | 0x455654 | 0x455660 | 2 | 2 |
| 3 | 0x455660 | 0x455660 | 1 | 1 |
| 4 | 0x455664 | 0x455678 | 2 | 2 |
| 5 | 0x455678 | 0x455678 | 1 | 1 |
| 6 | 0x45567c | 0x455684 | 2 | 2 |
| 7 | 0x455688 | 0x4556e8 | 1 | 1 |
| 8 | 0x4556ec | 0x4556f4 | 2 | 2 |
| 9 | 0x4556f8 | 0x455758 | 1 | 1 |
| 10 | 0x45575c | 0x455760 | 2 | 2 |
| 11 | 0x455764 | 0x4557c4 | 1 | 1 |
| 12 | 0x4557c8 | 0x4557d0 | 2 | 2 |
| 13 | 0x4557d4 | 0x455828 | 1 | 1 |
| 14 | 0x45582c | 0x455834 | 2 | 2 |
| 15 | 0x455838 | 0x4558b0 | 1 | 1 |
| 16 | 0x4558b4 | 0x4558c0 | 2 | 2 |
| 17 | 0x4558c4 | 0x45592c | 1 | 1 |
| 18 | 0x455930 | 0x455974 | 2 | 2 |
| 19 | 0x455974 | 0x455974 | 1 | 1 |
| 20 | 0x455978 | 0x45597c | 2 | 2 |
| 21 | 0x455980 | 0x4559e4 | 1 | 1 |
| 22 | 0x4559e8 | 0x4559f4 | 2 | 2 |
| 23 | 0x4559f8 | 0x455a5c | 1 | 1 |
| 24 | 0x455a60 | 0x455a64 | 2 | 2 |
| 25 | 0x455a68 | 0x455abc | 1 | 1 |
| 26 | 0x455ac0 | 0x455acc | 2 | 2 |
| 27 | 0x455af8 | 0x455af8 | 1 | 0 |
| 28 | 0x455ad0 | 0x455af4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4555dc\n0x455687"]
    BB1["Block 1\n0x455688\n0x4556eb"]
    BB2["Block 2\n0x4556ec\n0x4556f7"]
    BB3["Block 3\n0x4556f8\n0x45575b"]
    BB4["Block 4\n0x45575c\n0x455763"]
    BB5["Block 5\n0x455764\n0x4557c7"]
    BB6["Block 6\n0x4557c8\n0x4557d3"]
    BB7["Block 7\n0x4557d4\n0x45582b"]
    BB8["Block 8\n0x45582c\n0x455837"]
    BB9["Block 9\n0x455838\n0x4558b3"]
    BB10["Block 10\n0x4558b4\n0x4558c3"]
    BB11["Block 11\n0x4558c4\n0x45592f"]
    BB12["Block 12\n0x455930\n0x45594b"]
    BB13["Block 13\n0x45594c\n0x45597f"]
    BB14["Block 14\n0x455980\n0x4559e7"]
    BB15["Block 15\n0x4559e8\n0x4559f7"]
    BB16["Block 16\n0x4559f8\n0x455a5f"]
    BB17["Block 17\n0x455a60\n0x455a67"]
    BB18["Block 18\n0x455a68\n0x455abf"]
    BB19["Block 19\n0x455ac0\n0x455acf"]
    BB20["Block 20\n0x455ad0\n0x455af7"]
    BB21["Block 21\n0x455af8\n0x455afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4555dc | 0x455687 | 43 |
| 1 | 0x455688 | 0x4556eb | 25 |
| 2 | 0x4556ec | 0x4556f7 | 3 |
| 3 | 0x4556f8 | 0x45575b | 25 |
| 4 | 0x45575c | 0x455763 | 2 |
| 5 | 0x455764 | 0x4557c7 | 25 |
| 6 | 0x4557c8 | 0x4557d3 | 3 |
| 7 | 0x4557d4 | 0x45582b | 22 |
| 8 | 0x45582c | 0x455837 | 3 |
| 9 | 0x455838 | 0x4558b3 | 31 |
| 10 | 0x4558b4 | 0x4558c3 | 4 |
| 11 | 0x4558c4 | 0x45592f | 27 |
| 12 | 0x455930 | 0x45594b | 7 |
| 13 | 0x45594c | 0x45597f | 13 |
| 14 | 0x455980 | 0x4559e7 | 26 |
| 15 | 0x4559e8 | 0x4559f7 | 4 |
| 16 | 0x4559f8 | 0x455a5f | 26 |
| 17 | 0x455a60 | 0x455a67 | 2 |
| 18 | 0x455a68 | 0x455abf | 22 |
| 19 | 0x455ac0 | 0x455acf | 4 |
| 20 | 0x455ad0 | 0x455af7 | 10 |
| 21 | 0x455af8 | 0x455afb | 1 |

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
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | nub | bool |
| parameter | percent | float |
| parameter | this | MenuScreen * |
| parameter | isStat | bool |
| parameter | alpha | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x45422c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x45422c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x45422c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x45422c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x45422c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x45422c, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x4552f8, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x4552f8, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x454ff4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DrawSlider["DrawSlider"]
    DrawSlider_caller["DrawSlider"]
    DrawSlider_caller --> DrawSlider
    None_callee[""]
    DrawSlider -->|"call"| None_callee
    None_callee[""]
    DrawSlider -->|"call"| None_callee
    None_callee[""]
    DrawSlider -->|"call"| None_callee
    None_callee[""]
    DrawSlider -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawSlider -->|"call"| DrawSprite_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawSlider -->|"call"| DrawSprite_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawSlider -->|"call"| DrawSprite_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawSlider -->|"call"| DrawSprite_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawSlider -->|"call"| DrawSprite_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawSlider -->|"call"| DrawSprite_callee
    sprintf_callee["sprintf"]
    DrawSlider -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DrawSlider -->|"call"| AsciiToGxtChar_callee
    None_callee[""]
    DrawSlider -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawTextDirect_callee["DrawTextDirect"]
    DrawSlider -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawTextDirect_callee["DrawTextDirect"]
    DrawSlider -->|"call"| DrawTextDirect_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    DrawSlider -->|"call"| RenderFontBuffer_callee
    CRGBA_callee["CRGBA"]
    DrawSlider -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawSlider -->|"call"| DrawSprite_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DrawSlider -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawSlider` | `MenuScreen` | `0x32b840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x455628` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x455644` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x455658` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x455664` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4556a8` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x4556e8` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x455718` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x455758` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x455784` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x4557c4` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4557f4` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x455828` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x455858` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x4558b0` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4558e4` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x45592c` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x45594c` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x455958` | No | Yes | AsciiToGxtChar |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x455968` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4559a0` | No | Yes | CRGBA |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x4559e4` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x455a18` | No | Yes | CRGBA |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x455a5c` | No | No |  |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x455a60` | No | Yes | RenderFontBuffer |
| `CRGBA` | `CRGBA` | `0x327980` | `0x455a98` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x454ff4` | `0x455abc` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x455af8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946cd0` | — | — | DATA | No | Yes |
| `0x32b84c` | MenuScreen::DrawSlider | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e8a8` | — | — | INDIRECTION | No | Yes |
| `0x8a75b0` | — | — | DATA | No | Yes |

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
