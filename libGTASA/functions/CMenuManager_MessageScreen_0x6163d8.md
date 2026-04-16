# Function: `MessageScreen`

> **Qualified Name:** `CMenuManager::MessageScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6163d8` |
| **Signature** | `void MessageScreen(CMenuManager * this, char * pMsg, bool bClearScreen, bool bLoadingScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6163d8` .. `0x6164db` |

## Function Metadata

**Comment:**

Frontend.cpp:2853
DWARF DIE: aeb330
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MessageScreen(CMenuManager * this, char * pMsg, bool bClearScreen, bool bLoadingScreen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6163d8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void MessageScreen(CMenuManager * this, char * pMsg, bool bClearScreen, bool bLoadingScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: SetRecipNearClip @ 0x3272e0 | CSprite2d
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: InitPerFrame @ 0x329900 | CFont
 * CALLEE: DefinedState2d @ 0x32dcd0 | (global)
 * CALLEE: SmallMessageScreen @ 0x6182f0 | CMenuManager
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: char * | char
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: bool | bool
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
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

/* Frontend.cpp:2853
   DWARF DIE: aeb330
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MessageScreen(CMenuManager * this, char * pMsg, bool bClearScreen,
   bool bLoadingScreen) */

void __thiscall
CMenuManager::MessageScreen(CMenuManager *this,char *pMsg,bool bClearScreen,bool bLoadingScreen)

{
  RwBool RVar1;
  CMenuManager *extraout_x0;
  CMenuManager *extraout_x0_00;
  CMenuManager *this_00;
  CRGBA aCStack_40 [2];
  CRGBA aCStack_38 [2];
  CRect local_30;
  
                    /* Unresolved local var: CRGBA ScreenColor@[???]
                       Unresolved local var: CRect ScreenRect@[???] */
  if (!bLoadingScreen) {
    RVar1 = RsCameraBeginUpdate(Scene.camera);
    if (RVar1 == 0) {
      return;
    }
    if (bClearScreen) {
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      local_30.left = 0.0;
      local_30.right = (float)RsGlobal.screenWidth;
      local_30.top = (float)RsGlobal.screenHeight;
      local_30.bottom = 0.0;
      CRGBA::CRGBA(aCStack_38,'\0','\0','\0',0xff);
      CSprite2d::DrawRect(&local_30,aCStack_38);
    }
  }
  CSprite2d::SetRecipNearClip();
  CSprite2d::InitPerFrame();
  CFont::InitPerFrame();
  DefinedState2d();
  CRGBA::CRGBA(aCStack_38,0xff,0xff,0xff,0xff);
  this_00 = extraout_x0;
  if (bClearScreen) {
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_30.left = 0.0;
    local_30.right = (float)RsGlobal.screenWidth;
    local_30.top = (float)RsGlobal.screenHeight;
    local_30.bottom = 0.0;
    CRGBA::CRGBA(aCStack_40,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(&local_30,aCStack_40);
    this_00 = extraout_x0_00;
  }
  SmallMessageScreen(this_00,pMsg);
  CFont::RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6163d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6163d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6163f0` | **CBRANCH** | `` | `(ram, 0x616450, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6163f0` | **BOOL_NEGATE** | `(unique, 0x1000008f, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 4 | `0x616400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 5 | `0x616400` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x616400` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x616400` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x616400` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x616400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x616400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x616400` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x616404` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x616404` | **CBRANCH** | `` | `(ram, 0x6164cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x616408` | **CBRANCH** | `` | `(ram, 0x616450, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 15 | `0x616414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x61642c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x616430` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 18 | `0x616434` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 19 | `0x616438` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x616440` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 21 | `0x616440` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x616440` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x616440` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x616440` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x616440` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x616440` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x616440` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x616444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x616448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x61644c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x61644c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61644c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61644c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61644c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61644c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61644c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61644c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x616450` | **CALL** | `` | `(ram, 0x3272e0, 8)` | Direct function call |
| 39 | `0x616450` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x616450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x616450` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x616450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x616450` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x616450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x616450` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x616450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x616450` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x616450` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x616450` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x616450` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x616450` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x616450` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x616454` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 54 | `0x616454` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x616454` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x616454` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x616454` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x616454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x616454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x616454` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x616458` | **CALL** | `` | `(ram, 0x329900, 8)` | Direct function call |
| 62 | `0x616458` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x616458` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x616458` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x616458` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x616458` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x616458` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x616458` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61645c` | **CALL** | `` | `(ram, 0x32dcd0, 8)` | Direct function call |
| 70 | `0x61645c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61645c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61645c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61645c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61645c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61645c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61645c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x616460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x616474` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 79 | `0x616474` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x616474` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x616474` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x616474` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x616474` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x616474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x616474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x616474` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x616478` | **CBRANCH** | `` | `(ram, 0x6164c0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 88 | `0x616478` | **COPY** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 89 | `0x61649c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x6164a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 91 | `0x6164a4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 92 | `0x6164a8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x6164b0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 94 | `0x6164b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6164b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6164b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6164b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6164b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6164b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6164b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6164b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6164bc` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 103 | `0x6164bc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6164bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6164bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6164bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6164bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6164bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6164bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6164bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6164bc` | **COPY** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 112 | `0x6164c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000ca, 8), (unique, 0x100000d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6164c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6164c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6164c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6164c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6164c0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6164c0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6164c0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6164c4` | **CALL** | `` | `(ram, 0x6182f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 121 | `0x6164c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6164c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6164c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6164c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6164c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6164c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6164c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6164c8` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 129 | `0x6164c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6164c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6164c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6164c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6164c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6164c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6164c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6164cc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 137 | `0x6164cc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 138 | `0x6164cc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 139 | `0x6164d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x6164d8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 141 | `0x6164d8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 142 | `0x6164d8` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 143 | `0x6164d8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 144 | `0x6164d8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 145 | `0x6164d8` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 146 | `0x6164d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMsg | (register, 0x4008, 8) | ? | — | 203 | 203 | 0 |
| this_00 | (unique, 0x100000ca, 8) | ? | — | 390 | 846 | 456 |
| this_00 | (unique, 0x100000d2, 8) | ? | — | 390 | 847 | 457 |
| this_00 | (register, 0x4000, 8) | ? | — | 203 | 390 | 187 |
| bLoadingScreen | (register, 0x4018, 1) | ? | — | 781 | 781 | 0 |
| bClearScreen | (register, 0x4010, 1) | ? | — | 40 | 143 | 103 |
| RVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 383 | 846 | 463 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 385 | 847 | 462 |
| local_30 | (register, 0x5000, 4) | ? | — | 172 | 697 | 525 |
| local_30 | (register, 0x5000, 4) | ? | — | 75 | 690 | 615 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 689 | 701 | 12 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 689 | 701 | 12 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 690 | 691 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 691 | 701 | 10 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 692 | 693 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 692 | 701 | 9 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 693 | 694 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 694 | 695 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 695 | 696 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 696 | 703 | 7 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 697 | 698 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 698 | 703 | 5 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 699 | 703 | 4 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 699 | 700 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 700 | 700 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMsg | char * | 1 |
| bLoadingScreen | bool | 1 |
| bClearScreen | bool | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6164c0 | CALL@0x6164c4 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | 0x616450 | INDIRECT@0x616450 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | 0x6164c0 | INDIRECT@0x6164c4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 49

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6163d8 | — |
| block_1 | BlockNode | B1 | 0x6163f4 | — |
| block_2 | BlockNode | B2 | 0x6164cc | — |
| block_3 | BlockNode | B3 | 0x616408 | — |
| block_4 | BlockNode | B4 | 0x61640c | — |
| block_5 | BlockNode | B5 | 0x616450 | — |
| block_6 | BlockNode | B6 | 0x61647c | — |
| block_7 | BlockNode | B7 | 0x6164c0 | — |
| stmt_0 | StmtNode | assignment | 0x6163d8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6163d8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6163f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x616450, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6163f0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008f, 1) (register, 0x4018, 1) | — | — |
| stmt_8 | StmtNode | call | 0x616400 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x616400 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x616400 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x616400 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x616400 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x616400 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x616400 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x616400 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x616404 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x616404 | 13 |
| expr_27 | ExprNode | None (ram, 0x6164cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x616408 | 14 |
| expr_29 | ExprNode | None (ram, 0x616450, 1), (register, 0x4010, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x616414 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x61642c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x616430 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x616434 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x616438 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x616440 | 20 |
| expr_41 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x616440 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x616440 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x616440 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x616440 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x616440 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x616440 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x616440 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x616444 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x616448 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x61644c | 30 |
| expr_61 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x61644c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61644c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61644c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61644c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61644c | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61644c | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61644c | 37 |
| expr_75 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | call | 0x616450 | 38 |
| expr_77 | ExprNode | None (ram, 0x3272e0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x616450 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x616450 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x616450 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x616450 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x616450 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x616450 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x616450 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x616450 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x616450 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x616450 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x616450 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x616450 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x616450 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x616450 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_106 | StmtNode | call | 0x616454 | 53 |
| expr_107 | ExprNode | None (ram, 0x324930, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x616454 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x616454 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x616454 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x616454 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x616454 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x616454 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x71, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x616454 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x71, 4) | — | — |
| stmt_122 | StmtNode | call | 0x616458 | 61 |
| expr_123 | ExprNode | None (ram, 0x329900, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x616458 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x616458 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x616458 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x616458 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x616458 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x616458 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x616458 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | call | 0x61645c | 69 |
| expr_139 | ExprNode | None (ram, 0x32dcd0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x61645c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61645c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61645c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61645c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61645c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x75, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61645c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61645c | 76 |
| expr_153 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x75, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x616460 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x616474 | 78 |
| expr_157 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_158 | StmtNode | assignment | 0x616474 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x8a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x616474 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x616474 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x616474 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x616474 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x616474 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x616474 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x616474 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x8a, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x616478 | 87 |
| expr_175 | ExprNode | None (ram, 0x6164c0, 1), (register, 0x4010, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x616478 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x61649c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6164a0 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6164a4 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6164a8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | call | 0x6164b0 | 93 |
| expr_187 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_188 | StmtNode | assignment | 0x6164b0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xbe, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6164b0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0xbe, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6164b0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0xbe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6164b0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6164b0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6164b0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6164b0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xbe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6164b4 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_204 | StmtNode | call | 0x6164bc | 102 |
| expr_205 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6164bc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xc8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6164bc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6164bc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xc8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6164bc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6164bc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6164bc | 108 |
| expr_217 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6164bc | 109 |
| expr_219 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6164bc | 110 |
| expr_221 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xc8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6164bc | 111 |
| expr_223 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6164c0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6164c0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x6164c0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x6164c0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6164c0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6164c0 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6164c0 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6164c0 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6164c4 | 120 |
| expr_241 | ExprNode | None (ram, 0x6182f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6164c4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xcb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6164c4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xcb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6164c4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6164c4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6164c4 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6164c4 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6164c4 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xcb, 4) | — | — |
| stmt_256 | StmtNode | call | 0x6164c8 | 128 |
| expr_257 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6164c8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6164c8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6164c8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6164c8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6164c8 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6164c8 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6164c8 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xcd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6164cc | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6164cc | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6164cc | 138 |
| expr_277 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_278 | StmtNode | return | 0x6164d8 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6164d8 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6164d8 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6164d8 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6164d8 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6164d8 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6164d8 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_292 | StmtNode | return | 0x6164d8 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6163d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6163d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x6163f0 | if ((unique, 0x1000008f, 1)) goto (ram, 0x616450, 1) |  | (ram, 0x616450, 1), (unique, 0x1000008f, 1) | inferred |
| 3 | 0x6163f0 | (unique, 0x1000008f, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x1000008f, 1) | (register, 0x4018, 1) | inferred |
| 4 | 0x616400 | (register, 0x4000, 4) = (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 4) | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 5 | 0x616400 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x21, 4) | inferred |
| 6 | 0x616400 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x21, 4) | inferred |
| 7 | 0x616400 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | inferred |
| 8 | 0x616400 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | inferred |
| 9 | 0x616400 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21, 4) | inferred |
| 10 | 0x616400 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21, 4) | inferred |
| 11 | 0x616400 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x21, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x21, 4) | inferred |
| 12 | 0x616404 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x616404 | if ((unique, 0x31500, 1)) goto (ram, 0x6164cc, 1) |  | (ram, 0x6164cc, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x616408 | if ((register, 0x4010, 1)) goto (ram, 0x616450, 1) |  | (ram, 0x616450, 1), (register, 0x4010, 1) | inferred |
| 15 | 0x616414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 16 | 0x61642c | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x616430 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 18 | 0x616434 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 19 | 0x616438 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x616440 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 21 | 0x616440 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4) | inferred |
| 22 | 0x616440 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x5d, 4) | inferred |
| 23 | 0x616440 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x5d, 4) | inferred |
| 24 | 0x616440 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4) | inferred |
| 25 | 0x616440 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5d, 4) | inferred |
| 26 | 0x616440 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5d, 4) | inferred |
| 27 | 0x616440 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5d, 4) | inferred |
| 28 | 0x616444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 29 | 0x616448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x61644c | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x61644c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x6d, 4) | inferred |
| 32 | 0x61644c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x6d, 4) | inferred |
| 33 | 0x61644c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | inferred |
| 34 | 0x61644c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | inferred |
| 35 | 0x61644c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6d, 4) | inferred |
| 36 | 0x61644c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6d, 4) | inferred |
| 37 | 0x61644c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6d, 4) | inferred |
| 38 | 0x616450 | (ram, 0x3272e0, 8)() |  | (ram, 0x3272e0, 8) | inferred |
| 39 | 0x616450 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x6f, 4) | inferred |
| 40 | 0x616450 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (st... | inferred |
| 41 | 0x616450 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4) | inferred |
| 42 | 0x616450 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (st... | inferred |
| 43 | 0x616450 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x616450 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 45 | 0x616450 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4) | inferred |
| 46 | 0x616450 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 47 | 0x616450 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 48 | 0x616450 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 49 | 0x616450 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 50 | 0x616450 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 51 | 0x616450 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6f, 4) | inferred |
| 52 | 0x616450 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 53 | 0x616454 | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 54 | 0x616454 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x71, 4) | inferred |
| 55 | 0x616454 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x71, 4) | inferred |
| 56 | 0x616454 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | inferred |
| 57 | 0x616454 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x71, 4) | inferred |
| 58 | 0x616454 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x71, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x71, 4) | inferred |
| 59 | 0x616454 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x71, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x71, 4) | inferred |
| 60 | 0x616454 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x71, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x71, 4) | inferred |
| 61 | 0x616458 | (ram, 0x329900, 8)() |  | (ram, 0x329900, 8) | inferred |
| 62 | 0x616458 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x73, 4) | inferred |
| 63 | 0x616458 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x73, 4) | inferred |
| 64 | 0x616458 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | inferred |
| 65 | 0x616458 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x73, 4) | inferred |
| 66 | 0x616458 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 67 | 0x616458 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 68 | 0x616458 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x73, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x73, 4) | inferred |
| 69 | 0x61645c | (ram, 0x32dcd0, 8)() |  | (ram, 0x32dcd0, 8) | inferred |
| 70 | 0x61645c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x75, 4) | inferred |
| 71 | 0x61645c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x75, 4) | inferred |
| 72 | 0x61645c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | inferred |
| 73 | 0x61645c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x75, 4) | inferred |
| 74 | 0x61645c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x75, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x75, 4) | inferred |
| 75 | 0x61645c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x75, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x75, 4) | inferred |
| 76 | 0x61645c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x75, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x75, 4) | inferred |
| 77 | 0x616460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 78 | 0x616474 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 79 | 0x616474 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x8a, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x8a, 4) | inferred |
| 80 | 0x616474 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4) | inferred |
| 81 | 0x616474 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4) | inferred |
| 82 | 0x616474 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4) | inferred |
| 83 | 0x616474 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4) | inferred |
| 84 | 0x616474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 85 | 0x616474 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a, 4) | inferred |
| 86 | 0x616474 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8a, 4) | inferred |
| 87 | 0x616478 | if ((register, 0x4010, 1)) goto (ram, 0x6164c0, 1) |  | (ram, 0x6164c0, 1), (register, 0x4010, 1) | inferred |
| 88 | 0x616478 | (unique, 0x100000ca, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x61649c | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x6164a0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 91 | 0x6164a4 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 92 | 0x6164a8 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x6164b0 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 94 | 0x6164b0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xbe, 4) | inferred |
| 95 | 0x6164b0 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0xbe, 4) | inferred |
| 96 | 0x6164b0 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0xbe, 4) | inferred |
| 97 | 0x6164b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4) | inferred |
| 98 | 0x6164b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 99 | 0x6164b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbe, 4) | inferred |
| 100 | 0x6164b0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbe, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbe, 4) | inferred |
| 101 | 0x6164b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 102 | 0x6164bc | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 103 | 0x6164bc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xc8, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xc8, 4) | inferred |
| 104 | 0x6164bc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4) | inferred |
| 105 | 0x6164bc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xc8, 4) | inferred |
| 106 | 0x6164bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4) | inferred |
| 107 | 0x6164bc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4) | inferred |
| 108 | 0x6164bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc8, 4) | inferred |
| 109 | 0x6164bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc8, 4) | inferred |
| 110 | 0x6164bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc8, 4) | inferred |
| 111 | 0x6164bc | (unique, 0x100000d2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x6164c0 | (register, 0x4000, 8) = phi((unique, 0x100000ca, 8), (unique, 0x100000d2, 8)) | (register, 0x4000, 8) | (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | inferred |
| 113 | 0x6164c0 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 114 | 0x6164c0 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 115 | 0x6164c0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 116 | 0x6164c0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 117 | 0x6164c0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 118 | 0x6164c0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 119 | 0x6164c0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 120 | 0x6164c4 | (ram, 0x6182f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6182f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 121 | 0x6164c4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xcb, 4) | inferred |
| 122 | 0x6164c4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xcb, 4) | inferred |
| 123 | 0x6164c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4) | inferred |
| 124 | 0x6164c4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | inferred |
| 125 | 0x6164c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcb, 4) | inferred |
| 126 | 0x6164c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcb, 4) | inferred |
| 127 | 0x6164c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcb, 4) | inferred |
| 128 | 0x6164c8 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 129 | 0x6164c8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4) | inferred |
| 130 | 0x6164c8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4) | inferred |
| 131 | 0x6164c8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | inferred |
| 132 | 0x6164c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4) | inferred |
| 133 | 0x6164c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcd, 4) | inferred |
| 134 | 0x6164c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcd, 4) | inferred |
| 135 | 0x6164c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcd, 4) | inferred |
| 136 | 0x6164cc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 137 | 0x6164cc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 138 | 0x6164cc | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 139 | 0x6164d8 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x6164d8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 141 | 0x6164d8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 142 | 0x6164d8 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 143 | 0x6164d8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 144 | 0x6164d8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 145 | 0x6164d8 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 146 | 0x6164d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6163d8\n0x6163f0"]
    BB1["Block 1\n0x6163f4\n0x616404"]
    BB2["Block 2\n0x6164cc\n0x6164d8"]
    BB3["Block 3\n0x616408\n0x616408"]
    BB4["Block 4\n0x61640c\n0x61644c"]
    BB5["Block 5\n0x616450\n0x616478"]
    BB6["Block 6\n0x61647c\n0x6164bc"]
    BB7["Block 7\n0x6164c0\n0x6164d8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6163d8 | 0x6163f0 | 0 | 2 |
| 1 | 0x6163f4 | 0x616404 | 1 | 2 |
| 2 | 0x6164cc | 0x6164d8 | 1 | 0 |
| 3 | 0x616408 | 0x616408 | 1 | 2 |
| 4 | 0x61640c | 0x61644c | 1 | 1 |
| 5 | 0x616450 | 0x616478 | 3 | 2 |
| 6 | 0x61647c | 0x6164bc | 1 | 1 |
| 7 | 0x6164c0 | 0x6164d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6163d8\n0x6163f3"]
    BB1["Block 1\n0x6163f4\n0x616407"]
    BB2["Block 2\n0x616408\n0x61640b"]
    BB3["Block 3\n0x61640c\n0x61644f"]
    BB4["Block 4\n0x616450\n0x61647b"]
    BB5["Block 5\n0x61647c\n0x6164bf"]
    BB6["Block 6\n0x6164c0\n0x6164cb"]
    BB7["Block 7\n0x6164cc\n0x6164db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6163d8 | 0x6163f3 | 7 |
| 1 | 0x6163f4 | 0x616407 | 5 |
| 2 | 0x616408 | 0x61640b | 1 |
| 3 | 0x61640c | 0x61644f | 17 |
| 4 | 0x616450 | 0x61647b | 11 |
| 5 | 0x61647c | 0x6164bf | 17 |
| 6 | 0x6164c0 | 0x6164cb | 3 |
| 7 | 0x6164cc | 0x6164db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMsg | char * |
| parameter | bLoadingScreen | bool |
| parameter | bClearScreen | bool |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x3272e0, 8) |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x329900, 8) |
| call_arg | callee: (ram, 0x32dcd0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x6182f0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MessageScreen["MessageScreen"]
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> MessageScreen
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> MessageScreen
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    MessageScreen -->|"call"| RsCameraBeginUpdate_callee
    CRGBA_callee["CRGBA"]
    MessageScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    MessageScreen -->|"call"| DrawRect_callee
    SetRecipNearClip_callee["SetRecipNearClip"]
    MessageScreen -->|"call"| SetRecipNearClip_callee
    InitPerFrame_callee["InitPerFrame"]
    MessageScreen -->|"call"| InitPerFrame_callee
    InitPerFrame_callee["InitPerFrame"]
    MessageScreen -->|"call"| InitPerFrame_callee
    DefinedState2d_callee["DefinedState2d"]
    MessageScreen -->|"call"| DefinedState2d_callee
    CRGBA_callee["CRGBA"]
    MessageScreen -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    MessageScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    MessageScreen -->|"call"| DrawRect_callee
    SmallMessageScreen_callee["SmallMessageScreen"]
    MessageScreen -->|"call"| SmallMessageScreen_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    MessageScreen -->|"call"| RenderFontBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `MessageScreen` | `CMenuManager` | `0x32f5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x616400` | No | Yes | RsCameraBeginUpdate |
| `CRGBA` | `CRGBA` | `0x327980` | `0x616440` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61644c` | No | Yes | DrawRect |
| `SetRecipNearClip` | `CSprite2d` | `0x3272e0` | `0x616450` | No | Yes | SetRecipNearClip |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x616454` | No | Yes | InitPerFrame |
| `InitPerFrame` | `CFont` | `0x329900` | `0x616458` | No | Yes | InitPerFrame |
| `DefinedState2d` | `—` | `0x32dcd0` | `0x61645c` | No | Yes | DefinedState2d |
| `CRGBA` | `CRGBA` | `0x327980` | `0x616474` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6164b0` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x6164bc` | No | Yes | DrawRect |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` | `0x6164c4` | No | No |  |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x6164c8` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b80` | — | — | DATA | No | Yes |
| `0x32f5ac` | CMenuManager::MessageScreen | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879f70` | — | — | INDIRECTION | No | Yes |
| `0x8d62f8` | — | — | DATA | No | Yes |
| `0x6143c4` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61442c` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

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

