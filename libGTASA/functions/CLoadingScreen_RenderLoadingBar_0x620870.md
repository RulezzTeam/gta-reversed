# Function: `RenderLoadingBar`

> **Qualified Name:** `CLoadingScreen::RenderLoadingBar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620870` |
| **Signature** | `void RenderLoadingBar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x620870` .. `0x620a13` |

## Function Metadata

**Comment:**

loadingscreen.cpp:652
DWARF DIE: b14c12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620870
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void RenderLoadingBar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: DrawTitleSafeArea @ 0x3274f0 | CWidget
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * CALLEE: RsTimer @ 0x328390 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined1 | undefined1
 */

/* loadingscreen.cpp:652
   DWARF DIE: b14c12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::RenderLoadingBar(void)

{
  float value;
  RwInt32 RVar1;
  RwInt32 RVar2;
  RwUInt32 RVar3;
  float fVar4;
  float fVar5;
  float x;
  CRGBA CStack_50;
  uint local_4c;
  byte local_48;
  byte local_47;
  byte local_46;
  
                    /* Unresolved local var: float barYPos@[???]
                       Unresolved local var: float barXPos@[???]
                       Unresolved local var: int32 barHeight@[???]
                       Unresolved local var: int32 barWidth@[???]
                       Unresolved local var: CRGBA BarColor@[???] */
  CHudColours::GetRGBA(&HudColour,'\x05');
  CHudColours::GetRGBA(&HudColour,'\x05');
  CHudColours::GetRGBA(&HudColour,'\x05');
  RVar2 = RsGlobal.screenHeight;
  RVar1 = RsGlobal.screenWidth;
  CWidget::DrawTitleSafeArea();
  value = m_PercentLoaded;
  if (((m_PercentLoaded <= 100.0) && (m_bLegalScreen == false)) && (0.0 <= m_PercentLoaded)) {
    fVar4 = (float)RVar2;
    fVar5 = (fVar4 / 448.0) * 10.0;
    x = fVar5 + (float)RVar1 * 0.0;
    local_4c = CONCAT12(local_46,CONCAT11(local_47,local_48)) | 0xff000000;
    CRGBA::CRGBA(&CStack_50,'\0','\0','\0','\0');
    CSprite2d::DrawBarChart
              (x,(fVar4 - fVar4 * 0.0) + (fVar4 / 448.0) * -14.0,
               (uint16)(int)(x * -2.0 + ((float)RVar1 / 640.0) * 640.0),(uint8)(int)fVar5,value,'\0'
               ,'\0','\x01',(RwRGBA)SUB84(&local_4c,0),(RwRGBA)SUB84(&CStack_50,0));
    if (m_TimeBarAppeared == 0.0) {
                    /* Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
      RVar3 = RsTimer();
      m_TimeBarAppeared = (float)RVar3 / 1000.0 - m_PauseTime;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620870` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x620870` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6208a0` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000081, 8), (const, 0x5, 1)` | Direct function call |
| 3 | `0x6208a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6208a0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6208a0` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6208a0` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6208a0` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6208a0` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6208a0` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6208a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6208a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6208a0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6208b4` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000089, 8), (const, 0x5, 1)` | Direct function call |
| 14 | `0x6208b4` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6208b4` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6208b4` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6208b4` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6208b4` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6208b4` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6208b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6208b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6208b4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6208c8` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000091, 8), (const, 0x5, 1)` | Direct function call |
| 24 | `0x6208c8` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6208c8` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6208c8` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6208c8` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6208c8` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6208c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6208c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6208c8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6208c8` | **COPY** | `(unique, 0x100000b5, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 33 | `0x6208c8` | **COPY** | `(unique, 0x100000b9, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 34 | `0x6208dc` | **CALL** | `` | `(ram, 0x3274f0, 8)` | Direct function call |
| 35 | `0x6208dc` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6208dc` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6208dc` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6208dc` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6208dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6208dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6208dc` | **COPY** | `(unique, 0x100000b1, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |
| 42 | `0x6208f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0xd20f04, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 43 | `0x6208f8` | **CBRANCH** | `` | `(ram, 0x6209f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x620908` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20ef1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x620908` | **CBRANCH** | `` | `(ram, 0x6209f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x62090c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (ram, 0xd20f04, 4)` | Floating-point less-than-or-equal |
| 47 | `0x620910` | **CBRANCH** | `` | `(ram, 0x6209f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x62091c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000b9, 4)` | P-code operation |
| 49 | `0x62092c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 50 | `0x62092c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 51 | `0x620930` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 52 | `0x620938` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000b5, 4)` | P-code operation |
| 53 | `0x62093c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc1600000, 4)` | Floating-point multiplication |
| 54 | `0x62093c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x620940` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 56 | `0x620950` | **PIECE** | `(unique, 0x10000073, 2)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb8, 1)` | Concatenate two values into a larger one |
| 57 | `0x620954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 58 | `0x620954` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x620958` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000075, 3)` | Zero-extend integer to a larger bit-width |
| 60 | `0x620958` | **PIECE** | `(unique, 0x10000075, 3)` | `(stack, 0xffffffffffffffba, 1), (unique, 0x10000073, 2)` | Concatenate two values into a larger one |
| 61 | `0x62095c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 62 | `0x620960` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 63 | `0x620964` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 64 | `0x620968` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28400, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 65 | `0x62096c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 66 | `0x62096c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x620984` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 68 | `0x62098c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 69 | `0x62098c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x59b00, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x62098c` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x62098c` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x62098c` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x62098c` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x62098c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x62098c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x620994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6209b8` | **CALL** | `` | `(ram, 0x321f00, 8), (register, 0x5140, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 78 | `0x6209b8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x6209b8` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6209b8` | **SUBPIECE** | `(unique, 0x100000bd, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x6209b8` | **SUBPIECE** | `(unique, 0x100000c1, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x6209b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6209b8` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6209b8` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6209b8` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6209b8` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6209b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6209b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6209b8` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| 90 | `0x6209b8` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| 91 | `0x6209c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20f0c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 92 | `0x6209cc` | **CBRANCH** | `` | `(ram, 0x6209f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6209d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 94 | `0x6209d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6209d0` | **INDIRECT** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6209d0` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6209d0` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6209d0` | **INDIRECT** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6209d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6209d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6209e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6209e4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 103 | `0x6209e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 104 | `0x6209f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20f00, 4)` | Floating-point subtraction |
| 105 | `0x6209f8` | **MULTIEQUAL** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6209f8` | **MULTIEQUAL** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6209f8` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6209f8` | **MULTIEQUAL** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6209f8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6209f8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x620a10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x620a10` | **COPY** | `(ram, 0xd20ef1, 1)` | `(ram, 0xd20ef1, 1)` | Direct copy/assignment of a value |
| 113 | `0x620a10` | **COPY** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4)` | Direct copy/assignment of a value |
| 114 | `0x620a10` | **COPY** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |
| 115 | `0x620a10` | **COPY** | `(ram, 0xd20f0c, 4)` | `(ram, 0xd20f0c, 4)` | Direct copy/assignment of a value |
| 116 | `0x620a10` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 117 | `0x620a10` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100000b5, 4) | ? | — | 181 | 1333 | 1152 |
| local_4c | (unique, 0x59b00, 4) | ? | — | 258 | 1169 | 911 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1169 | 1170 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1170 | 1171 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1171 | 1171 | 0 |
| value | (unique, 0x100000b1, 4) | ? | — | 302 | 1332 | 1030 |
| RVar3 | (register, 0x4000, 4) | ? | — | 328 | 339 | 11 |
| RVar2 | (unique, 0x100000b9, 4) | ? | — | 152 | 1334 | 1182 |
| fVar5 | (register, 0x5020, 4) | ? | — | 188 | 251 | 63 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1189 | 1189 | 0 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1189 | 1190 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1190 | 1191 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1164 | 1191 | 27 |
| fVar4 | (register, 0x5020, 4) | ? | — | 152 | 171 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1173 | 1173 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1163 | 1173 | 10 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1181 | 1181 | 0 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1181 | 1182 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1163 | 1182 | 19 |
| x | (register, 0x5140, 4) | ? | — | 228 | 302 | 74 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 40

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620870 | — |
| block_1 | BlockNode | B1 | 0x6208fc | — |
| block_2 | BlockNode | B2 | 0x62090c | — |
| block_3 | BlockNode | B3 | 0x620914 | — |
| block_4 | BlockNode | B4 | 0x6209d0 | — |
| block_5 | BlockNode | B5 | 0x6209f8 | — |
| stmt_0 | StmtNode | assignment | 0x620870 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x620870 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6208a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x324270, 8), (unique, 0x10000081, 8), (const, 0x5, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6208a0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6208a0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6208a0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6208a0 | 6 |
| expr_13 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6208a0 | 7 |
| expr_15 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6208a0 | 8 |
| expr_17 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6208a0 | 9 |
| expr_19 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6208a0 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6208a0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6208a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6208b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x324270, 8), (unique, 0x10000089, 8), (const, 0x5, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6208b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6208b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6208b4 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6208b4 | 17 |
| expr_35 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6208b4 | 18 |
| expr_37 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6208b4 | 19 |
| expr_39 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6208b4 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6208b4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6208b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6208c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x324270, 8), (unique, 0x10000091, 8), (const, 0x5, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6208c8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6208c8 | 25 |
| expr_51 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6208c8 | 26 |
| expr_53 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6208c8 | 27 |
| expr_55 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6208c8 | 28 |
| expr_57 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6208c8 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6208c8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6208c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6208c8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b5, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6208c8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b9, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_68 | StmtNode | call | 0x6208dc | 34 |
| expr_69 | ExprNode | None (ram, 0x3274f0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6208dc | 35 |
| expr_71 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x59, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6208dc | 36 |
| expr_73 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6208dc | 37 |
| expr_75 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6208dc | 38 |
| expr_77 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6208dc | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6208dc | 40 |
| expr_81 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6208dc | 41 |
| expr_83 | ExprNode | (unique, 0x100000b1, 4) (ram, 0xd20f04, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6208f8 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (ram, 0xd20f04, 4), (const, 0x42c80000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6208f8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6209f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x620908 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ef1, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x620908 | 45 |
| expr_91 | ExprNode | None (ram, 0x6209f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62090c | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (ram, 0xd20f04, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x620910 | 47 |
| expr_95 | ExprNode | None (ram, 0x6209f8, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x62091c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (unique, 0x100000b9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62092c | 49 |
| expr_99 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62092c | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x620930 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x620938 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62093c | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc1600000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62093c | 54 |
| expr_109 | ExprNode | (register, 0x5120, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x620940 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x620950 | 56 |
| expr_113 | ExprNode | (unique, 0x10000073, 2) (stack, 0xffffffffffffffb9, 1), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x620954 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x620954 | 58 |
| expr_117 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x620958 | 59 |
| expr_119 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000075, 3) | — | — |
| stmt_120 | StmtNode | assignment | 0x620958 | 60 |
| expr_121 | ExprNode | (unique, 0x10000075, 3) (stack, 0xffffffffffffffba, 1), (unique, 0x10000073, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x62095c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x620960 | 62 |
| expr_125 | ExprNode | (register, 0x4098, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x620964 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (const, 0xc0000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x620968 | 64 |
| expr_129 | ExprNode | (unique, 0x59b00, 4) (unique, 0x28400, 4), (const, 0xff000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62096c | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62096c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x620984 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | call | 0x62098c | 68 |
| expr_137 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_138 | StmtNode | assignment | 0x62098c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x59b00, 4), (const, 0x114, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62098c | 70 |
| expr_141 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x114, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x62098c | 71 |
| expr_143 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x114, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x62098c | 72 |
| expr_145 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x114, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62098c | 73 |
| expr_147 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x114, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62098c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x114, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62098c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x114, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x620994 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6209b8 | 77 |
| expr_155 | ExprNode | None (ram, 0x321f00, 8), (register, 0x5140, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_156 | StmtNode | assignment | 0x6209b8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 2) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6209b8 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6209b8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6209b8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c1, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6209b8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6209b8 | 83 |
| expr_167 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x12e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6209b8 | 84 |
| expr_169 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x12e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6209b8 | 85 |
| expr_171 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x12e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6209b8 | 86 |
| expr_173 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x12e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6209b8 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6209b8 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6209b8 | 89 |
| expr_179 | ExprNode | (register, 0x4028, 4) (unique, 0x100000bd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6209b8 | 90 |
| expr_181 | ExprNode | (register, 0x4030, 4) (unique, 0x100000c1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6209c8 | 91 |
| expr_183 | ExprNode | (register, 0x101, 1) (ram, 0xd20f0c, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6209cc | 92 |
| expr_185 | ExprNode | None (ram, 0x6209f8, 1), (register, 0x101, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6209d0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6209d0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x148, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6209d0 | 95 |
| expr_191 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (const, 0x148, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6209d0 | 96 |
| expr_193 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x148, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6209d0 | 97 |
| expr_195 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x148, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6209d0 | 98 |
| expr_197 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (const, 0x148, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6209d0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x148, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6209d0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x148, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6209e4 | 101 |
| expr_203 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6209e4 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6209e8 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6209f0 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6209f8 | 105 |
| expr_211 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)... | — | — |
| stmt_212 | StmtNode | assignment | 0x6209f8 | 106 |
| expr_213 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)... | — | — |
| stmt_214 | StmtNode | assignment | 0x6209f8 | 107 |
| expr_215 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x6209f8 | 108 |
| expr_217 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x6209f8 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x6209f8 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_222 | StmtNode | return | 0x620a10 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x620a10 | 112 |
| expr_225 | ExprNode | (ram, 0xd20ef1, 1) (ram, 0xd20ef1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x620a10 | 113 |
| expr_227 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x620a10 | 114 |
| expr_229 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x620a10 | 115 |
| expr_231 | ExprNode | (ram, 0xd20f0c, 4) (ram, 0xd20f0c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x620a10 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x620a10 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620870 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x620870 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6208a0 | (ram, 0x324270, 8)((unique, 0x10000081, 8), (const, 0x5, 1)) |  | (ram, 0x324270, 8), (unique, 0x10000081, 8), (const, 0x5, 1) | inferred |
| 3 | 0x6208a0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x29, 4) | inferred |
| 4 | 0x6208a0 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x29, 4) | inferred |
| 5 | 0x6208a0 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x29, 4) | inferred |
| 6 | 0x6208a0 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x29, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x29, 4) | inferred |
| 7 | 0x6208a0 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x29, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x29, 4) | inferred |
| 8 | 0x6208a0 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x29, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x29, 4) | inferred |
| 9 | 0x6208a0 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x29, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x29, 4) | inferred |
| 10 | 0x6208a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29, 4) | inferred |
| 11 | 0x6208a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29, 4) | inferred |
| 12 | 0x6208a0 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 13 | 0x6208b4 | (ram, 0x324270, 8)((unique, 0x10000089, 8), (const, 0x5, 1)) |  | (ram, 0x324270, 8), (unique, 0x10000089, 8), (const, 0x5, 1) | inferred |
| 14 | 0x6208b4 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x37, 4) | inferred |
| 15 | 0x6208b4 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x37, 4) | inferred |
| 16 | 0x6208b4 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x37, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x37, 4) | inferred |
| 17 | 0x6208b4 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x37, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x37, 4) | inferred |
| 18 | 0x6208b4 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x37, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x37, 4) | inferred |
| 19 | 0x6208b4 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x37, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x37, 4) | inferred |
| 20 | 0x6208b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x37, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x37, 4) | inferred |
| 21 | 0x6208b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x37, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x37, 4) | inferred |
| 22 | 0x6208b4 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 23 | 0x6208c8 | (ram, 0x324270, 8)((unique, 0x10000091, 8), (const, 0x5, 1)) |  | (ram, 0x324270, 8), (unique, 0x10000091, 8), (const, 0x5, 1) | inferred |
| 24 | 0x6208c8 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x45, 4) | inferred |
| 25 | 0x6208c8 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x45, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x45, 4) | inferred |
| 26 | 0x6208c8 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x45, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x45, 4) | inferred |
| 27 | 0x6208c8 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x45, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x45, 4) | inferred |
| 28 | 0x6208c8 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x45, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x45, 4) | inferred |
| 29 | 0x6208c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x45, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x45, 4) | inferred |
| 30 | 0x6208c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x45, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x45, 4) | inferred |
| 31 | 0x6208c8 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 32 | 0x6208c8 | (unique, 0x100000b5, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100000b5, 4) | (ram, 0xd9b328, 4) | inferred |
| 33 | 0x6208c8 | (unique, 0x100000b9, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x100000b9, 4) | (ram, 0xd9b32c, 4) | inferred |
| 34 | 0x6208dc | (ram, 0x3274f0, 8)() |  | (ram, 0x3274f0, 8) | inferred |
| 35 | 0x6208dc | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x59, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x59, 4) | inferred |
| 36 | 0x6208dc | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x59, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x59, 4) | inferred |
| 37 | 0x6208dc | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x59, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x59, 4) | inferred |
| 38 | 0x6208dc | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x59, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x59, 4) | inferred |
| 39 | 0x6208dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x59, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x59, 4) | inferred |
| 40 | 0x6208dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x59, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x59, 4) | inferred |
| 41 | 0x6208dc | (unique, 0x100000b1, 4) = copy((ram, 0xd20f04, 4)) | (unique, 0x100000b1, 4) | (ram, 0xd20f04, 4) | inferred |
| 42 | 0x6208f8 | (unique, 0x2800, 1) = float_lessequal((ram, 0xd20f04, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (ram, 0xd20f04, 4), (const, 0x42c80000, 4) | inferred |
| 43 | 0x6208f8 | if ((unique, 0x2800, 1)) goto (ram, 0x6209f8, 1) |  | (ram, 0x6209f8, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x620908 | (unique, 0x31300, 1) = int_equal((ram, 0xd20ef1, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ef1, 1), (const, 0x0, 1) | inferred |
| 45 | 0x620908 | if ((unique, 0x31300, 1)) goto (ram, 0x6209f8, 1) |  | (ram, 0x6209f8, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x62090c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (ram, 0xd20f04, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (ram, 0xd20f04, 4) | inferred |
| 47 | 0x620910 | if ((register, 0x100, 1)) goto (ram, 0x6209f8, 1) |  | (ram, 0x6209f8, 1), (register, 0x100, 1) | inferred |
| 48 | 0x62091c | (register, 0x5020, 4) = int2float((unique, 0x100000b9, 4)) | (register, 0x5020, 4) | (unique, 0x100000b9, 4) | inferred |
| 49 | 0x62092c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 50 | 0x62092c | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 51 | 0x620930 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 52 | 0x620938 | (register, 0x5000, 4) = int2float((unique, 0x100000b5, 4)) | (register, 0x5000, 4) | (unique, 0x100000b5, 4) | inferred |
| 53 | 0x62093c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc1600000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc1600000, 4) | inferred |
| 54 | 0x62093c | (register, 0x5120, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x620940 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 56 | 0x620950 | (unique, 0x10000073, 2) = piece((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb8, 1)) | (unique, 0x10000073, 2) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 57 | 0x620954 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x620954 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x620958 | (unique, 0x28400, 4) = int_zext((unique, 0x10000075, 3)) | (unique, 0x28400, 4) | (unique, 0x10000075, 3) | inferred |
| 60 | 0x620958 | (unique, 0x10000075, 3) = piece((stack, 0xffffffffffffffba, 1), (unique, 0x10000073, 2)) | (unique, 0x10000075, 3) | (stack, 0xffffffffffffffba, 1), (unique, 0x10000073, 2) | inferred |
| 61 | 0x62095c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 62 | 0x620960 | (register, 0x4098, 4) = trunc((register, 0x5020, 4)) | (register, 0x4098, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x620964 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0xc0000000, 4) | inferred |
| 64 | 0x620968 | (unique, 0x59b00, 4) = int_or((unique, 0x28400, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x28400, 4), (const, 0xff000000, 4) | inferred |
| 65 | 0x62096c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 66 | 0x62096c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x620984 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x62098c | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 69 | 0x62098c | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x59b00, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x59b00, 4), (const, 0x114, 4) | inferred |
| 70 | 0x62098c | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x114, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x114, 4) | inferred |
| 71 | 0x62098c | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x114, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x114, 4) | inferred |
| 72 | 0x62098c | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x114, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x114, 4) | inferred |
| 73 | 0x62098c | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x114, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x114, 4) | inferred |
| 74 | 0x62098c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x114, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x114, 4) | inferred |
| 75 | 0x62098c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x114, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x114, 4) | inferred |
| 76 | 0x620994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 77 | 0x6209b8 | (ram, 0x321f00, 8)((register, 0x5140, 4), (register, 0x5120, 4), (register, 0x4000, 2), (register, 0x4008, 1), (unique, 0x100000b1, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x321f00, 8), (register, 0x5140, 4), (register, 0x5120, 4), (... | inferred |
| 78 | 0x6209b8 | (register, 0x4000, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 79 | 0x6209b8 | (register, 0x4008, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 80 | 0x6209b8 | (unique, 0x100000bd, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000bd, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6209b8 | (unique, 0x100000c1, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100000c1, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 82 | 0x6209b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4) | inferred |
| 83 | 0x6209b8 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x12e, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x12e, 4) | inferred |
| 84 | 0x6209b8 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x12e, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x12e, 4) | inferred |
| 85 | 0x6209b8 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x12e, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x12e, 4) | inferred |
| 86 | 0x6209b8 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x12e, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x12e, 4) | inferred |
| 87 | 0x6209b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12e, 4) | inferred |
| 88 | 0x6209b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12e, 4) | inferred |
| 89 | 0x6209b8 | (register, 0x4028, 4) = cast((unique, 0x100000bd, 4)) | (register, 0x4028, 4) | (unique, 0x100000bd, 4) | inferred |
| 90 | 0x6209b8 | (register, 0x4030, 4) = cast((unique, 0x100000c1, 4)) | (register, 0x4030, 4) | (unique, 0x100000c1, 4) | inferred |
| 91 | 0x6209c8 | (register, 0x101, 1) = float_equal((ram, 0xd20f0c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20f0c, 4), (const, 0x0, 4) | inferred |
| 92 | 0x6209cc | if ((register, 0x101, 1)) goto (ram, 0x6209f8, 1) |  | (ram, 0x6209f8, 1), (register, 0x101, 1) | inferred |
| 93 | 0x6209d0 | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 94 | 0x6209d0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x148, 4) | inferred |
| 95 | 0x6209d0 | (ram, 0xd20ef1, 1) = indirect((ram, 0xd20ef1, 1), (const, 0x148, 4)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (const, 0x148, 4) | inferred |
| 96 | 0x6209d0 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x148, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x148, 4) | inferred |
| 97 | 0x6209d0 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x148, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x148, 4) | inferred |
| 98 | 0x6209d0 | (ram, 0xd20f0c, 4) = indirect((ram, 0xd20f0c, 4), (const, 0x148, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (const, 0x148, 4) | inferred |
| 99 | 0x6209d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x148, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x148, 4) | inferred |
| 100 | 0x6209d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x148, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x148, 4) | inferred |
| 101 | 0x6209e4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 102 | 0x6209e4 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 103 | 0x6209e8 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 104 | 0x6209f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20f00, 4) | inferred |
| 105 | 0x6209f8 | (ram, 0xd20ef1, 1) = phi((ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0xd20ef1, 1), (ram, 0... | inferred |
| 106 | 0x6209f8 | (ram, 0xd20f00, 4) = phi((ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (ram, 0... | inferred |
| 107 | 0x6209f8 | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0xd20f04, 4), (ram, 0... | inferred |
| 108 | 0x6209f8 | (ram, 0xd20f0c, 4) = phi((ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (register, 0x5000, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0xd20f0c, 4), (ram, 0... | inferred |
| 109 | 0x6209f8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 110 | 0x6209f8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 111 | 0x620a10 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x620a10 | (ram, 0xd20ef1, 1) = copy((ram, 0xd20ef1, 1)) | (ram, 0xd20ef1, 1) | (ram, 0xd20ef1, 1) | inferred |
| 113 | 0x620a10 | (ram, 0xd20f00, 4) = copy((ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4) | inferred |
| 114 | 0x620a10 | (ram, 0xd20f04, 4) = copy((ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4) | inferred |
| 115 | 0x620a10 | (ram, 0xd20f0c, 4) = copy((ram, 0xd20f0c, 4)) | (ram, 0xd20f0c, 4) | (ram, 0xd20f0c, 4) | inferred |
| 116 | 0x620a10 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 117 | 0x620a10 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x620870\n0x6208f8"]
    BB1["Block 1\n0x6208fc\n0x620908"]
    BB2["Block 2\n0x62090c\n0x620910"]
    BB3["Block 3\n0x620914\n0x6209cc"]
    BB4["Block 4\n0x6209d0\n0x6209f4"]
    BB5["Block 5\n0x6209f8\n0x620a10"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620870 | 0x6208f8 | 0 | 2 |
| 1 | 0x6208fc | 0x620908 | 1 | 2 |
| 2 | 0x62090c | 0x620910 | 1 | 2 |
| 3 | 0x620914 | 0x6209cc | 1 | 2 |
| 4 | 0x6209d0 | 0x6209f4 | 1 | 1 |
| 5 | 0x6209f8 | 0x620a10 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x620870\n0x6208fb"]
    BB1["Block 1\n0x6208fc\n0x62090b"]
    BB2["Block 2\n0x62090c\n0x620913"]
    BB3["Block 3\n0x620914\n0x6209cf"]
    BB4["Block 4\n0x6209d0\n0x6209f7"]
    BB5["Block 5\n0x6209f8\n0x620a13"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620870 | 0x6208fb | 35 |
| 1 | 0x6208fc | 0x62090b | 4 |
| 2 | 0x62090c | 0x620913 | 2 |
| 3 | 0x620914 | 0x6209cf | 47 |
| 4 | 0x6209d0 | 0x6209f7 | 10 |
| 5 | 0x6209f8 | 0x620a13 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x3274f0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x321f00, 8) |
| call_arg | callee: (ram, 0x328390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderLoadingBar["RenderLoadingBar"]
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> RenderLoadingBar
    DisplayNextSplash_caller["DisplayNextSplash"]
    DisplayNextSplash_caller --> RenderLoadingBar
    GetRGBA_callee["GetRGBA"]
    RenderLoadingBar -->|"call"| GetRGBA_callee
    GetRGBA_callee["GetRGBA"]
    RenderLoadingBar -->|"call"| GetRGBA_callee
    GetRGBA_callee["GetRGBA"]
    RenderLoadingBar -->|"call"| GetRGBA_callee
    DrawTitleSafeArea_callee["DrawTitleSafeArea"]
    RenderLoadingBar -->|"call"| DrawTitleSafeArea_callee
    CRGBA_callee["CRGBA"]
    RenderLoadingBar -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    RenderLoadingBar -->|"call"| DrawBarChart_callee
    RsTimer_callee["RsTimer"]
    RenderLoadingBar -->|"call"| RsTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x6208a0` | No | Yes | GetRGBA |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x6208b4` | No | Yes | GetRGBA |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x6208c8` | No | Yes | GetRGBA |
| `DrawTitleSafeArea` | `CWidget` | `0x3274f0` | `0x6208dc` | No | Yes | DrawTitleSafeArea |
| `CRGBA` | `CRGBA` | `0x327980` | `0x62098c` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x6209b8` | No | Yes | DrawBarChart |
| `RsTimer` | `—` | `0x328390` | `0x6209d0` | No | Yes | RsTimer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a258` | — | — | INDIRECTION | No | Yes |
| `0x8d7030` | — | — | DATA | No | Yes |
| `0x6203d4` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620a70` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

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

