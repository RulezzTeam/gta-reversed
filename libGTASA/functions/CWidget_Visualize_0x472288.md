# Function: `Visualize`

> **Qualified Name:** `CWidget::Visualize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472288` |
| **Signature** | `void Visualize(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 190 |
| **Body Range** | `0x472288` .. `0x47257f` |

## Function Metadata

**Comment:**

Widget.cpp:178
DWARF DIE: 307212
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Visualize(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472288
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void Visualize(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: DrawCircleAtNearClip @ 0x31d070 | CSprite2d
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CWidget * | CWidget
 * TYPE: uint | uint
 * TYPE: CRect[32] | CRect[32
 */

/* Widget.cpp:178
   DWARF DIE: 307212
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Visualize(CWidget * this) */

void __thiscall CWidget::Visualize(CWidget *this)

{
  uint uVar1;
  UInt8 UVar2;
  UInt8 UVar3;
  float fVar4;
  float fVar5;
  CRect local_250 [32];
  CRGBA aCStack_48 [2];
  CRGBA aCStack_40 [2];
  CRGBA aCStack_38 [2];
  
                    /* Unresolved local var: GxtChar[256] strGxt@[DW_OP_breg31(sp): 0] */
  fVar4 = this->m_fExtraPaddingScale;
  if ((this->m_nFlags & 1) == 0) {
    if (1.0 < fVar4) {
      local_250[0].left = (this->m_RectPaddedScreen).left;
      local_250[0].top = (this->m_RectPaddedScreen).top;
      local_250[0].right = (this->m_RectPaddedScreen).right;
      local_250[0].bottom = (this->m_RectPaddedScreen).bottom;
      CRGBA::CRGBA(aCStack_38,0xff,0xff,'\0',0x80);
      CSprite2d::DrawRect(local_250,aCStack_38);
    }
    CRGBA::CRGBA((CRGBA *)local_250,0xff,0xff,0xff,0x80);
    CSprite2d::DrawRect(&this->m_RectScreen,(CRGBA *)local_250);
    local_250[0].bottom = (this->m_RectScreen).bottom + 2.0;
    local_250[0].right = (this->m_RectScreen).right + -2.0;
    local_250[0].top = (this->m_RectScreen).top + -2.0;
    local_250[0].left = (this->m_RectScreen).left + 2.0;
    if (this->m_bEnabled == false) {
      UVar2 = 0xff;
      UVar3 = '\0';
    }
    else {
      UVar3 = 0xff;
      UVar2 = '\0';
    }
    CRGBA::CRGBA(aCStack_38,UVar2,UVar3,'\0',0x80);
    CSprite2d::DrawRect(local_250,aCStack_38);
  }
  else {
    if (1.0 < fVar4) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      local_250[0].top = ((this->m_RectScreen).top + (this->m_RectScreen).bottom) * 0.5;
      local_250[0].left = ((this->m_RectScreen).left + (this->m_RectScreen).right) * 0.5;
      fVar5 = (float)RsGlobal.screenWidth / 640.0 - this->m_fScaleX;
      CRGBA::CRGBA(aCStack_38,0xff,0xff,'\0',0x80);
      CSprite2d::DrawCircleAtNearClip((CVector2D *)local_250,fVar4 * (fVar5 + fVar5),aCStack_38,0xf)
      ;
    }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    local_250[0].top = ((this->m_RectScreen).top + (this->m_RectScreen).bottom) * 0.5;
    local_250[0].left = ((this->m_RectScreen).left + (this->m_RectScreen).right) * 0.5;
    fVar4 = (float)RsGlobal.screenWidth / 640.0 - this->m_fScaleX;
    if (this->m_bEnabled == false) {
      UVar2 = 0xff;
      UVar3 = '\0';
    }
    else {
      UVar3 = 0xff;
      UVar2 = '\0';
    }
    CRGBA::CRGBA(aCStack_38,UVar2,UVar3,'\0',0x80);
    CSprite2d::DrawCircleAtNearClip((CVector2D *)local_250,fVar4 + fVar4,aCStack_38,0xf);
  }
  CFont::SetFontStyle('\x03');
  CFont::SetBackground('\0','\0');
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  CFont::SetScale((float)(float16)ZEXT816(0x3f400000));
  CFont::SetOrientation('\0');
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) *
                                           (float)RsGlobal.screenWidth)));
  CFont::SetProportional('\x01');
  CRGBA::CRGBA(aCStack_40,'\0','\0','\0',0xff);
  CFont::SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x30));
  CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,0xff);
  CFont::SetDropColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x38));
  CFont::SetEdge('\0');
  uVar1 = (*this->_vptr_CWidget[2])(this);
  AsciiToGxtChar((Char *)(ulong)uVar1,(GxtChar *)local_250);
  CFont::PrintString(this->m_fOriginX * ((float)RsGlobal.screenWidth / 640.0),
                     this->m_fOriginY * ((float)RsGlobal.screenHeight / 448.0),(GxtChar *)local_250)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47229c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4722a4` | **LOAD** | `(unique, 0x10000472, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4722a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4722a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x4722a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4722b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f5, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x4722b0` | **CBRANCH** | `` | `(ram, 0x472340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4722b0` | **INT_AND** | `(unique, 0x100001f5, 1)` | `(unique, 0x10000472, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x4722b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x4722b8` | **CBRANCH** | `` | `(ram, 0x4722e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4722bc` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4722bc` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4722bc` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4722bc` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4722bc` | **PIECE** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001fa, 4), (unique, 0x100001f6, 4)` | Concatenate two values into a larger one |
| 23 | `0x4722bc` | **LOAD** | `(unique, 0x100001f6, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8)` | Load value from memory address |
| 24 | `0x4722bc` | **LOAD** | `(unique, 0x100001fa, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 25 | `0x4722bc` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4722bc` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4722bc` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4722bc` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4722bc` | **PIECE** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000202, 4), (unique, 0x100001fe, 4)` | Concatenate two values into a larger one |
| 30 | `0x4722bc` | **LOAD** | `(unique, 0x100001fe, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 31 | `0x4722bc` | **LOAD** | `(unique, 0x10000202, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 32 | `0x4722c0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4722d8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 34 | `0x4722d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(unique, 0x100001f6, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4722d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(unique, 0x100001fe, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4722d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4722d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4722e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4722e4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x4722e4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4722e4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4722e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4722e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4722e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4722e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4722e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4722e8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4722fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x472300` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004c6, 8), (const, 0xff, 1), (const...` | Direct function call |
| 50 | `0x472300` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x472300` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x472300` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x472300` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x472300` | **CAST** | `(unique, 0x100004c6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 55 | `0x47230c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x100004ce, 8)` | Direct function call |
| 56 | `0x47230c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x47230c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x47230c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47230c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47230c` | **CAST** | `(unique, 0x100004ce, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 61 | `0x472314` | **LOAD** | `(unique, 0x1000020e, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 62 | `0x472314` | **LOAD** | `(unique, 0x10000212, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 63 | `0x472314` | **LOAD** | `(unique, 0x1000021e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 64 | `0x472314` | **LOAD** | `(unique, 0x1000022a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 65 | `0x472314` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x472314` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x472314` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x472314` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x472314` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x472314` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x472314` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x472314` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000312, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x47231c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000020e, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 74 | `0x47231c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x10000212, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 75 | `0x47231c` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(unique, 0x1000021e, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 76 | `0x47231c` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(unique, 0x1000022a, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 77 | `0x472320` | **PIECE** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4)` | Concatenate two values into a larger one |
| 78 | `0x472320` | **PIECE** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb8, 4)` | Concatenate two values into a larger one |
| 79 | `0x472320` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 80 | `0x472320` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 81 | `0x472320` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x500c, 4)` | Direct copy/assignment of a value |
| 82 | `0x472320` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x5008, 4)` | Direct copy/assignment of a value |
| 83 | `0x472324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x472324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x472328` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x472328` | **CBRANCH** | `` | `(ram, 0x47242c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x47232c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x472330` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 89 | `0x472338` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x47233c` | **BRANCH** | `` | `(ram, 0x47243c, 1)` | Unconditional jump to target address |
| 91 | `0x472344` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 92 | `0x472344` | **CBRANCH** | `` | `(ram, 0x4723c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x472348` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 94 | `0x472348` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x472348` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x472348` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x472348` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000332, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x472348` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x47234c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 100 | `0x47234c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x47234c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x472350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x472350` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x472350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x47235c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 106 | `0x472364` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 107 | `0x472370` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 108 | `0x472374` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 109 | `0x472378` | **PIECE** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4)` | Concatenate two values into a larger one |
| 110 | `0x472378` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 111 | `0x472378` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 112 | `0x472380` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x472380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x472384` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 115 | `0x472388` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x47238c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x44200000, 4)` | Floating-point division |
| 117 | `0x472390` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 118 | `0x472394` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 119 | `0x4723a8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x4723ac` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 121 | `0x4723ac` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4723ac` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4723ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4723ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4723b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4723c0` | **CALL** | `` | `(ram, 0x31d070, 8), (unique, 0x100004b6, 8), (register, 0x5100, 4), (...` | Direct function call |
| 127 | `0x4723c0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4723c0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4723c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4723c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4723c0` | **CAST** | `(unique, 0x100004b6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 132 | `0x4723c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x4723c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x4723c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4723c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4723c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4723c4` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4723c4` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4723c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000038a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4723c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4723c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 142 | `0x4723c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4723c8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4723cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x4723cc` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4723cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ba, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4723d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 148 | `0x4723e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 149 | `0x4723ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 150 | `0x4723f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 151 | `0x4723f4` | **PIECE** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4)` | Concatenate two values into a larger one |
| 152 | `0x4723f4` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 153 | `0x4723f4` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 154 | `0x4723fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x4723fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x472400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x472400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x472404` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 159 | `0x472408` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 160 | `0x47240c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 161 | `0x472410` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 162 | `0x472414` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x472418` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x472418` | **CBRANCH** | `` | `(ram, 0x472454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x47241c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 166 | `0x472424` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x472428` | **BRANCH** | `` | `(ram, 0x472460, 1)` | Unconditional jump to target address |
| 168 | `0x472430` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 169 | `0x472438` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x47243c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x47243c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x472440` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 173 | `0x472440` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x472440` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x472440` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x472440` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x472448` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x47244c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x47244c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x47244c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x47244c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x47244c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x472450` | **BRANCH** | `` | `(ram, 0x47247c, 1)` | Unconditional jump to target address |
| 184 | `0x472454` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 185 | `0x47245c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x472460` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x472460` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x472464` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 189 | `0x472464` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x472464` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x472464` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x472464` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x47246c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x472478` | **CALL** | `` | `(ram, 0x31d070, 8), (unique, 0x100004be, 8), (register, 0x5100, 4), (...` | Direct function call |
| 195 | `0x472478` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x472478` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x472478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x472478` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x472478` | **CAST** | `(unique, 0x100004be, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 200 | `0x47247c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x47247c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x47247c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x47247c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x472480` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 205 | `0x472480` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x472480` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x472480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x472480` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x47248c` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 210 | `0x47248c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x47248c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x47248c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x47248c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x47249c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 215 | `0x47249c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004d6, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x47249c` | **CAST** | `(unique, 0x100004d6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 217 | `0x4724a0` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 218 | `0x4724a0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100004da, 16)` | P-code operation |
| 219 | `0x4724a0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4724a0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4724a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4724a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4724a0` | **CAST** | `(unique, 0x100004da, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 224 | `0x4724a4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f400000, 8)` | Zero-extend integer to a larger bit-width |
| 225 | `0x4724a8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 226 | `0x4724a8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100004ea, 16)` | P-code operation |
| 227 | `0x4724a8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4724a8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4724a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4724a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4724a8` | **CAST** | `(unique, 0x100004ea, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 232 | `0x4724b0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 233 | `0x4724b0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4724b0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4724b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4724b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4724c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 238 | `0x4724c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 239 | `0x4724c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 240 | `0x4724c8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004fa, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x4724c8` | **CAST** | `(unique, 0x100004fa, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 242 | `0x4724cc` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 243 | `0x4724cc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100004fe, 16)` | P-code operation |
| 244 | `0x4724cc` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4724cc` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4724cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4724cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4724cc` | **CAST** | `(unique, 0x100004fe, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 249 | `0x4724d4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 250 | `0x4724d4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4724d4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4724d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4724d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4724d8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4724ec` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 256 | `0x4724ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4724ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4724ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4724ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4724f0` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x100001c9, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 261 | `0x4724f4` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x1000050e, 4)` | Direct function call |
| 262 | `0x4724f4` | **SUBPIECE** | `(unique, 0x100001c9, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x4724f4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4724f4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4724f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4724f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4724f4` | **CAST** | `(unique, 0x1000050e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 268 | `0x4724f8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x47250c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 270 | `0x47250c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x47250c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x47250c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x47250c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x472510` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x100001c9, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 275 | `0x472514` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x10000512, 4)` | Direct function call |
| 276 | `0x472514` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x472514` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x472514` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x472514` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x472514` | **CAST** | `(unique, 0x10000512, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 281 | `0x47251c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 282 | `0x47251c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x47251c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x47251c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x47251c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x472520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 287 | `0x472520` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x472528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x472528` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x47252c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 291 | `0x47252c` | **INT_ZEXT** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x47252c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x47252c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x47252c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x47252c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x47252c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000516, 8)` | Type cast without changing bit representation |
| 297 | `0x472534` | **CALL** | `` | `(ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x1000051e, 8)` | Direct function call |
| 298 | `0x472534` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x472534` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x472534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x472534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x472534` | **CAST** | `(unique, 0x1000051e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 303 | `0x472544` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 304 | `0x472544` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 305 | `0x472544` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x472544` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x472548` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 308 | `0x47254c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 309 | `0x472550` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 310 | `0x472554` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 311 | `0x472558` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 312 | `0x47255c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 313 | `0x472564` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 314 | `0x472564` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x472564` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 8)` | `(stack, 0xfffffffffffffdb8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x472564` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x472564` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x472564` | **CAST** | `(unique, 0x10000526, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 319 | `0x47257c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 320 | `0x47257c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 321 | `0x47257c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 29 | 483 | 454 |
| fVar4 | (register, 0x5000, 4) | ? | — | 588 | 593 | 5 |
| UVar3 | (register, 0x4010, 1) | ? | — | 611 | 2640 | 2029 |
| UVar3 | (register, 0x4010, 1) | ? | — | 2638 | 2640 | 2 |
| UVar3 | (register, 0x4010, 1) | ? | — | 2639 | 2640 | 1 |
| UVar3 | (register, 0x4010, 1) | ? | — | 138 | 2634 | 2496 |
| UVar3 | (register, 0x4010, 1) | ? | — | 2632 | 2634 | 2 |
| UVar3 | (register, 0x4010, 1) | ? | — | 2633 | 2634 | 1 |
| this | (register, 0x4000, 8) | ? | — | 259 | 2775 | 2516 |
| fVar5 | (register, 0x5020, 4) | ? | — | 464 | 469 | 5 |
| UVar2 | (register, 0x4008, 1) | ? | — | 611 | 2637 | 2026 |
| UVar2 | (register, 0x4008, 1) | ? | — | 2635 | 2637 | 2 |
| UVar2 | (register, 0x4008, 1) | ? | — | 2636 | 2637 | 1 |
| UVar2 | (register, 0x4008, 1) | ? | — | 138 | 2631 | 2493 |
| UVar2 | (register, 0x4008, 1) | ? | — | 2629 | 2631 | 2 |
| UVar2 | (register, 0x4008, 1) | ? | — | 2630 | 2631 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 259 | 1015 | 756 |
| local_250 | (unique, 0x100001f6, 8) | ? | — | 2389 | 2770 | 381 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2411 | 2411 | 0 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2389 | 2390 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2390 | 2411 | 21 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2391 | 2411 | 20 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2391 | 2392 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2392 | 2392 | 0 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2380 | 2393 | 13 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2382 | 2385 | 3 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2385 | 2386 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2386 | 2386 | 0 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2384 | 2387 | 3 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2393 | 2394 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2394 | 2410 | 16 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2387 | 2388 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2388 | 2410 | 22 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2395 | 2410 | 15 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2395 | 2396 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2396 | 2397 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2397 | 2398 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2398 | 2399 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2399 | 2400 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2400 | 2401 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2401 | 2402 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2402 | 2403 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2403 | 2404 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2404 | 2405 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2405 | 2406 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2406 | 2407 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2407 | 2408 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2408 | 2409 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 2409 | 2409 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar3 | (register, 0x4010, 1) | 0x472460 | CALL@0x472464 |
| UVar3 | (register, 0x4010, 1) | 0x47243c | CALL@0x472440 |
| UVar2 | (register, 0x4008, 1) | 0x472460 | CALL@0x472464 |
| UVar2 | (register, 0x4008, 1) | 0x47243c | CALL@0x472440 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | 0x4722e8 | INDIRECT@0x472300 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | 0x47247c | INDIRECT@0x472480 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 123

## Decompiler AST

Nodes: 659 | Edges: 658

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472288 | — |
| block_1 | BlockNode | B1 | 0x472340 | — |
| block_2 | BlockNode | B2 | 0x472348 | — |
| block_3 | BlockNode | B3 | 0x4723c4 | — |
| block_4 | BlockNode | B4 | 0x472454 | — |
| block_5 | BlockNode | B5 | 0x47241c | — |
| block_6 | BlockNode | B6 | 0x472460 | — |
| block_7 | BlockNode | B7 | 0x4722b4 | — |
| block_8 | BlockNode | B8 | 0x4722bc | — |
| block_9 | BlockNode | B9 | 0x4722e8 | — |
| block_10 | BlockNode | B10 | 0x47242c | — |
| block_11 | BlockNode | B11 | 0x47232c | — |
| block_12 | BlockNode | B12 | 0x47243c | — |
| block_13 | BlockNode | B13 | 0x47247c | — |
| stmt_0 | StmtNode | assignment | 0x472298 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47229c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47229c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47229c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47229c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47229c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47229c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47229c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47229c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4722a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000472, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4722a4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4722a8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4722a8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4722b0 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f5, 1), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4722b0 | 14 |
| expr_29 | ExprNode | None (ram, 0x472340, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4722b0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f5, 1) (unique, 0x10000472, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4722b8 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4722b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4722e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4722bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000476, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4722bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000476, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4722bc | 20 |
| expr_41 | ExprNode | (unique, 0x10000486, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4722bc | 21 |
| expr_43 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000486, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4722bc | 22 |
| expr_45 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001fa, 4), (unique, 0x100001f6, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4722bc | 23 |
| expr_47 | ExprNode | (unique, 0x100001f6, 4) (const, 0x1b1, 4), (unique, 0x1000047e, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4722bc | 24 |
| expr_49 | ExprNode | (unique, 0x100001fa, 4) (const, 0x1b1, 4), (unique, 0x1000048e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4722bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000496, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4722bc | 26 |
| expr_53 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4722bc | 27 |
| expr_55 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4722bc | 28 |
| expr_57 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100004a6, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4722bc | 29 |
| expr_59 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000202, 4), (unique, 0x100001fe, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4722bc | 30 |
| expr_61 | ExprNode | (unique, 0x100001fe, 4) (const, 0x1b1, 4), (unique, 0x1000049e, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4722bc | 31 |
| expr_63 | ExprNode | (unique, 0x10000202, 4) (const, 0x1b1, 4), (unique, 0x100004ae, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4722c0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4722d8 | 33 |
| expr_67 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_68 | StmtNode | assignment | 0x4722d8 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (unique, 0x100001f6, 8), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4722d8 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (unique, 0x100001fe, 8), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4722d8 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4722d8 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4722e0 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4722e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x31c8a0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4722e4 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4722e4 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4722e4 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4722e4 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4722e8 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x4722e8 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x4722e8 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4722e8 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4722fc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | call | 0x472300 | 49 |
| expr_99 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100004c6, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x472300 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x472300 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x472300 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x64, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x472300 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x472300 | 54 |
| expr_109 | ExprNode | (unique, 0x100004c6, 8) (register, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x47230c | 55 |
| expr_111 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x100004ce, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x47230c | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x68, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47230c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x68, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47230c | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x68, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47230c | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47230c | 60 |
| expr_121 | ExprNode | (unique, 0x100004ce, 8) (register, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x472314 | 61 |
| expr_123 | ExprNode | (unique, 0x1000020e, 4) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_124 | StmtNode | load | 0x472314 | 62 |
| expr_125 | ExprNode | (unique, 0x10000212, 4) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_126 | StmtNode | load | 0x472314 | 63 |
| expr_127 | ExprNode | (unique, 0x1000021e, 4) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_128 | StmtNode | load | 0x472314 | 64 |
| expr_129 | ExprNode | (unique, 0x1000022a, 4) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x472314 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x472314 | 66 |
| expr_133 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x472314 | 67 |
| expr_135 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x472314 | 68 |
| expr_137 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x472314 | 69 |
| expr_139 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x472314 | 70 |
| expr_141 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x472314 | 71 |
| expr_143 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x472314 | 72 |
| expr_145 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000312, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x47231c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x1000020e, 4), (const, 0x40000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47231c | 74 |
| expr_149 | ExprNode | (register, 0x5004, 4) (unique, 0x10000212, 4), (const, 0xc0000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47231c | 75 |
| expr_151 | ExprNode | (register, 0x5008, 4) (unique, 0x1000021e, 4), (const, 0xc0000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47231c | 76 |
| expr_153 | ExprNode | (register, 0x500c, 4) (unique, 0x1000022a, 4), (const, 0x40000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x472320 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb4, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x472320 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdbc, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x472320 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffdb4, 4) (register, 0x5004, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x472320 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffdb0, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x472320 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (register, 0x500c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x472320 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffdb8, 4) (register, 0x5008, 4) | — | — |
| stmt_166 | StmtNode | load | 0x472324 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x472324 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x472328 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x472328 | 86 |
| expr_173 | ExprNode | None (ram, 0x47242c, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x47232c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x472330 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x472338 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x47233c | 90 |
| expr_181 | ExprNode | None (ram, 0x47243c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x472344 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x472344 | 92 |
| expr_185 | ExprNode | None (ram, 0x4723c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | load | 0x472348 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_188 | StmtNode | load | 0x472348 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x472348 | 95 |
| expr_191 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x472348 | 96 |
| expr_193 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x472348 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000332, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x472348 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000342, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x47234c | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47234c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x47234c | 101 |
| expr_203 | ExprNode | (unique, 0x1000035a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x472350 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x472350 | 103 |
| expr_207 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x472350 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000362, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47235c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x472364 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x472370 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x472374 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x472378 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb4, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x472378 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffdb4, 4) (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x472378 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffdb0, 4) (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | load | 0x472380 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x472380 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x472384 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x472388 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47238c | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x44200000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x472390 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x472394 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4723a8 | 119 |
| expr_239 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | call | 0x4723ac | 120 |
| expr_241 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_242 | StmtNode | assignment | 0x4723ac | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x1e9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4723ac | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x1e9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4723ac | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4723ac | 124 |
| expr_249 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1e9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4723b4 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x4723c0 | 126 |
| expr_253 | ExprNode | None (ram, 0x31d070, 8), (unique, 0x100004b6, 8), (register, 0x5100, 4), (reg... | — | — |
| stmt_254 | StmtNode | assignment | 0x4723c0 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x1f3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4723c0 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x1f3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4723c0 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4723c0 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4723c0 | 131 |
| expr_263 | ExprNode | (unique, 0x100004b6, 8) (register, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4723c4 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4723c4 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4723c4 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x4723c4 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4723c4 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4723c4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4723c4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4723c4 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000038a, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4723c4 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4723c8 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003b2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4723c8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4723c8 | 143 |
| expr_287 | ExprNode | (unique, 0x100003b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x4723cc | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4723cc | 145 |
| expr_291 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4723cc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ba, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4723d8 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4723e0 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4723ec | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4723f0 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4723f4 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb4, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x4723f4 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffdb4, 4) (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4723f4 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffdb0, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4723fc | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4723fc | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | load | 0x472400 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x472400 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x472404 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x472408 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x44200000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x47240c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x472410 | 161 |
| expr_323 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x472414 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x472418 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x472418 | 164 |
| expr_329 | ExprNode | None (ram, 0x472454, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x47241c | 165 |
| expr_331 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x472424 | 166 |
| expr_333 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x472428 | 167 |
| expr_335 | ExprNode | None (ram, 0x472460, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x472430 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 1) (const, 0xff, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x472438 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x47243c | 170 |
| expr_341 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x47243c | 171 |
| expr_343 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_344 | StmtNode | call | 0x472440 | 172 |
| expr_345 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_346 | StmtNode | assignment | 0x472440 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x8a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x472440 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x8a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x472440 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x472440 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x472448 | 177 |
| expr_355 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x47244c | 178 |
| expr_357 | ExprNode | None (ram, 0x31c8a0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x47244c | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47244c | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x8e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47244c | 181 |
| expr_363 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47244c | 182 |
| expr_365 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8e, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x472450 | 183 |
| expr_367 | ExprNode | None (ram, 0x47247c, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x472454 | 184 |
| expr_369 | ExprNode | (register, 0x4008, 1) (const, 0xff, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x47245c | 185 |
| expr_371 | ExprNode | (register, 0x4010, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x472460 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x472460 | 187 |
| expr_375 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_376 | StmtNode | call | 0x472464 | 188 |
| expr_377 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_378 | StmtNode | assignment | 0x472464 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x263, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x472464 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x263, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x472464 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x263, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x472464 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x263, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47246c | 193 |
| expr_387 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_388 | StmtNode | call | 0x472478 | 194 |
| expr_389 | ExprNode | None (ram, 0x31d070, 8), (unique, 0x100004be, 8), (register, 0x5100, 4), (reg... | — | — |
| stmt_390 | StmtNode | assignment | 0x472478 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x26d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x472478 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x26d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x472478 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x472478 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x472478 | 199 |
| expr_399 | ExprNode | (unique, 0x100004be, 8) (register, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47247c | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x47247c | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x47247c | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x47247c | 203 |
| expr_407 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_408 | StmtNode | call | 0x472480 | 204 |
| expr_409 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x3, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x472480 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x94, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x472480 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x94, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x472480 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x472480 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x94, 4) | — | — |
| stmt_418 | StmtNode | call | 0x47248c | 209 |
| expr_419 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x47248c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x9a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x47248c | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0x9a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x47248c | 212 |
| expr_425 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x47248c | 213 |
| expr_427 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x47249c | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x47249c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 16) (unique, 0x100004d6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47249c | 216 |
| expr_433 | ExprNode | (unique, 0x100004d6, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | call | 0x4724a0 | 217 |
| expr_435 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4724a0 | 218 |
| expr_437 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100004da, 16) | — | — |
| stmt_438 | StmtNode | assignment | 0x4724a0 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4724a0 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0xaa, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4724a0 | 221 |
| expr_443 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xaa, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4724a0 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xaa, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4724a0 | 223 |
| expr_447 | ExprNode | (unique, 0x100004da, 16) (register, 0x5000, 16) | — | — |
| stmt_448 | StmtNode | assignment | 0x4724a4 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 16) (const, 0x3f400000, 8) | — | — |
| stmt_450 | StmtNode | call | 0x4724a8 | 225 |
| expr_451 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4724a8 | 226 |
| expr_453 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100004ea, 16) | — | — |
| stmt_454 | StmtNode | assignment | 0x4724a8 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0xb1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4724a8 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0xb1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4724a8 | 229 |
| expr_459 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4724a8 | 230 |
| expr_461 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4724a8 | 231 |
| expr_463 | ExprNode | (unique, 0x100004ea, 16) (register, 0x5000, 16) | — | — |
| stmt_464 | StmtNode | call | 0x4724b0 | 232 |
| expr_465 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4724b0 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0xb5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4724b0 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffdb8, 8) (stack, 0xfffffffffffffdb8, 8), (const, 0xb5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4724b0 | 235 |
| expr_471 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb5, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4724b0 | 236 |
| expr_473 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb5, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4724c0 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4724c4 | 238 |
| expr_477 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4724c8 | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4724c8 | 240 |
| expr_481 | ExprNode | (register, 0x5000, 16) (unique, 0x100004fa, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4724c8 | 241 |
| expr_483 | ExprNode | (unique, 0x100004fa, 4) (register, 0x5000, 4) | — | — |
| stmt_484 | StmtNode | call | 0x4724cc | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 2 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 3 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 4 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 5 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 6 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 7 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 8 | 0x47229c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 9 | 0x4722a4 | (unique, 0x10000472, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000472, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4722a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 11 | 0x4722a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x4722a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 13 | 0x4722b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f5, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001f5, 1), (const, 0x0, 4) | inferred |
| 14 | 0x4722b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x472340, 1) |  | (ram, 0x472340, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x4722b0 | (unique, 0x100001f5, 1) = int_and((unique, 0x10000472, 4), (const, 0x1, 4)) | (unique, 0x100001f5, 1) | (unique, 0x10000472, 4), (const, 0x1, 4) | inferred |
| 16 | 0x4722b8 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x4722b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4722e8, 1) |  | (ram, 0x4722e8, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x4722bc | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x4722bc | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4722bc | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 21 | 0x4722bc | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x4, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4722bc | (unique, 0x100001f6, 8) = piece((unique, 0x100001fa, 4), (unique, 0x100001f6, 4)) | (unique, 0x100001f6, 8) | (unique, 0x100001fa, 4), (unique, 0x100001f6, 4) | inferred |
| 23 | 0x4722bc | (unique, 0x100001f6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f6, 4) | (const, 0x1b1, 4), (unique, 0x1000047e, 8) | exact |
| 24 | 0x4722bc | (unique, 0x100001fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001fa, 4) | (const, 0x1b1, 4), (unique, 0x1000048e, 8) | exact |
| 25 | 0x4722bc | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x4722bc | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x8, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4722bc | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x4722bc | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0xc, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0xc, 8) | inferred |
| 29 | 0x4722bc | (unique, 0x100001fe, 8) = piece((unique, 0x10000202, 4), (unique, 0x100001fe, 4)) | (unique, 0x100001fe, 8) | (unique, 0x10000202, 4), (unique, 0x100001fe, 4) | inferred |
| 30 | 0x4722bc | (unique, 0x100001fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001fe, 4) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 31 | 0x4722bc | (unique, 0x10000202, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000202, 4) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 32 | 0x4722c0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 33 | 0x4722d8 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 34 | 0x4722d8 | (stack, 0xfffffffffffffdb0, 8) = indirect((unique, 0x100001f6, 8), (const, 0x4c, 4)) | (stack, 0xfffffffffffffdb0, 8) | (unique, 0x100001f6, 8), (const, 0x4c, 4) | inferred |
| 35 | 0x4722d8 | (stack, 0xfffffffffffffdb8, 8) = indirect((unique, 0x100001fe, 8), (const, 0x4c, 4)) | (stack, 0xfffffffffffffdb8, 8) | (unique, 0x100001fe, 8), (const, 0x4c, 4) | inferred |
| 36 | 0x4722d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4c, 4) | inferred |
| 37 | 0x4722d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4c, 4) | inferred |
| 38 | 0x4722e0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 39 | 0x4722e4 | (ram, 0x31c8a0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x4722e4 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x50, 4) | inferred |
| 41 | 0x4722e4 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x50, 4) | inferred |
| 42 | 0x4722e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x50, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x50, 4) | inferred |
| 43 | 0x4722e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x50, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x50, 4) | inferred |
| 44 | 0x4722e8 | (stack, 0xfffffffffffffdb0, 8) = phi((stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8) | inferred |
| 45 | 0x4722e8 | (stack, 0xfffffffffffffdb8, 8) = phi((stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8) | inferred |
| 46 | 0x4722e8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 47 | 0x4722e8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 48 | 0x4722fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x472300 | (ram, 0x327980, 8)((unique, 0x100004c6, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x100004c6, 8), (const, 0xff, 1), (con... | inferred |
| 50 | 0x472300 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x64, 4) | inferred |
| 51 | 0x472300 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x64, 4) | inferred |
| 52 | 0x472300 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x64, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x64, 4) | inferred |
| 53 | 0x472300 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x64, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x64, 4) | inferred |
| 54 | 0x472300 | (unique, 0x100004c6, 8) = cast((register, 0x8, 8)) | (unique, 0x100004c6, 8) | (register, 0x8, 8) | inferred |
| 55 | 0x47230c | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x100004ce, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x100004ce, 8) | inferred |
| 56 | 0x47230c | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x68, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x68, 4) | inferred |
| 57 | 0x47230c | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x68, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x68, 4) | inferred |
| 58 | 0x47230c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x68, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x68, 4) | inferred |
| 59 | 0x47230c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x68, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x68, 4) | inferred |
| 60 | 0x47230c | (unique, 0x100004ce, 8) = cast((register, 0x8, 8)) | (unique, 0x100004ce, 8) | (register, 0x8, 8) | inferred |
| 61 | 0x472314 | (unique, 0x1000020e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000020e, 4) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 62 | 0x472314 | (unique, 0x10000212, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000212, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 63 | 0x472314 | (unique, 0x1000021e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021e, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 64 | 0x472314 | (unique, 0x1000022a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000022a, 4) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 65 | 0x472314 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x472314 | (unique, 0x100002ea, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x472314 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x472314 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 69 | 0x472314 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 70 | 0x472314 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4, 8)) | (unique, 0x10000216, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | inferred |
| 71 | 0x472314 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 72 | 0x472314 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000312, 8), (const, 0xc, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000312, 8), (const, 0xc, 8) | inferred |
| 73 | 0x47231c | (register, 0x5000, 4) = float_add((unique, 0x1000020e, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (unique, 0x1000020e, 4), (const, 0x40000000, 4) | inferred |
| 74 | 0x47231c | (register, 0x5004, 4) = float_add((unique, 0x10000212, 4), (const, 0xc0000000, 4)) | (register, 0x5004, 4) | (unique, 0x10000212, 4), (const, 0xc0000000, 4) | inferred |
| 75 | 0x47231c | (register, 0x5008, 4) = float_add((unique, 0x1000021e, 4), (const, 0xc0000000, 4)) | (register, 0x5008, 4) | (unique, 0x1000021e, 4), (const, 0xc0000000, 4) | inferred |
| 76 | 0x47231c | (register, 0x500c, 4) = float_add((unique, 0x1000022a, 4), (const, 0x40000000, 4)) | (register, 0x500c, 4) | (unique, 0x1000022a, 4), (const, 0x40000000, 4) | inferred |
| 77 | 0x472320 | (stack, 0xfffffffffffffdb0, 8) = piece((stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4) | inferred |
| 78 | 0x472320 | (stack, 0xfffffffffffffdb8, 8) = piece((stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb8, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb8, 4) | inferred |
| 79 | 0x472320 | (stack, 0xfffffffffffffdb4, 4) = copy((register, 0x5004, 4)) | (stack, 0xfffffffffffffdb4, 4) | (register, 0x5004, 4) | inferred |
| 80 | 0x472320 | (stack, 0xfffffffffffffdb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffdb0, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x472320 | (stack, 0xfffffffffffffdbc, 4) = copy((register, 0x500c, 4)) | (stack, 0xfffffffffffffdbc, 4) | (register, 0x500c, 4) | inferred |
| 82 | 0x472320 | (stack, 0xfffffffffffffdb8, 4) = copy((register, 0x5008, 4)) | (stack, 0xfffffffffffffdb8, 4) | (register, 0x5008, 4) | inferred |
| 83 | 0x472324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x472324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 85 | 0x472328 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x472328 | if ((unique, 0x31500, 1)) goto (ram, 0x47242c, 1) |  | (ram, 0x47242c, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x47232c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 88 | 0x472330 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 89 | 0x472338 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x47233c | branch((ram, 0x47243c, 1)) |  | (ram, 0x47243c, 1) | inferred |
| 91 | 0x472344 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x472344 | if ((unique, 0x2b00, 1)) goto (ram, 0x4723c4, 1) |  | (ram, 0x4723c4, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x472348 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 94 | 0x472348 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x472348 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 96 | 0x472348 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 97 | 0x472348 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000332, 8), (const, 0x4, 8) | inferred |
| 98 | 0x472348 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 99 | 0x47234c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 100 | 0x47234c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x47234c | (unique, 0x1000035a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x472350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x472350 | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x472350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0xc, 8) | inferred |
| 105 | 0x47235c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x472364 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 107 | 0x472370 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 108 | 0x472374 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 109 | 0x472378 | (stack, 0xfffffffffffffdb0, 8) = piece((stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4) | inferred |
| 110 | 0x472378 | (stack, 0xfffffffffffffdb4, 4) = copy((register, 0x5040, 4)) | (stack, 0xfffffffffffffdb4, 4) | (register, 0x5040, 4) | inferred |
| 111 | 0x472378 | (stack, 0xfffffffffffffdb0, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffdb0, 4) | (register, 0x5020, 4) | inferred |
| 112 | 0x472380 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x472380 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x472384 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 115 | 0x472388 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 116 | 0x47238c | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x44200000, 4) | inferred |
| 117 | 0x472390 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x472394 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x4723a8 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x4723ac | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 121 | 0x4723ac | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x1e9, 4) | inferred |
| 122 | 0x4723ac | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x1e9, 4) | inferred |
| 123 | 0x4723ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e9, 4) | inferred |
| 124 | 0x4723ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e9, 4) | inferred |
| 125 | 0x4723b4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 126 | 0x4723c0 | (ram, 0x31d070, 8)((unique, 0x100004b6, 8), (register, 0x5100, 4), (register, 0x4008, 8), (const, 0xf, 4)) |  | (ram, 0x31d070, 8), (unique, 0x100004b6, 8), (register, 0x5100, 4),... | inferred |
| 127 | 0x4723c0 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x1f3, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x1f3, 4) | inferred |
| 128 | 0x4723c0 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x1f3, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x1f3, 4) | inferred |
| 129 | 0x4723c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f3, 4) | inferred |
| 130 | 0x4723c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f3, 4) | inferred |
| 131 | 0x4723c0 | (unique, 0x100004b6, 8) = cast((register, 0x8, 8)) | (unique, 0x100004b6, 8) | (register, 0x8, 8) | inferred |
| 132 | 0x4723c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x4723c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x4723c4 | (stack, 0xfffffffffffffdb8, 8) = phi((stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8) | inferred |
| 135 | 0x4723c4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 136 | 0x4723c4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 137 | 0x4723c4 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x4723c4 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 139 | 0x4723c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038a, 8), (const, 0x4, 8) | inferred |
| 140 | 0x4723c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 141 | 0x4723c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 142 | 0x4723c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 143 | 0x4723c8 | (unique, 0x100003b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4723cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x4723cc | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 146 | 0x4723cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ba, 8), (const, 0xc, 8) | inferred |
| 147 | 0x4723d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x4723e0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x4723ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 150 | 0x4723f0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 151 | 0x4723f4 | (stack, 0xfffffffffffffdb0, 8) = piece((stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb0, 4) | inferred |
| 152 | 0x4723f4 | (stack, 0xfffffffffffffdb4, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffdb4, 4) | (register, 0x5020, 4) | inferred |
| 153 | 0x4723f4 | (stack, 0xfffffffffffffdb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffdb0, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x4723fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x4723fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 156 | 0x472400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x472400 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 158 | 0x472404 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 159 | 0x472408 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x44200000, 4) | inferred |
| 160 | 0x47240c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x472410 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x472414 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 163 | 0x472418 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 164 | 0x472418 | if ((unique, 0x31500, 1)) goto (ram, 0x472454, 1) |  | (ram, 0x472454, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x47241c | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 166 | 0x472424 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x472428 | branch((ram, 0x472460, 1)) |  | (ram, 0x472460, 1) | inferred |
| 168 | 0x472430 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 169 | 0x472438 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x47243c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 171 | 0x47243c | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 172 | 0x472440 | (ram, 0x327980, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 173 | 0x472440 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x8a, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x8a, 4) | inferred |
| 174 | 0x472440 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x8a, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x8a, 4) | inferred |
| 175 | 0x472440 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 176 | 0x472440 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a, 4) | inferred |
| 177 | 0x472448 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 178 | 0x47244c | (ram, 0x31c8a0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x47244c | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4) | inferred |
| 180 | 0x47244c | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x8e, 4) | inferred |
| 181 | 0x47244c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8e, 4) | inferred |
| 182 | 0x47244c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8e, 4) | inferred |
| 183 | 0x472450 | branch((ram, 0x47247c, 1)) |  | (ram, 0x47247c, 1) | inferred |
| 184 | 0x472454 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 185 | 0x47245c | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x472460 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 187 | 0x472460 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 188 | 0x472464 | (ram, 0x327980, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 189 | 0x472464 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x263, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x263, 4) | inferred |
| 190 | 0x472464 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x263, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x263, 4) | inferred |
| 191 | 0x472464 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x263, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x263, 4) | inferred |
| 192 | 0x472464 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x263, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x263, 4) | inferred |
| 193 | 0x47246c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 194 | 0x472478 | (ram, 0x31d070, 8)((unique, 0x100004be, 8), (register, 0x5100, 4), (register, 0x4008, 8), (const, 0xf, 4)) |  | (ram, 0x31d070, 8), (unique, 0x100004be, 8), (register, 0x5100, 4),... | inferred |
| 195 | 0x472478 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x26d, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x26d, 4) | inferred |
| 196 | 0x472478 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x26d, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x26d, 4) | inferred |
| 197 | 0x472478 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26d, 4) | inferred |
| 198 | 0x472478 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26d, 4) | inferred |
| 199 | 0x472478 | (unique, 0x100004be, 8) = cast((register, 0x8, 8)) | (unique, 0x100004be, 8) | (register, 0x8, 8) | inferred |
| 200 | 0x47247c | (stack, 0xfffffffffffffdb0, 8) = phi((stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8) | inferred |
| 201 | 0x47247c | (stack, 0xfffffffffffffdb8, 8) = phi((stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (stack, 0xfffffffffffffdb8, 8) | inferred |
| 202 | 0x47247c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 203 | 0x47247c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 204 | 0x472480 | (ram, 0x3200a0, 8)((const, 0x3, 1)) |  | (ram, 0x3200a0, 8), (const, 0x3, 1) | inferred |
| 205 | 0x472480 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x94, 4) | inferred |
| 206 | 0x472480 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x94, 4) | inferred |
| 207 | 0x472480 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 208 | 0x472480 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x94, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x94, 4) | inferred |
| 209 | 0x47248c | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 210 | 0x47248c | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x9a, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x9a, 4) | inferred |
| 211 | 0x47248c | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x9a, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x9a, 4) | inferred |
| 212 | 0x47248c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9a, 4) | inferred |
| 213 | 0x47248c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9a, 4) | inferred |
| 214 | 0x47249c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 215 | 0x47249c | (register, 0x5000, 16) = int_zext((unique, 0x100004d6, 4)) | (register, 0x5000, 16) | (unique, 0x100004d6, 4) | inferred |
| 216 | 0x47249c | (unique, 0x100004d6, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004d6, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x4724a0 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 218 | 0x4724a0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100004da, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100004da, 16) | inferred |
| 219 | 0x4724a0 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4) | inferred |
| 220 | 0x4724a0 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xaa, 4) | inferred |
| 221 | 0x4724a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xaa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xaa, 4) | inferred |
| 222 | 0x4724a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xaa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xaa, 4) | inferred |
| 223 | 0x4724a0 | (unique, 0x100004da, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004da, 16) | (register, 0x5000, 16) | inferred |
| 224 | 0x4724a4 | (register, 0x5000, 16) = int_zext((const, 0x3f400000, 8)) | (register, 0x5000, 16) | (const, 0x3f400000, 8) | inferred |
| 225 | 0x4724a8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 226 | 0x4724a8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100004ea, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100004ea, 16) | inferred |
| 227 | 0x4724a8 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xb1, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xb1, 4) | inferred |
| 228 | 0x4724a8 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xb1, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xb1, 4) | inferred |
| 229 | 0x4724a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb1, 4) | inferred |
| 230 | 0x4724a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb1, 4) | inferred |
| 231 | 0x4724a8 | (unique, 0x100004ea, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004ea, 16) | (register, 0x5000, 16) | inferred |
| 232 | 0x4724b0 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 233 | 0x4724b0 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xb5, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xb5, 4) | inferred |
| 234 | 0x4724b0 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xb5, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xb5, 4) | inferred |
| 235 | 0x4724b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb5, 4) | inferred |
| 236 | 0x4724b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb5, 4) | inferred |
| 237 | 0x4724c0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 238 | 0x4724c4 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 239 | 0x4724c8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x4724c8 | (register, 0x5000, 16) = int_zext((unique, 0x100004fa, 4)) | (register, 0x5000, 16) | (unique, 0x100004fa, 4) | inferred |
| 241 | 0x4724c8 | (unique, 0x100004fa, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004fa, 4) | (register, 0x5000, 4) | inferred |
| 242 | 0x4724cc | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 243 | 0x4724cc | (VARIABLE, 0x0, 4) = float2float((unique, 0x100004fe, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100004fe, 16) | inferred |
| 244 | 0x4724cc | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xd3, 4) | inferred |
| 245 | 0x4724cc | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xd3, 4) | inferred |
| 246 | 0x4724cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd3, 4) | inferred |
| 247 | 0x4724cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd3, 4) | inferred |
| 248 | 0x4724cc | (unique, 0x100004fe, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004fe, 16) | (register, 0x5000, 16) | inferred |
| 249 | 0x4724d4 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 250 | 0x4724d4 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xd6, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xd6, 4) | inferred |
| 251 | 0x4724d4 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xd6, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xd6, 4) | inferred |
| 252 | 0x4724d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd6, 4) | inferred |
| 253 | 0x4724d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd6, 4) | inferred |
| 254 | 0x4724d8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 255 | 0x4724ec | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 256 | 0x4724ec | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xe2, 4) | inferred |
| 257 | 0x4724ec | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xe2, 4) | inferred |
| 258 | 0x4724ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe2, 4) | inferred |
| 259 | 0x4724ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe2, 4) | inferred |
| 260 | 0x4724f0 | (register, 0x4000, 4) = (unique, 0x100001c9, 4) + (const, 0xffffffd0, 4) | (register, 0x4000, 4) | (unique, 0x100001c9, 4), (const, 0xffffffd0, 4) | exact |
| 261 | 0x4724f4 | (ram, 0x32b000, 8)((unique, 0x1000050e, 4)) |  | (ram, 0x32b000, 8), (unique, 0x1000050e, 4) | inferred |
| 262 | 0x4724f4 | (unique, 0x100001c9, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001c9, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 263 | 0x4724f4 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xe5, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xe5, 4) | inferred |
| 264 | 0x4724f4 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xe5, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xe5, 4) | inferred |
| 265 | 0x4724f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe5, 4) | inferred |
| 266 | 0x4724f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe5, 4) | inferred |
| 267 | 0x4724f4 | (unique, 0x1000050e, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000050e, 4) | (register, 0x4000, 4) | inferred |
| 268 | 0x4724f8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 269 | 0x47250c | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 270 | 0x47250c | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xf4, 4) | inferred |
| 271 | 0x47250c | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xf4, 4) | inferred |
| 272 | 0x47250c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf4, 4) | inferred |
| 273 | 0x47250c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf4, 4) | inferred |
| 274 | 0x472510 | (register, 0x4000, 4) = (unique, 0x100001c9, 4) + (const, 0xffffffc8, 4) | (register, 0x4000, 4) | (unique, 0x100001c9, 4), (const, 0xffffffc8, 4) | exact |
| 275 | 0x472514 | (ram, 0x32c8a0, 8)((unique, 0x10000512, 4)) |  | (ram, 0x32c8a0, 8), (unique, 0x10000512, 4) | inferred |
| 276 | 0x472514 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xf7, 4) | inferred |
| 277 | 0x472514 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xf7, 4) | inferred |
| 278 | 0x472514 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 279 | 0x472514 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf7, 4) | inferred |
| 280 | 0x472514 | (unique, 0x10000512, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000512, 4) | (register, 0x4000, 4) | inferred |
| 281 | 0x47251c | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 282 | 0x47251c | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xfb, 4) | inferred |
| 283 | 0x47251c | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0xfb, 4) | inferred |
| 284 | 0x47251c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfb, 4) | inferred |
| 285 | 0x47251c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfb, 4) | inferred |
| 286 | 0x472520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 287 | 0x472520 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x472528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x472528 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 290 | 0x47252c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x47252c | (unique, 0x10000516, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000516, 8) | (register, 0x4000, 4) | inferred |
| 292 | 0x47252c | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x103, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x103, 4) | inferred |
| 293 | 0x47252c | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x103, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x103, 4) | inferred |
| 294 | 0x47252c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x103, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x103, 4) | inferred |
| 295 | 0x47252c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x103, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x103, 4) | inferred |
| 296 | 0x47252c | (register, 0x4000, 8) = cast((unique, 0x10000516, 8)) | (register, 0x4000, 8) | (unique, 0x10000516, 8) | inferred |
| 297 | 0x472534 | (ram, 0x325eb0, 8)((register, 0x4000, 8), (unique, 0x1000051e, 8)) |  | (ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x1000051e, 8) | inferred |
| 298 | 0x472534 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x106, 4) | inferred |
| 299 | 0x472534 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x106, 4) | inferred |
| 300 | 0x472534 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x106, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x106, 4) | inferred |
| 301 | 0x472534 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x106, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x106, 4) | inferred |
| 302 | 0x472534 | (unique, 0x1000051e, 8) = cast((register, 0x8, 8)) | (unique, 0x1000051e, 8) | (register, 0x8, 8) | inferred |
| 303 | 0x472544 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 304 | 0x472544 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 305 | 0x472544 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 306 | 0x472544 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 307 | 0x472548 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 308 | 0x47254c | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 309 | 0x472550 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x44200000, 4) | inferred |
| 310 | 0x472554 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 311 | 0x472558 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 312 | 0x47255c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 313 | 0x472564 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x10000526, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 314 | 0x472564 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x146, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x146, 4) | inferred |
| 315 | 0x472564 | (stack, 0xfffffffffffffdb8, 8) = indirect((stack, 0xfffffffffffffdb8, 8), (const, 0x146, 4)) | (stack, 0xfffffffffffffdb8, 8) | (stack, 0xfffffffffffffdb8, 8), (const, 0x146, 4) | inferred |
| 316 | 0x472564 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x146, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x146, 4) | inferred |
| 317 | 0x472564 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x146, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x146, 4) | inferred |
| 318 | 0x472564 | (unique, 0x10000526, 8) = cast((register, 0x8, 8)) | (unique, 0x10000526, 8) | (register, 0x8, 8) | inferred |
| 319 | 0x47257c | return  |  | (const, 0x0, 8) | inferred |
| 320 | 0x47257c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 321 | 0x47257c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -592 | local_250 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x472288\n0x4722b0"]
    BB1["Block 1\n0x472340\n0x472344"]
    BB2["Block 2\n0x472348\n0x4723c0"]
    BB3["Block 3\n0x4723c4\n0x472418"]
    BB4["Block 4\n0x472454\n0x47245c"]
    BB5["Block 5\n0x47241c\n0x472428"]
    BB6["Block 6\n0x472460\n0x472478"]
    BB7["Block 7\n0x4722b4\n0x4722b8"]
    BB8["Block 8\n0x4722bc\n0x4722e4"]
    BB9["Block 9\n0x4722e8\n0x472328"]
    BB10["Block 10\n0x47242c\n0x472438"]
    BB11["Block 11\n0x47232c\n0x47233c"]
    BB12["Block 12\n0x47243c\n0x472450"]
    BB13["Block 13\n0x47247c\n0x47257c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472288 | 0x4722b0 | 0 | 2 |
| 1 | 0x472340 | 0x472344 | 1 | 2 |
| 2 | 0x472348 | 0x4723c0 | 1 | 1 |
| 3 | 0x4723c4 | 0x472418 | 2 | 2 |
| 4 | 0x472454 | 0x47245c | 1 | 1 |
| 5 | 0x47241c | 0x472428 | 1 | 1 |
| 6 | 0x472460 | 0x472478 | 2 | 1 |
| 7 | 0x4722b4 | 0x4722b8 | 1 | 2 |
| 8 | 0x4722bc | 0x4722e4 | 1 | 1 |
| 9 | 0x4722e8 | 0x472328 | 2 | 2 |
| 10 | 0x47242c | 0x472438 | 1 | 1 |
| 11 | 0x47232c | 0x47233c | 1 | 1 |
| 12 | 0x47243c | 0x472450 | 2 | 1 |
| 13 | 0x47247c | 0x47257c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x472288\n0x4722b3"]
    BB1["Block 1\n0x4722b4\n0x4722bb"]
    BB2["Block 2\n0x4722bc\n0x4722e7"]
    BB3["Block 3\n0x4722e8\n0x47232b"]
    BB4["Block 4\n0x47232c\n0x47233f"]
    BB5["Block 5\n0x472340\n0x472347"]
    BB6["Block 6\n0x472348\n0x4723c3"]
    BB7["Block 7\n0x4723c4\n0x47241b"]
    BB8["Block 8\n0x47241c\n0x47242b"]
    BB9["Block 9\n0x47242c\n0x47243b"]
    BB10["Block 10\n0x47243c\n0x472453"]
    BB11["Block 11\n0x472454\n0x47245f"]
    BB12["Block 12\n0x472460\n0x47247b"]
    BB13["Block 13\n0x47247c\n0x47257f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472288 | 0x4722b3 | 11 |
| 1 | 0x4722b4 | 0x4722bb | 2 |
| 2 | 0x4722bc | 0x4722e7 | 11 |
| 3 | 0x4722e8 | 0x47232b | 17 |
| 4 | 0x47232c | 0x47233f | 5 |
| 5 | 0x472340 | 0x472347 | 2 |
| 6 | 0x472348 | 0x4723c3 | 31 |
| 7 | 0x4723c4 | 0x47241b | 22 |
| 8 | 0x47241c | 0x47242b | 4 |
| 9 | 0x47242c | 0x47243b | 4 |
| 10 | 0x47243c | 0x472453 | 6 |
| 11 | 0x472454 | 0x47245f | 3 |
| 12 | 0x472460 | 0x47247b | 7 |
| 13 | 0x47247c | 0x47257f | 65 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31d070, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31d070, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Visualize["Visualize"]
    Visualize_caller["Visualize"]
    Visualize_caller --> Visualize
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Visualize -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Visualize -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawCircleAtNearClip_callee["DrawCircleAtNearClip"]
    Visualize -->|"call"| DrawCircleAtNearClip_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Visualize -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawCircleAtNearClip_callee["DrawCircleAtNearClip"]
    Visualize -->|"call"| DrawCircleAtNearClip_callee
    SetFontStyle_callee["SetFontStyle"]
    Visualize -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    Visualize -->|"call"| SetBackground_callee
    SetWrapx_callee["SetWrapx"]
    Visualize -->|"call"| SetWrapx_callee
    SetScale_callee["SetScale"]
    Visualize -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    Visualize -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    Visualize -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    Visualize -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Visualize -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Visualize -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    Visualize -->|"call"| SetEdge_callee
    None_callee[""]
    Visualize --->|"indirect"| None_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Visualize -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    Visualize -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Visualize` | `CWidget` | `0x32b940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4722d8` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x4722e4` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x472300` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x47230c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4723ac` | No | Yes | CRGBA |
| `DrawCircleAtNearClip` | `CSprite2d` | `0x31d070` | `0x4723c0` | No | Yes | DrawCircleAtNearClip |
| `CRGBA` | `CRGBA` | `0x327980` | `0x472440` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x47244c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x472464` | No | Yes | CRGBA |
| `DrawCircleAtNearClip` | `CSprite2d` | `0x31d070` | `0x472478` | No | Yes | DrawCircleAtNearClip |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x472480` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x47248c` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4724a0` | No | Yes | SetWrapx |
| `SetScale` | `CFont` | `0x320440` | `0x4724a8` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4724b0` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x4724cc` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4724d4` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4724ec` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4724f4` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47250c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x472514` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x47251c` | No | Yes | SetEdge |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x47252c` | Yes | No |  |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x472534` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x472564` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d50` | — | — | DATA | No | Yes |
| `0x32b94c` | CWidget::Visualize | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f340` | — | — | INDIRECTION | No | Yes |
| `0x8aa2b8` | — | — | DATA | No | Yes |
| `0x926cd8` | — | — | DATA | No | Yes |
| `0x926e00` | — | — | DATA | No | Yes |
| `0x926f28` | — | — | DATA | No | Yes |
| `0x927180` | — | — | DATA | No | Yes |
| `0x927050` | — | — | DATA | No | Yes |
| `0x927428` | — | — | DATA | No | Yes |
| `0x927550` | — | — | DATA | No | Yes |
| `0x927678` | — | — | DATA | No | Yes |
| `0x9277a0` | — | — | DATA | No | Yes |
| `0x9278c8` | — | — | DATA | No | Yes |
| `0x9279f0` | — | — | DATA | No | Yes |
| `0x927b18` | — | — | DATA | No | Yes |
| `0x927c40` | — | — | DATA | No | Yes |
| `0x927d68` | — | — | DATA | No | Yes |
| `0x927e90` | — | — | DATA | No | Yes |
| `0x927fb8` | — | — | DATA | No | Yes |
| `0x9280e0` | — | — | DATA | No | Yes |
| `0x928208` | — | — | DATA | No | Yes |
| `0x928330` | — | — | DATA | No | Yes |
| `0x928458` | — | — | DATA | No | Yes |
| `0x928580` | — | — | DATA | No | Yes |
| `0x9286a8` | — | — | DATA | No | Yes |
| `0x9287d0` | — | — | DATA | No | Yes |
| `0x9288f8` | — | — | DATA | No | Yes |
| `0x928b48` | — | — | DATA | No | Yes |
| `0x928c70` | — | — | DATA | No | Yes |
| `0x929128` | — | — | DATA | No | Yes |
| `0x929250` | — | — | DATA | No | Yes |
| `0x929378` | — | — | DATA | No | Yes |
| `0x9294a0` | — | — | DATA | No | Yes |
| `0x9295c8` | — | — | DATA | No | Yes |
| `0x9296f0` | — | — | DATA | No | Yes |
| `0x929818` | — | — | DATA | No | Yes |
| `0x929940` | — | — | DATA | No | Yes |
| `0x929a68` | — | — | DATA | No | Yes |
| `0x929b90` | — | — | DATA | No | Yes |
| `0x929cb8` | — | — | DATA | No | Yes |
| `0x929de0` | — | — | DATA | No | Yes |
| `0x929f08` | — | — | DATA | No | Yes |
| `0x92a030` | — | — | DATA | No | Yes |
| `0x92a158` | — | — | DATA | No | Yes |
| `0x92a280` | — | — | DATA | No | Yes |
| `0x92a3a8` | — | — | DATA | No | Yes |
| `0x92a4d0` | — | — | DATA | No | Yes |
| `0x92a5f8` | — | — | DATA | No | Yes |
| `0x92a720` | — | — | DATA | No | Yes |
| `0x92a848` | — | — | DATA | No | Yes |
| `0x92a970` | — | — | DATA | No | Yes |
| `0x92aa98` | — | — | DATA | No | Yes |
| `0x92abc0` | — | — | DATA | No | Yes |
| `0x92ace8` | — | — | DATA | No | Yes |
| `0x92ae10` | — | — | DATA | No | Yes |
| `0x92af38` | — | — | DATA | No | Yes |
| `0x92b188` | — | — | DATA | No | Yes |
| `0x92b2b0` | — | — | DATA | No | Yes |
| `0x92b3d8` | — | — | DATA | No | Yes |
| `0x92b500` | — | — | DATA | No | Yes |
| `0x92b628` | — | — | DATA | No | Yes |
| `0x92b750` | — | — | DATA | No | Yes |
| `0x92b060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidget::Visualize | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
