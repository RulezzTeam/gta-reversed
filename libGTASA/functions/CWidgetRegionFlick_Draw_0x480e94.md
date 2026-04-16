# Function: `Draw`

> **Qualified Name:** `CWidgetRegionFlick::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480e94` |
| **Signature** | `void Draw(CWidgetRegionFlick * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionFlick` |
| **Class** | `CWidgetRegionFlick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x480e94` .. `0x480fff` |

## Function Metadata

**Comment:**

WidgetRegionFlick.cpp:44
DWARF DIE: 3cd69d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionFlick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480e94
 * Qualified namespace: CWidgetRegionFlick
 * Class / struct (namespace): CWidgetRegionFlick
 * Signature: void Draw(CWidgetRegionFlick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x322400 | CWidgetRegion
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: DrawRotated @ 0x326830 | CSprite2d
 * TYPE: CWidgetRegionFlick * | CWidgetRegionFlick
 * TYPE: bool | bool
 * TYPE: float | float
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
 * TYPE: CPad * | CPad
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
 */

/* WARNING: Struct "CWidgetRegionFlick": ignoring overlapping field "m_nSteerAmount" */
/* WidgetRegionFlick.cpp:44
   DWARF DIE: 3cd69d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionFlick * this) */

void __thiscall CWidgetRegionFlick::Draw(CWidgetRegionFlick *this)

{
  bool bVar1;
  CPad *pCVar2;
  float fVar3;
  CVector2D CVar4;
  CRect local_30;
  CRGBA aCStack_18 [2];
  
  CWidgetRegion::Draw(&this->super_CWidgetRegion);
  pCVar2 = CPad::GetPad(0);
  if ((pCVar2->DisablePlayerControls == 0) &&
     (bVar1 = CWidget::IsTouched((CWidget *)this,(CVector2D *)0x0), bVar1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector2D vTouch@[???] */
    CVar4 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    if (bDrawRight == false) {
      if (bDrawLeft != false) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CRect rect@[???]
                       Unresolved local var: CVector2D vector@[???] */
        local_30.top = CVar4.y + (float)RsGlobal.screenHeight * -0.065104;
        local_30.right = CVar4.x + (float)RsGlobal.screenWidth * -0.032227;
        fVar3 = (float)RsGlobal.screenWidth * 0.03125;
                    /* Begin: inline void CRect(CRect * this, CVector2D pos, float size) */
        local_30.left = local_30.right - fVar3;
        local_30.bottom = local_30.top - fVar3;
        local_30.right = local_30.right + fVar3;
        local_30.top = local_30.top + fVar3;
        CRGBA::CRGBA(aCStack_18,0xff,0xff,0xff,0xff);
        CSprite2d::DrawRotated(&this->mSpriteArrow,&local_30,3.14,aCStack_18);
      }
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CRect rect@[???]
                       Unresolved local var: CVector2D vector@[???] */
      local_30.top = CVar4.y + (float)RsGlobal.screenHeight * -0.065104;
      local_30.right = CVar4.x + (float)RsGlobal.screenWidth * 0.032227;
      fVar3 = (float)RsGlobal.screenWidth * 0.03125;
                    /* Begin: inline void CRect(CRect * this, CVector2D pos, float size) */
      local_30.left = local_30.right - fVar3;
      local_30.bottom = local_30.top - fVar3;
      local_30.right = local_30.right + fVar3;
      local_30.top = local_30.top + fVar3;
      CRGBA::CRGBA(aCStack_18,0xff,0xff,0xff,0xff);
      CSprite2d::Draw(&this->mSpriteArrow,&local_30,aCStack_18);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480e94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x480e94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x480ea8` | **CALL** | `` | `(ram, 0x322400, 8), (unique, 0x100000e3, 8)` | Direct function call |
| 3 | `0x480ea8` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x480ea8` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x480ea8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x480ea8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x480ea8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x480eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x480eb0` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x480eb0` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x480eb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x480eb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x480eb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x480eb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x480eb8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x480eb8` | **CBRANCH** | `` | `(ram, 0x480ff0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x480ec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x100000eb, 8), (const, 0x0, 8)` | Direct function call |
| 18 | `0x480ec4` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x480ec4` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x480ec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x480ec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x480ec4` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x480ec8` | **CBRANCH** | `` | `(ram, 0x480ff0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x480ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x480ecc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x480ecc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x480ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x480ed0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 29 | `0x480ed0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x480ed0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x480ed0` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x480ed0` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x480ed0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x480ed0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x480edc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x480edc` | **CBRANCH** | `` | `(ram, 0x480f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x480ef0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x480f08` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 39 | `0x480f0c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 40 | `0x480f10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xbd85553f, 4)` | Floating-point multiplication |
| 41 | `0x480f10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x480f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3d040075, 4)` | Floating-point multiplication |
| 43 | `0x480f14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x480f18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 45 | `0x480f1c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 46 | `0x480f20` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 47 | `0x480f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 48 | `0x480f28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 49 | `0x480f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x480f48` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 51 | `0x480f48` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x480f48` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x480f48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5060, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x480f48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x480f48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x480f48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5080, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x480f48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x480f48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x480f50` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x480f58` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 61 | `0x480f58` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x480f58` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x480f58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x480f58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x480f58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x480f58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x480f58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x480f58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x480f5c` | **BRANCH** | `` | `(ram, 0x480ff0, 1)` | Unconditional jump to target address |
| 70 | `0x480f68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x480f68` | **CBRANCH** | `` | `(ram, 0x480ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x480f7c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x480f94` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 74 | `0x480f98` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 75 | `0x480f9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xbd85553f, 4)` | Floating-point multiplication |
| 76 | `0x480f9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x480fa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbd040075, 4)` | Floating-point multiplication |
| 78 | `0x480fa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x480fa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 80 | `0x480fa8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 81 | `0x480fac` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 82 | `0x480fb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 83 | `0x480fb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 84 | `0x480fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x480fd4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 86 | `0x480fd4` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x480fd4` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x480fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5060, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x480fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x480fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x480fd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5080, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x480fd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x480fd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x480fe4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x480fec` | **CALL** | `` | `(ram, 0x326830, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 96 | `0x480fec` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x480fec` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x480fec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x480fec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x480fec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x480fec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x480fec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x480fec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x480ff0` | **MULTIEQUAL** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x480ff0` | **MULTIEQUAL** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x480ff0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x480ff0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x480ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x480ffc` | **COPY** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1)` | Direct copy/assignment of a value |
| 110 | `0x480ffc` | **COPY** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1)` | Direct copy/assignment of a value |
| 111 | `0x480ffc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 112 | `0x480ffc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 904 | 916 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 36 | 5 |
| fVar3 | (register, 0x5040, 4) | ? | — | 233 | 253 | 20 |
| fVar3 | (register, 0x5040, 4) | ? | — | 99 | 119 | 20 |
| local_30 | (register, 0x5000, 4) | ? | — | 114 | 837 | 723 |
| local_30 | (register, 0x5000, 4) | ? | — | 248 | 835 | 587 |
| local_30 | (register, 0x5000, 4) | ? | — | 98 | 114 | 16 |
| local_30 | (register, 0x5000, 4) | ? | — | 232 | 248 | 16 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 837 | 838 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 838 | 838 | 0 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 835 | 836 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 836 | 836 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 22 | 903 | 881 |
| CVar4 | (VARIABLE, 0x0, 8) | ? | — | 41 | 317 | 276 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionFlick * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480e94 | — |
| block_1 | BlockNode | B1 | 0x480ebc | — |
| block_2 | BlockNode | B2 | 0x480ecc | — |
| block_3 | BlockNode | B3 | 0x480f60 | — |
| block_4 | BlockNode | B4 | 0x480f6c | — |
| block_5 | BlockNode | B5 | 0x480ee0 | — |
| block_6 | BlockNode | B6 | 0x480ff0 | — |
| stmt_0 | StmtNode | assignment | 0x480e94 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x480e94 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x480ea8 | 2 |
| expr_5 | ExprNode | None (ram, 0x322400, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x480ea8 | 3 |
| expr_7 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x480ea8 | 4 |
| expr_9 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x480ea8 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x480ea8 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x480ea8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x480eb0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x480eb0 | 9 |
| expr_19 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x480eb0 | 10 |
| expr_21 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x480eb0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x480eb0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16, 4) | — | — |
| stmt_26 | StmtNode | load | 0x480eb4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x480eb4 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x480eb8 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x480eb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x480ff0, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | call | 0x480ec4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x100000eb, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x480ec4 | 18 |
| expr_37 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x480ec4 | 19 |
| expr_39 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x480ec4 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x480ec4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x480ec4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x480ec8 | 23 |
| expr_47 | ExprNode | None (ram, 0x480ff0, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | load | 0x480ecc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x480ecc | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x480ecc | 26 |
| expr_53 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x480ecc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x84, 8) | — | — |
| stmt_56 | StmtNode | call | 0x480ed0 | 28 |
| expr_57 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x480ed0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x480ed0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x480ed0 | 31 |
| expr_63 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x29, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x480ed0 | 32 |
| expr_65 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x29, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x480ed0 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x480ed0 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x480edc | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0x9ea1e0, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x480edc | 36 |
| expr_73 | ExprNode | None (ram, 0x480f60, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x480ef0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x480f08 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x480f0c | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x480f10 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0xbd85553f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x480f10 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x480f14 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3d040075, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x480f14 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x480f18 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3d000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x480f1c | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x480f20 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x480f24 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x480f28 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x480f44 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x480f48 | 50 |
| expr_101 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_102 | StmtNode | assignment | 0x480f48 | 51 |
| expr_103 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x480f48 | 52 |
| expr_105 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x480f48 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5060, 4), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x480f48 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x98, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x480f48 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x480f48 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5080, 4), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x480f48 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x480f48 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x480f50 | 59 |
| expr_119 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x480f58 | 60 |
| expr_121 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_122 | StmtNode | assignment | 0x480f58 | 61 |
| expr_123 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x480f58 | 62 |
| expr_125 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x9d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x480f58 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x480f58 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x480f58 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x480f58 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x480f58 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x480f58 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9d, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x480f5c | 69 |
| expr_139 | ExprNode | None (ram, 0x480ff0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x480f68 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (ram, 0x9ea1e4, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x480f68 | 71 |
| expr_143 | ExprNode | None (ram, 0x480ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x480f7c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x480f94 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x480f98 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x480f9c | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0xbd85553f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x480f9c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x480fa0 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xbd040075, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x480fa0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x480fa4 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3d000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x480fa8 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x480fac | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x480fb0 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x480fb4 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x480fd0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x480fd4 | 85 |
| expr_171 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_172 | StmtNode | assignment | 0x480fd4 | 86 |
| expr_173 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x11e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x480fd4 | 87 |
| expr_175 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x11e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x480fd4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5060, 4), (const, 0x11e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x480fd4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x11e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x480fd4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x11e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x480fd4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5080, 4), (const, 0x11e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x480fd4 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x480fd4 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x480fe4 | 94 |
| expr_189 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x480fec | 95 |
| expr_191 | ExprNode | None (ram, 0x326830, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x480fec | 96 |
| expr_193 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x12a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x480fec | 97 |
| expr_195 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x12a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x480fec | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x480fec | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x480fec | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x480fec | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x480fec | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x480fec | 103 |
| expr_207 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x480ff0 | 104 |
| expr_209 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1)... | — | — |
| stmt_210 | StmtNode | assignment | 0x480ff0 | 105 |
| expr_211 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1)... | — | — |
| stmt_212 | StmtNode | assignment | 0x480ff0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_214 | StmtNode | assignment | 0x480ff0 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_216 | StmtNode | return | 0x480ffc | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x480ffc | 109 |
| expr_219 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x480ffc | 110 |
| expr_221 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x480ffc | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x480ffc | 112 |
| expr_225 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480e94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x480e94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x480ea8 | (ram, 0x322400, 8)((unique, 0x100000e3, 8)) |  | (ram, 0x322400, 8), (unique, 0x100000e3, 8) | inferred |
| 3 | 0x480ea8 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x12, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x12, 4) | inferred |
| 4 | 0x480ea8 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x12, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x12, 4) | inferred |
| 5 | 0x480ea8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12, 4) | inferred |
| 6 | 0x480ea8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12, 4) | inferred |
| 7 | 0x480ea8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x480eb0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 9 | 0x480eb0 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x16, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x16, 4) | inferred |
| 10 | 0x480eb0 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x16, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x16, 4) | inferred |
| 11 | 0x480eb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16, 4) | inferred |
| 12 | 0x480eb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16, 4) | inferred |
| 13 | 0x480eb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x480eb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 15 | 0x480eb8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 16 | 0x480eb8 | if ((unique, 0x31300, 1)) goto (ram, 0x480ff0, 1) |  | (ram, 0x480ff0, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x480ec4 | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x100000eb, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 18 | 0x480ec4 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x1f, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x1f, 4) | inferred |
| 19 | 0x480ec4 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x1f, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x1f, 4) | inferred |
| 20 | 0x480ec4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x480ec4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x480ec4 | (unique, 0x100000eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x480ec8 | if ((register, 0x4000, 1)) goto (ram, 0x480ff0, 1) |  | (ram, 0x480ff0, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x480ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x480ecc | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x480ecc | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x480ecc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x84, 8) | inferred |
| 28 | 0x480ed0 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 29 | 0x480ed0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 30 | 0x480ed0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 31 | 0x480ed0 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x29, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x29, 4) | inferred |
| 32 | 0x480ed0 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x29, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x29, 4) | inferred |
| 33 | 0x480ed0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29, 4) | inferred |
| 34 | 0x480ed0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29, 4) | inferred |
| 35 | 0x480edc | (unique, 0x31500, 1) = int_equal((ram, 0x9ea1e0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9ea1e0, 1), (const, 0x0, 1) | inferred |
| 36 | 0x480edc | if ((unique, 0x31500, 1)) goto (ram, 0x480f60, 1) |  | (ram, 0x480f60, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x480ef0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 38 | 0x480f08 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 39 | 0x480f0c | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 40 | 0x480f10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xbd85553f, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xbd85553f, 4) | inferred |
| 41 | 0x480f10 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x480f14 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3d040075, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3d040075, 4) | inferred |
| 43 | 0x480f14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x480f18 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3d000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3d000000, 4) | inferred |
| 45 | 0x480f1c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x480f20 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x480f24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x480f28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x480f44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 50 | 0x480f48 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 51 | 0x480f48 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x98, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x98, 4) | inferred |
| 52 | 0x480f48 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x98, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x98, 4) | inferred |
| 53 | 0x480f48 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5060, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5060, 4), (const, 0x98, 4) | inferred |
| 54 | 0x480f48 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x98, 4) | inferred |
| 55 | 0x480f48 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x98, 4) | inferred |
| 56 | 0x480f48 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5080, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5080, 4), (const, 0x98, 4) | inferred |
| 57 | 0x480f48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 58 | 0x480f48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 59 | 0x480f50 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 60 | 0x480f58 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 61 | 0x480f58 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x9d, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x9d, 4) | inferred |
| 62 | 0x480f58 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x9d, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x9d, 4) | inferred |
| 63 | 0x480f58 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4) | inferred |
| 64 | 0x480f58 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4) | inferred |
| 65 | 0x480f58 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | inferred |
| 66 | 0x480f58 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4) | inferred |
| 67 | 0x480f58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9d, 4) | inferred |
| 68 | 0x480f58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9d, 4) | inferred |
| 69 | 0x480f5c | branch((ram, 0x480ff0, 1)) |  | (ram, 0x480ff0, 1) | inferred |
| 70 | 0x480f68 | (unique, 0x31500, 1) = int_notequal((ram, 0x9ea1e4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9ea1e4, 1), (const, 0x0, 1) | inferred |
| 71 | 0x480f68 | if ((unique, 0x31500, 1)) goto (ram, 0x480ff0, 1) |  | (ram, 0x480ff0, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x480f7c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 73 | 0x480f94 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 74 | 0x480f98 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 75 | 0x480f9c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xbd85553f, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xbd85553f, 4) | inferred |
| 76 | 0x480f9c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x480fa0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xbd040075, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xbd040075, 4) | inferred |
| 78 | 0x480fa0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x480fa4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3d000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3d000000, 4) | inferred |
| 80 | 0x480fa8 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x480fac | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x480fb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x480fb4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x480fd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 85 | 0x480fd4 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 86 | 0x480fd4 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x11e, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x11e, 4) | inferred |
| 87 | 0x480fd4 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x11e, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x11e, 4) | inferred |
| 88 | 0x480fd4 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5060, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5060, 4), (const, 0x11e, 4) | inferred |
| 89 | 0x480fd4 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x11e, 4) | inferred |
| 90 | 0x480fd4 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x11e, 4) | inferred |
| 91 | 0x480fd4 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5080, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5080, 4), (const, 0x11e, 4) | inferred |
| 92 | 0x480fd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11e, 4) | inferred |
| 93 | 0x480fd4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11e, 4) | inferred |
| 94 | 0x480fe4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 95 | 0x480fec | (ram, 0x326830, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x4048f5c3, 4), (register, 0x4010, 8)) |  | (ram, 0x326830, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 96 | 0x480fec | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x12a, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x12a, 4) | inferred |
| 97 | 0x480fec | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x12a, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x12a, 4) | inferred |
| 98 | 0x480fec | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4) | inferred |
| 99 | 0x480fec | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4) | inferred |
| 100 | 0x480fec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4) | inferred |
| 101 | 0x480fec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4) | inferred |
| 102 | 0x480fec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12a, 4) | inferred |
| 103 | 0x480fec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12a, 4) | inferred |
| 104 | 0x480ff0 | (ram, 0x9ea1e0, 1) = phi((ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0... | inferred |
| 105 | 0x480ff0 | (ram, 0x9ea1e4, 1) = phi((ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0... | inferred |
| 106 | 0x480ff0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 107 | 0x480ff0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 108 | 0x480ffc | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x480ffc | (ram, 0x9ea1e0, 1) = copy((ram, 0x9ea1e0, 1)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1) | inferred |
| 110 | 0x480ffc | (ram, 0x9ea1e4, 1) = copy((ram, 0x9ea1e4, 1)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1) | inferred |
| 111 | 0x480ffc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 112 | 0x480ffc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x480e94\n0x480eb8"]
    BB1["Block 1\n0x480ebc\n0x480ec8"]
    BB2["Block 2\n0x480ecc\n0x480edc"]
    BB3["Block 3\n0x480f60\n0x480f68"]
    BB4["Block 4\n0x480f6c\n0x480fec"]
    BB5["Block 5\n0x480ee0\n0x480f5c"]
    BB6["Block 6\n0x480ff0\n0x480ffc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480e94 | 0x480eb8 | 0 | 2 |
| 1 | 0x480ebc | 0x480ec8 | 1 | 2 |
| 2 | 0x480ecc | 0x480edc | 1 | 2 |
| 3 | 0x480f60 | 0x480f68 | 1 | 2 |
| 4 | 0x480f6c | 0x480fec | 1 | 1 |
| 5 | 0x480ee0 | 0x480f5c | 1 | 1 |
| 6 | 0x480ff0 | 0x480ffc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x480e94\n0x480ebb"]
    BB1["Block 1\n0x480ebc\n0x480ecb"]
    BB2["Block 2\n0x480ecc\n0x480edf"]
    BB3["Block 3\n0x480ee0\n0x480f5f"]
    BB4["Block 4\n0x480f60\n0x480f6b"]
    BB5["Block 5\n0x480f6c\n0x480fef"]
    BB6["Block 6\n0x480ff0\n0x480fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480e94 | 0x480ebb | 10 |
| 1 | 0x480ebc | 0x480ecb | 4 |
| 2 | 0x480ecc | 0x480edf | 5 |
| 3 | 0x480ee0 | 0x480f5f | 32 |
| 4 | 0x480f60 | 0x480f6b | 3 |
| 5 | 0x480f6c | 0x480fef | 33 |
| 6 | 0x480ff0 | 0x480fff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionFlick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322400, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x326830, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    GetPad_callee["GetPad"]
    Draw -->|"call"| GetPad_callee
    IsTouched_callee["IsTouched"]
    Draw -->|"call"| IsTouched_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Draw -->|"call"| GetTouchPosition_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRotated_callee["DrawRotated"]
    Draw -->|"call"| DrawRotated_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CWidgetRegion` | `0x322400` | `0x480ea8` | No | Yes | Draw |
| `GetPad` | `CPad` | `0x32fa20` | `0x480eb0` | No | Yes | GetPad |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x480ec4` | No | Yes | IsTouched |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x480ed0` | No | Yes | GetTouchPosition |
| `CRGBA` | `CRGBA` | `0x327980` | `0x480f48` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x480f58` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x480fd4` | No | Yes | CRGBA |
| `DrawRotated` | `CSprite2d` | `0x326830` | `0x480fec` | No | Yes | DrawRotated |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd58` | — | — | INDIRECTION | No | Yes |
| `0x8acc18` | — | — | DATA | No | Yes |
| `0x929e20` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionFlick`

```mermaid
classDiagram
    class CWidgetRegionFlick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionFlick()
        CWidgetRegionFlick()
        virtual Update()
        virtual Draw()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929de8`
