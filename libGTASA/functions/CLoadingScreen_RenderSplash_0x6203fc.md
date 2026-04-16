# Function: `RenderSplash`

> **Qualified Name:** `CLoadingScreen::RenderSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6203fc` |
| **Signature** | `void RenderSplash(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x6203fc` .. `0x6205eb` |

## Function Metadata

**Comment:**

loadingscreen.cpp:371
DWARF DIE: b149f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6203fc
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void RenderSplash(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: LoadSplashes @ 0x61ffc0 | CLoadingScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: emu_GammaSet @ 0x31e2f0 | (global)
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: float | float
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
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

/* loadingscreen.cpp:371
   DWARF DIE: b149f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::RenderSplash(void)

{
  float fVar1;
  float fVar2;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_48 [2];
  CRect local_40;
  CRGBA aCStack_28 [2];
  
                    /* Unresolved local var: CRGBA ScreenColorBlack@[???]
                       Unresolved local var: CRect ScreenRect@[???]
                       Unresolved local var: CRGBA ScreenColor@[???] */
  CSprite2d::InitPerFrame();
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_40.left = 0.0;
  local_40.bottom = 0.0;
  local_40.right = (float)RsGlobal.screenWidth;
  local_40.top = (float)RsGlobal.screenHeight;
  if ((m_currDisplayedSplash == 0) || (m_aSplashes[1].mpTexture == (RwTexture *)0x0)) {
    LoadSplashes('\0','\0');
    m_currDisplayedSplash = 1;
  }
  CRGBA::CRGBA(aCStack_28,'\0','\0','\0',0xff);
  CSprite2d::DrawRect(&local_40,aCStack_28);
  if (((m_currDisplayedSplash == 0) ||
      ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight < 1.3333334)) ||
     (1.8888888 < (float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float width@[???]
                       Begin: inline float Height(CRect * this) */
    local_40.right =
         (ABS(local_40.top - local_40.bottom) + ABS(local_40.top - local_40.bottom)) / 3.0;
    local_40.left = (float)RsGlobal.screenWidth * 0.5 - local_40.right;
    local_40.right = (float)RsGlobal.screenWidth * 0.5 + local_40.right;
  }
  else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int screenNum@[???]
                       Unresolved local var: float cropPercent@[???]
                       Unresolved local var: float screenHeight@[???]
                       Unresolved local var: float imageHeight@[???] */
    local_48[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    sscanf((char *)(m_aSplashes[m_currDisplayedSplash].mpTexture)->name,"mobilesc%d",
           (int *)local_48[0].col);
    if ((uint)local_48[0] < 6) {
      fVar1 = *(float *)(&UNK_00854530 + (long)(int)local_48[0] * 4);
    }
    else {
      fVar1 = 0.5;
    }
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
    local_40.top = local_40.top - local_40.bottom;
    fVar2 = ABS(local_40.top) + ABS(local_40.right - local_40.left) * -3.0 * 0.25;
    local_40.bottom = fVar1 * fVar2;
    local_40.top = ABS(local_40.top) + fVar2 * (fVar1 + -1.0);
  }
  CRGBA::CRGBA((CRGBA *)&local_48[0].field_0,0xff,0xff,0xff,0xff);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  emu_GammaSet('\0');
  if (m_bReadyToDelete == false) {
    CSprite2d::Draw(m_aSplashes + m_currDisplayedSplash,&local_40,(CRGBA *)&local_48[0].field_0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620410` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 1 | `0x620410` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x620410` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x620410` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x620410` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x620410` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x620410` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x62041c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x620420` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x620434` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 10 | `0x620438` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 11 | `0x620448` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986b48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x620448` | **CBRANCH** | `` | `(ram, 0x620454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x620450` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd20ee8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x620450` | **CBRANCH** | `` | `(ram, 0x620468, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x62045c` | **CALL** | `` | `(ram, 0x61ffc0, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 16 | `0x62045c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x62045c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x62045c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x62045c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x62045c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x62045c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x62045c` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x62045c` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x62045c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x62045c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x620464` | **COPY** | `(ram, 0x986b48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x620468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x620468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x620468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x620468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x620468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x620468` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x620468` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x620468` | **MULTIEQUAL** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (ram, 0xd2105b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x620468` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x620468` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x620468` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62047c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 39 | `0x62047c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x62047c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x62047c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x62047c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x62047c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x62047c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x62047c` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x62047c` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x62047c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x62047c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x620480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x620484` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x620488` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x620488` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x620488` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x620488` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x620488` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x620488` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x620488` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x620488` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x620488` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x620488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x620488` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x62048c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x986b48, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x620494` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986b48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x620494` | **CBRANCH** | `` | `(ram, 0x620504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6204a4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 66 | `0x6204a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 67 | `0x6204ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 68 | `0x6204b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3faaaaab, 4)` | Floating-point less-than |
| 69 | `0x6204b4` | **CBRANCH** | `` | `(ram, 0x620504, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6204c4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3ff1c71c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 71 | `0x6204c4` | **CBRANCH** | `` | `(ram, 0x620504, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6204c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 73 | `0x6204c8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6204c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6204c8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6204d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6204dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6204e0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x6204e4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100000fc, 8), (unique, 0x10000081, 8),...` | Direct function call |
| 80 | `0x6204e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6204e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6204e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6204e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6204e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6204e4` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6204e4` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6204e4` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6204e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6204e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6204e4` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x854500, 8)` | Direct copy/assignment of a value |
| 91 | `0x6204e4` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x6204e4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x6204e4` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 94 | `0x6204e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000114, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x6204e8` | **CAST** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 96 | `0x6204f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000118, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 97 | `0x6204f0` | **CBRANCH** | `` | `(ram, 0x620540, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6204f0` | **CAST** | `(unique, 0x10000118, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 99 | `0x6204fc` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 100 | `0x6204fc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000089, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6204fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 102 | `0x6204fc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x854530, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6204fc` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 104 | `0x620500` | **BRANCH** | `` | `(ram, 0x620544, 1)` | Unconditional jump to target address |
| 105 | `0x620510` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 106 | `0x620518` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| 107 | `0x62051c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 108 | `0x620520` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 109 | `0x620524` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 110 | `0x620528` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 111 | `0x62052c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 112 | `0x620530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 113 | `0x62053c` | **BRANCH** | `` | `(ram, 0x620588, 1)` | Unconditional jump to target address |
| 114 | `0x620540` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 115 | `0x620544` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x620550` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| 117 | `0x620554` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| 118 | `0x62055c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 119 | `0x620560` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0400000, 4)` | Floating-point multiplication |
| 120 | `0x620568` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 121 | `0x62056c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 122 | `0x62056c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x620574` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 124 | `0x620578` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 125 | `0x62057c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 126 | `0x62057c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x620588` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x620588` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x620588` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x620588` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x620588` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x620588` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x620588` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x620588` | **MULTIEQUAL** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (ram, 0xd2105b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x620588` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x620588` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x620588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x62059c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000012c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 139 | `0x62059c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x62059c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x62059c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x62059c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x62059c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x62059c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x62059c` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x62059c` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x62059c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x62059c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x62059c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x62059c` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 151 | `0x6205a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 152 | `0x6205a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6205a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6205a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6205a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6205a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6205a8` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6205a8` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6205a8` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6205a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6205a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6205b0` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 163 | `0x6205b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6205b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6205b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6205b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6205b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6205b0` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6205b0` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6205b0` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6205b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6205b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6205c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd2105b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 174 | `0x6205c0` | **CBRANCH** | `` | `(ram, 0x6205d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6205c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x986b48, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x6205c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6205cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6205d0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6205d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x6205d4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 181 | `0x6205d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6205d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6205d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6205d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6205d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6205d4` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6205d4` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6205d4` | **INDIRECT** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6205d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6205d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6205d4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x6205d4` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 193 | `0x6205d8` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6205d8` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6205d8` | **MULTIEQUAL** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1), (ram, 0xd2105b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6205d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6205d8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6205e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x6205e8` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 200 | `0x6205e8` | **COPY** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8)` | Direct copy/assignment of a value |
| 201 | `0x6205e8` | **COPY** | `(ram, 0xd2105b, 1)` | `(ram, 0xd2105b, 1)` | Direct copy/assignment of a value |
| 202 | `0x6205e8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 203 | `0x6205e8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 302 | 318 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1156 | 1156 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1156 | 1167 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1157 | 1167 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1158 | 1167 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1158 | 1159 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1159 | 1165 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 207 | 1160 | 953 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1160 | 1374 | 214 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1161 | 1165 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1161 | 1162 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1162 | 1163 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1163 | 1164 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1164 | 1164 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 308 | 817 | 509 |
| fVar1 | (register, 0x5000, 4) | ? | — | 236 | 817 | 581 |
| fVar1 | (register, 0x5000, 4) | ? | — | 413 | 817 | 404 |
| local_40 | (register, 0x5000, 4) | ? | — | 49 | 1203 | 1154 |
| local_40 | (register, 0x5000, 4) | ? | — | 475 | 1201 | 726 |
| local_40 | (register, 0x5000, 4) | ? | — | 465 | 475 | 10 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1193 | 1203 | 10 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1194 | 1203 | 9 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1194 | 1195 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1195 | 1196 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 266 | 1201 | 935 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1197 | 1201 | 4 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1197 | 1198 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1198 | 1199 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1199 | 1200 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1200 | 1200 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x620468 | INDIRECT@0x62047c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x620588 | INDIRECT@0x62059c |
| fVar1 | (register, 0x5000, 4) | 0x620544 | FLOAT_ADD@0x620574, FLOAT_MULT@0x620578 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x620468 | INDIRECT@0x62047c |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x620588 | INDIRECT@0x62059c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 65

## Decompiler AST

Nodes: 423 | Edges: 422

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6203fc | — |
| block_1 | BlockNode | B1 | 0x62044c | — |
| block_2 | BlockNode | B2 | 0x620454 | — |
| block_3 | BlockNode | B3 | 0x620468 | — |
| block_4 | BlockNode | B4 | 0x620498 | — |
| block_5 | BlockNode | B5 | 0x6204b8 | — |
| block_6 | BlockNode | B6 | 0x6204c8 | — |
| block_7 | BlockNode | B7 | 0x620540 | — |
| block_8 | BlockNode | B8 | 0x6204f4 | — |
| block_9 | BlockNode | B9 | 0x620544 | — |
| block_10 | BlockNode | B10 | 0x620504 | — |
| block_11 | BlockNode | B11 | 0x620588 | — |
| block_12 | BlockNode | B12 | 0x6205c4 | — |
| block_13 | BlockNode | B13 | 0x6205d8 | — |
| stmt_0 | StmtNode | call | 0x620410 | 0 |
| expr_1 | ExprNode | None (ram, 0x324930, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x620410 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x620410 | 2 |
| expr_5 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x620410 | 3 |
| expr_7 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x620410 | 4 |
| expr_9 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x620410 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x620410 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62041c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x620420 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x620434 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620438 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x620448 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x986b48, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x620448 | 12 |
| expr_25 | ExprNode | None (ram, 0x620454, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x620450 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (ram, 0xd20ee8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x620450 | 14 |
| expr_29 | ExprNode | None (ram, 0x620468, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | call | 0x62045c | 15 |
| expr_31 | ExprNode | None (ram, 0x61ffc0, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62045c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62045c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62045c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62045c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62045c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62045c | 21 |
| expr_43 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62045c | 22 |
| expr_45 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62045c | 23 |
| expr_47 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62045c | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62045c | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x620464 | 26 |
| expr_53 | ExprNode | (ram, 0x986b48, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x620468 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x620468 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x620468 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x620468 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x620468 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x620468 | 32 |
| expr_65 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x620468 | 33 |
| expr_67 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x620468 | 34 |
| expr_69 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x620468 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x620468 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x620468 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x62047c | 38 |
| expr_77 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_78 | StmtNode | assignment | 0x62047c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62047c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62047c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62047c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62047c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62047c | 44 |
| expr_89 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x62047c | 45 |
| expr_91 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62047c | 46 |
| expr_93 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62047c | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62047c | 48 |
| expr_97 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x620480 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x620484 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x620488 | 51 |
| expr_103 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x620488 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x620488 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x68, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x620488 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x68, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x620488 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x620488 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x68, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x620488 | 57 |
| expr_115 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x68, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x620488 | 58 |
| expr_117 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x68, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x620488 | 59 |
| expr_119 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x620488 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x68, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x620488 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x68, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62048c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (ram, 0x986b48, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x620494 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (ram, 0x986b48, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x620494 | 64 |
| expr_129 | ExprNode | None (ram, 0x620504, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6204a4 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6204a8 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6204ac | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6204b0 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3faaaaab, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6204b4 | 69 |
| expr_139 | ExprNode | None (ram, 0x620504, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6204c4 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (const, 0x3ff1c71c, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6204c4 | 71 |
| expr_143 | ExprNode | None (ram, 0x620504, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6204c8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6204c8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6204c8 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x6204c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6204d8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6204dc | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6204e0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6204e4 | 79 |
| expr_159 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x100000fc, 8), (unique, 0x10000081, 8), (u... | — | — |
| stmt_160 | StmtNode | assignment | 0x6204e4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6204e4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6204e4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6204e4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6204e4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6204e4 | 85 |
| expr_171 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0xd1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6204e4 | 86 |
| expr_173 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0xd1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6204e4 | 87 |
| expr_175 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0xd1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6204e4 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6204e4 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6204e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000081, 8) (const, 0x854500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6204e4 | 91 |
| expr_183 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6204e4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000104, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6204e4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6204e8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x10000114, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6204e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000114, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6204f0 | 96 |
| expr_193 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000118, 4), (const, 0x6, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x6204f0 | 97 |
| expr_195 | ExprNode | None (ram, 0x620540, 1), (unique, 0x1d00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6204f0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000118, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6204fc | 99 |
| expr_199 | ExprNode | (unique, 0x1a5900, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6204fc | 100 |
| expr_201 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000089, 8), (unique, 0x1a5900, 8), (const,... | — | — |
| stmt_202 | StmtNode | load | 0x6204fc | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6204fc | 102 |
| expr_205 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x854530, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6204fc | 103 |
| expr_207 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x620500 | 104 |
| expr_209 | ExprNode | None (ram, 0x620544, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x620510 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x620518 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x62051c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x620520 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x620524 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x620528 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x62052c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x620530 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x62053c | 113 |
| expr_227 | ExprNode | None (ram, 0x620588, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x620540 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x620544 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x620550 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x620554 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x62055c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x620560 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0400000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x620568 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62056c | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x62056c | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x620574 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x620578 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62057c | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62057c | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x620588 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x620588 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5... | — | — |
| stmt_258 | StmtNode | assignment | 0x620588 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x620588 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5... | — | — |
| stmt_262 | StmtNode | assignment | 0x620588 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x620588 | 132 |
| expr_265 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x620588 | 133 |
| expr_267 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x620588 | 134 |
| expr_269 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x620588 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x620588 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x620588 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x62059c | 138 |
| expr_277 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000012c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x62059c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x158, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62059c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x158, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x62059c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x158, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x62059c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x158, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62059c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x158, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62059c | 144 |
| expr_289 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x158, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62059c | 145 |
| expr_291 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x158, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x62059c | 146 |
| expr_293 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x158, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x62059c | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x158, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62059c | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x158, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x62059c | 149 |
| expr_299 | ExprNode | (unique, 0x10000124, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x62059c | 150 |
| expr_301 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8) | — | — |
| stmt_302 | StmtNode | call | 0x6205a8 | 151 |
| expr_303 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6205a8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6205a8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6205a8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6205a8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6205a8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6205a8 | 157 |
| expr_315 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x15e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6205a8 | 158 |
| expr_317 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x15e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6205a8 | 159 |
| expr_319 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x15e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6205a8 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6205a8 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15e, 4) | — | — |
| stmt_324 | StmtNode | call | 0x6205b0 | 162 |
| expr_325 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6205b0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x162, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6205b0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x162, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6205b0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x162, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6205b0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x162, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6205b0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x162, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6205b0 | 168 |
| expr_337 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x162, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6205b0 | 169 |
| expr_339 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x162, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6205b0 | 170 |
| expr_341 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x162, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6205b0 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x162, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6205b0 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x162, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6205c0 | 173 |
| expr_347 | ExprNode | (unique, 0x31300, 1) (ram, 0xd2105b, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x6205c0 | 174 |
| expr_349 | ExprNode | None (ram, 0x6205d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6205c4 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (ram, 0x986b48, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6205c8 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6205cc | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6205d0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6205d0 | 179 |
| expr_359 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000099, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_360 | StmtNode | call | 0x6205d4 | 180 |
| expr_361 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_362 | StmtNode | assignment | 0x6205d4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x185, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6205d4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x185, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6205d4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x185, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6205d4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x185, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6205d4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x185, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6205d4 | 186 |
| expr_373 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x185, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6205d4 | 187 |
| expr_375 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x185, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6205d4 | 188 |
| expr_377 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (const, 0x185, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6205d4 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x185, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6205d4 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x185, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6205d4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000134, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6205d4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6205d8 | 193 |
| expr_387 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6205d8 | 194 |
| expr_389 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6205d8 | 195 |
| expr_391 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6205d8 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6205d8 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_396 | StmtNode | return | 0x6205e8 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6205e8 | 199 |
| expr_399 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6205e8 | 200 |
| expr_401 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6205e8 | 201 |
| expr_403 | ExprNode | (ram, 0xd2105b, 1) (ram, 0xd2105b, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6205e8 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6205e8 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620410 | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 1 | 0x620410 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x17, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x17, 4) | inferred |
| 2 | 0x620410 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x17, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x17, 4) | inferred |
| 3 | 0x620410 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x17, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x17, 4) | inferred |
| 4 | 0x620410 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x17, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x17, 4) | inferred |
| 5 | 0x620410 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17, 4) | inferred |
| 6 | 0x620410 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17, 4) | inferred |
| 7 | 0x62041c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x620420 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x620434 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 10 | 0x620438 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 11 | 0x620448 | (unique, 0x31500, 1) = int_equal((ram, 0x986b48, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x986b48, 4), (const, 0x0, 4) | inferred |
| 12 | 0x620448 | if ((unique, 0x31500, 1)) goto (ram, 0x620454, 1) |  | (ram, 0x620454, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x620450 | (unique, 0x31400, 1) = int_equal((ram, 0xd20ee8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd20ee8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x620450 | if ((unique, 0x31400, 1)) goto (ram, 0x620468, 1) |  | (ram, 0x620468, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x62045c | (ram, 0x61ffc0, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x61ffc0, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 16 | 0x62045c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x62045c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x62045c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x4f, 4) | inferred |
| 19 | 0x62045c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x4f, 4) | inferred |
| 20 | 0x62045c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4) | inferred |
| 21 | 0x62045c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x4f, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x4f, 4) | inferred |
| 22 | 0x62045c | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x4f, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x4f, 4) | inferred |
| 23 | 0x62045c | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x4f, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x4f, 4) | inferred |
| 24 | 0x62045c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4f, 4) | inferred |
| 25 | 0x62045c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4f, 4) | inferred |
| 26 | 0x620464 | (ram, 0x986b48, 4) = copy((const, 0x1, 4)) | (ram, 0x986b48, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x620468 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 28 | 0x620468 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 29 | 0x620468 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 30 | 0x620468 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 31 | 0x620468 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 32 | 0x620468 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 33 | 0x620468 | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 34 | 0x620468 | (ram, 0xd2105b, 1) = phi((ram, 0xd2105b, 1), (ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | inferred |
| 35 | 0x620468 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 36 | 0x620468 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 37 | 0x620468 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 38 | 0x62047c | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 39 | 0x62047c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4) | inferred |
| 40 | 0x62047c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | inferred |
| 41 | 0x62047c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | inferred |
| 42 | 0x62047c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x62047c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x62047c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x5e, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x5e, 4) | inferred |
| 45 | 0x62047c | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x5e, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x5e, 4) | inferred |
| 46 | 0x62047c | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x5e, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x62047c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x62047c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5e, 4) | inferred |
| 49 | 0x620480 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 50 | 0x620484 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 51 | 0x620488 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x620488 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | inferred |
| 53 | 0x620488 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x68, 4) | inferred |
| 54 | 0x620488 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x68, 4) | inferred |
| 55 | 0x620488 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | inferred |
| 56 | 0x620488 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x68, 4) | inferred |
| 57 | 0x620488 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x68, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x68, 4) | inferred |
| 58 | 0x620488 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x68, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x68, 4) | inferred |
| 59 | 0x620488 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x68, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x68, 4) | inferred |
| 60 | 0x620488 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x68, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x68, 4) | inferred |
| 61 | 0x620488 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x68, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x68, 4) | inferred |
| 62 | 0x62048c | (register, 0x4048, 8) = int_sext((ram, 0x986b48, 4)) | (register, 0x4048, 8) | (ram, 0x986b48, 4) | inferred |
| 63 | 0x620494 | (unique, 0x31500, 1) = int_equal((ram, 0x986b48, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x986b48, 4), (const, 0x0, 4) | inferred |
| 64 | 0x620494 | if ((unique, 0x31500, 1)) goto (ram, 0x620504, 1) |  | (ram, 0x620504, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x6204a4 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 66 | 0x6204a8 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 67 | 0x6204ac | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x6204b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3faaaaab, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3faaaaab, 4) | inferred |
| 69 | 0x6204b4 | if ((register, 0x100, 1)) goto (ram, 0x620504, 1) |  | (ram, 0x620504, 1), (register, 0x100, 1) | inferred |
| 70 | 0x6204c4 | (unique, 0x2800, 1) = float_less((const, 0x3ff1c71c, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3ff1c71c, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x6204c4 | if ((unique, 0x2800, 1)) goto (ram, 0x620504, 1) |  | (ram, 0x620504, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x6204c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 73 | 0x6204c8 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 74 | 0x6204c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6204c8 | (unique, 0x100000e9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6204d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6204dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 78 | 0x6204e0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x6204e4 | (ram, 0x31cbd0, 8)((unique, 0x100000fc, 8), (unique, 0x10000081, 8), (unique, 0x1000010c, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x100000fc, 8), (unique, 0x10000081, 8... | inferred |
| 80 | 0x6204e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | inferred |
| 81 | 0x6204e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | inferred |
| 82 | 0x6204e4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | inferred |
| 83 | 0x6204e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | inferred |
| 84 | 0x6204e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4) | inferred |
| 85 | 0x6204e4 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0xd1, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0xd1, 4) | inferred |
| 86 | 0x6204e4 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0xd1, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0xd1, 4) | inferred |
| 87 | 0x6204e4 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0xd1, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0xd1, 4) | inferred |
| 88 | 0x6204e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd1, 4) | inferred |
| 89 | 0x6204e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd1, 4) | inferred |
| 90 | 0x6204e4 | (unique, 0x10000081, 8) = copy((const, 0x854500, 8)) | (unique, 0x10000081, 8) | (const, 0x854500, 8) | inferred |
| 91 | 0x6204e4 | (unique, 0x100000fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fc, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x6204e4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000104, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 93 | 0x6204e4 | (unique, 0x1000010c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8) | inferred |
| 94 | 0x6204e8 | (register, 0x4040, 8) = int_sext((unique, 0x10000114, 4)) | (register, 0x4040, 8) | (unique, 0x10000114, 4) | inferred |
| 95 | 0x6204e8 | (unique, 0x10000114, 4) = cast((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000114, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 96 | 0x6204f0 | (unique, 0x1d00, 1) = int_less((unique, 0x10000118, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000118, 4), (const, 0x6, 4) | inferred |
| 97 | 0x6204f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x620540, 1) |  | (ram, 0x620540, 1), (unique, 0x1d00, 1) | inferred |
| 98 | 0x6204f0 | (unique, 0x10000118, 4) = cast((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000118, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 99 | 0x6204fc | (unique, 0x1a5900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 100 | 0x6204fc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000089, 8), (unique, 0x1a5900, 8), (const, 0x1, 8) | inferred |
| 101 | 0x6204fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 102 | 0x6204fc | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x854530, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x854530, 8) | inferred |
| 103 | 0x6204fc | (unique, 0x1000011c, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1a5b00, 8) | inferred |
| 104 | 0x620500 | branch((ram, 0x620544, 1)) |  | (ram, 0x620544, 1) | inferred |
| 105 | 0x620510 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 106 | 0x620518 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 107 | 0x62051c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x620520 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x620524 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 110 | 0x620528 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 111 | 0x62052c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x620530 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x62053c | branch((ram, 0x620588, 1)) |  | (ram, 0x620588, 1) | inferred |
| 114 | 0x620540 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 115 | 0x620544 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x620550 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 117 | 0x620554 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 118 | 0x62055c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 119 | 0x620560 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xc0400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0400000, 4) | inferred |
| 120 | 0x620568 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 121 | 0x62056c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 122 | 0x62056c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x620574 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 124 | 0x620578 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x62057c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 126 | 0x62057c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x620588 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 128 | 0x620588 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x620588 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 130 | 0x620588 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x620588 | (stack, 0xffffffffffffffcc, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 132 | 0x620588 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 133 | 0x620588 | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 134 | 0x620588 | (ram, 0xd2105b, 1) = phi((ram, 0xd2105b, 1), (ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | inferred |
| 135 | 0x620588 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 136 | 0x620588 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 137 | 0x620588 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 138 | 0x62059c | (ram, 0x327980, 8)((unique, 0x1000012c, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000012c, 8), (const, 0xff, 1), (con... | inferred |
| 139 | 0x62059c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x158, 4) | inferred |
| 140 | 0x62059c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x158, 4) | inferred |
| 141 | 0x62059c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x158, 4) | inferred |
| 142 | 0x62059c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x158, 4) | inferred |
| 143 | 0x62059c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x158, 4) | inferred |
| 144 | 0x62059c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x158, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x158, 4) | inferred |
| 145 | 0x62059c | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x158, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x158, 4) | inferred |
| 146 | 0x62059c | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x158, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x158, 4) | inferred |
| 147 | 0x62059c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x158, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x158, 4) | inferred |
| 148 | 0x62059c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x158, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x158, 4) | inferred |
| 149 | 0x62059c | (unique, 0x10000124, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000124, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 150 | 0x62059c | (unique, 0x1000012c, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8) | inferred |
| 151 | 0x6205a8 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 152 | 0x6205a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4) | inferred |
| 153 | 0x6205a8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4) | inferred |
| 154 | 0x6205a8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4) | inferred |
| 155 | 0x6205a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4) | inferred |
| 156 | 0x6205a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4) | inferred |
| 157 | 0x6205a8 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x15e, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x15e, 4) | inferred |
| 158 | 0x6205a8 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x15e, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x15e, 4) | inferred |
| 159 | 0x6205a8 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x15e, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x15e, 4) | inferred |
| 160 | 0x6205a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15e, 4) | inferred |
| 161 | 0x6205a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15e, 4) | inferred |
| 162 | 0x6205b0 | (ram, 0x31e2f0, 8)((const, 0x0, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x0, 1) | inferred |
| 163 | 0x6205b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x162, 4) | inferred |
| 164 | 0x6205b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x162, 4) | inferred |
| 165 | 0x6205b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x162, 4) | inferred |
| 166 | 0x6205b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x162, 4) | inferred |
| 167 | 0x6205b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x162, 4) | inferred |
| 168 | 0x6205b0 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x162, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x162, 4) | inferred |
| 169 | 0x6205b0 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x162, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x162, 4) | inferred |
| 170 | 0x6205b0 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x162, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x162, 4) | inferred |
| 171 | 0x6205b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x162, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x162, 4) | inferred |
| 172 | 0x6205b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x162, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x162, 4) | inferred |
| 173 | 0x6205c0 | (unique, 0x31300, 1) = int_equal((ram, 0xd2105b, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd2105b, 1), (const, 0x0, 1) | inferred |
| 174 | 0x6205c0 | if ((unique, 0x31300, 1)) goto (ram, 0x6205d8, 1) |  | (ram, 0x6205d8, 1), (unique, 0x31300, 1) | inferred |
| 175 | 0x6205c4 | (register, 0x4040, 8) = int_sext((ram, 0x986b48, 4)) | (register, 0x4040, 8) | (ram, 0x986b48, 4) | inferred |
| 176 | 0x6205c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 177 | 0x6205cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 178 | 0x6205d0 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 179 | 0x6205d0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 180 | 0x6205d4 | (ram, 0x32d540, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x1000013c, 8)) |  | (ram, 0x32d540, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (un... | inferred |
| 181 | 0x6205d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x185, 4) | inferred |
| 182 | 0x6205d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x185, 4) | inferred |
| 183 | 0x6205d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x185, 4) | inferred |
| 184 | 0x6205d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x185, 4) | inferred |
| 185 | 0x6205d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x185, 4) | inferred |
| 186 | 0x6205d4 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x185, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x185, 4) | inferred |
| 187 | 0x6205d4 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x185, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x185, 4) | inferred |
| 188 | 0x6205d4 | (ram, 0xd2105b, 1) = indirect((ram, 0xd2105b, 1), (const, 0x185, 4)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (const, 0x185, 4) | inferred |
| 189 | 0x6205d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 190 | 0x6205d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 191 | 0x6205d4 | (unique, 0x10000134, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000134, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 192 | 0x6205d4 | (unique, 0x1000013c, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8) | inferred |
| 193 | 0x6205d8 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 194 | 0x6205d8 | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 195 | 0x6205d8 | (ram, 0xd2105b, 1) = phi((ram, 0xd2105b, 1), (ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1), (ram, 0xd2105b, 1) | inferred |
| 196 | 0x6205d8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 197 | 0x6205d8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 198 | 0x6205e8 | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x6205e8 | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 200 | 0x6205e8 | (ram, 0xd20ee8, 8) = copy((ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8) | inferred |
| 201 | 0x6205e8 | (ram, 0xd2105b, 1) = copy((ram, 0xd2105b, 1)) | (ram, 0xd2105b, 1) | (ram, 0xd2105b, 1) | inferred |
| 202 | 0x6205e8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 203 | 0x6205e8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6203fc\n0x620448"]
    BB1["Block 1\n0x62044c\n0x620450"]
    BB2["Block 2\n0x620454\n0x620464"]
    BB3["Block 3\n0x620468\n0x620494"]
    BB4["Block 4\n0x620498\n0x6204b4"]
    BB5["Block 5\n0x6204b8\n0x6204c4"]
    BB6["Block 6\n0x6204c8\n0x6204f0"]
    BB7["Block 7\n0x620540\n0x620540"]
    BB8["Block 8\n0x6204f4\n0x620500"]
    BB9["Block 9\n0x620544\n0x620584"]
    BB10["Block 10\n0x620504\n0x62053c"]
    BB11["Block 11\n0x620588\n0x6205c0"]
    BB12["Block 12\n0x6205c4\n0x6205d4"]
    BB13["Block 13\n0x6205d8\n0x6205e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6203fc | 0x620448 | 0 | 2 |
| 1 | 0x62044c | 0x620450 | 1 | 2 |
| 2 | 0x620454 | 0x620464 | 2 | 1 |
| 3 | 0x620468 | 0x620494 | 2 | 2 |
| 4 | 0x620498 | 0x6204b4 | 1 | 2 |
| 5 | 0x6204b8 | 0x6204c4 | 1 | 2 |
| 6 | 0x6204c8 | 0x6204f0 | 1 | 2 |
| 7 | 0x620540 | 0x620540 | 1 | 1 |
| 8 | 0x6204f4 | 0x620500 | 1 | 1 |
| 9 | 0x620544 | 0x620584 | 2 | 1 |
| 10 | 0x620504 | 0x62053c | 3 | 1 |
| 11 | 0x620588 | 0x6205c0 | 2 | 2 |
| 12 | 0x6205c4 | 0x6205d4 | 1 | 1 |
| 13 | 0x6205d8 | 0x6205e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6203fc\n0x62044b"]
    BB1["Block 1\n0x62044c\n0x620453"]
    BB2["Block 2\n0x620454\n0x620467"]
    BB3["Block 3\n0x620468\n0x620497"]
    BB4["Block 4\n0x620498\n0x6204b7"]
    BB5["Block 5\n0x6204b8\n0x6204c7"]
    BB6["Block 6\n0x6204c8\n0x6204e3"]
    BB7["Block 7\n0x6204e4\n0x6204f3"]
    BB8["Block 8\n0x6204f4\n0x620503"]
    BB9["Block 9\n0x620504\n0x62053f"]
    BB10["Block 10\n0x620540\n0x620543"]
    BB11["Block 11\n0x620544\n0x620587"]
    BB12["Block 12\n0x620588\n0x6205c3"]
    BB13["Block 13\n0x6205c4\n0x6205d7"]
    BB14["Block 14\n0x6205d8\n0x6205eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6203fc | 0x62044b | 20 |
| 1 | 0x62044c | 0x620453 | 2 |
| 2 | 0x620454 | 0x620467 | 5 |
| 3 | 0x620468 | 0x620497 | 12 |
| 4 | 0x620498 | 0x6204b7 | 8 |
| 5 | 0x6204b8 | 0x6204c7 | 4 |
| 6 | 0x6204c8 | 0x6204e3 | 7 |
| 7 | 0x6204e4 | 0x6204f3 | 4 |
| 8 | 0x6204f4 | 0x620503 | 4 |
| 9 | 0x620504 | 0x62053f | 15 |
| 10 | 0x620540 | 0x620543 | 1 |
| 11 | 0x620544 | 0x620587 | 17 |
| 12 | 0x620588 | 0x6205c3 | 15 |
| 13 | 0x6205c4 | 0x6205d7 | 5 |
| 14 | 0x6205d8 | 0x6205eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 3 | 10 |
| 3 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x61ffc0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderSplash["RenderSplash"]
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> RenderSplash
    RenderSplash_caller["RenderSplash"]
    RenderSplash_caller --> RenderSplash
    DisplayNextSplash_caller["DisplayNextSplash"]
    DisplayNextSplash_caller --> RenderSplash
    InitPerFrame_callee["InitPerFrame"]
    RenderSplash -->|"call"| InitPerFrame_callee
    LoadSplashes_callee["LoadSplashes"]
    RenderSplash -->|"call"| LoadSplashes_callee
    CRGBA_callee["CRGBA"]
    RenderSplash -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    RenderSplash -->|"call"| DrawRect_callee
    sscanf_callee["sscanf"]
    RenderSplash -->|"call"| sscanf_callee
    CRGBA_callee["CRGBA"]
    RenderSplash -->|"call"| CRGBA_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSplash -->|"call"| RwRenderStateSet_callee
    emu_GammaSet_callee["emu_GammaSet"]
    RenderSplash -->|"call"| emu_GammaSet_callee
    Draw_callee["Draw"]
    RenderSplash -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |
| `RenderSplash` | `CLoadingScreen` | `0x322f40` |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x620410` | No | Yes | InitPerFrame |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` | `0x62045c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x62047c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x620488` | No | Yes | DrawRect |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6204e4` | No | Yes | sscanf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x62059c` | No | Yes | CRGBA |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6205a8` | No | Yes | RwRenderStateSet |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x6205b0` | No | Yes | emu_GammaSet |
| `Draw` | `CSprite2d` | `0x32d540` | `0x6205d4` | No | Yes | Draw |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942850` | — | — | DATA | No | Yes |
| `0x322f4c` | CLoadingScreen::RenderSplash | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a230` | — | — | INDIRECTION | No | Yes |
| `0x8d6f88` | — | — | DATA | No | Yes |
| `0x6203a4` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620a6c` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

