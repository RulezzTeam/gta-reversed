# Function: `Draw`

> **Qualified Name:** `CWidgetRouletteSpin::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487598` |
| **Signature** | `void Draw(CWidgetRouletteSpin * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRouletteSpin` |
| **Class** | `CWidgetRouletteSpin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x487598` .. `0x4876db` |

## Function Metadata

**Comment:**

WidgetRouletteSpin.cpp:28
DWARF DIE: 41f320
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRouletteSpin * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487598
 * Qualified namespace: CWidgetRouletteSpin
 * Class / struct (namespace): CWidgetRouletteSpin
 * Signature: void Draw(CWidgetRouletteSpin * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CWidgetRouletteSpin * | CWidgetRouletteSpin
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetRouletteSpin.cpp:28
   DWARF DIE: 41f320
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRouletteSpin * this) */

void __thiscall CWidgetRouletteSpin::Draw(CWidgetRouletteSpin *this)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  GxtChar aGStack_350 [256];
  CRGBA aCStack_150 [2];
  Char aCStack_148 [256];
  long local_48;
  
                    /* Unresolved local var: GxtChar[256] String@[DW_OP_breg31(sp): 0]
                       Unresolved local var: char[256] szNumber@[DW_OP_breg31(sp): +520] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha != '\0') {
    CSprite2d::Draw(&this->m_SpriteBallColor,&(this->super_CWidget).m_RectScreen,
                    &(this->super_CWidget).m_Color);
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetFontStyle('\x02');
    CFont::SetOrientation('\0');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetEdge('\0');
    CRGBA::CRGBA(aCStack_150,0xff,0xff,0xff,
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CFont::SetColor((RwRGBA)SUB84(aCStack_150,0));
                    /* Begin: inline float Height(CRect * this) */
    CFont::SetScale((float)(float16)ZEXT416((uint)(ABS((this->super_CWidget).m_RectScreen.top -
                                                       (this->super_CWidget).m_RectScreen.bottom) *
                                                  0.0175)));
    sprintf((char *)aCStack_148,"%d",this->m_nBallNumber);
    AsciiToGxtChar(aCStack_148,aGStack_350);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar5 = (this->super_CWidget).m_RectScreen.top;
    fVar2 = (this->super_CWidget).m_RectScreen.right;
    fVar4 = (this->super_CWidget).m_RectScreen.left;
    fVar6 = (this->super_CWidget).m_RectScreen.bottom;
    fVar3 = CFont::GetHeight(false);
    CFont::PrintString((fVar4 + fVar2) * 0.5,fVar3 * -0.5 + (fVar5 + fVar6) * 0.5,aGStack_350);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4875b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4875b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4875b4` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x4875b8` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x4875b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4875b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 6 | `0x4875c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4875c4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4875c4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000ed, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4875c4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4875c4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4875c4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4875c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ed, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4875c4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4875c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x4875c8` | **CBRANCH** | `` | `(ram, 0x4876ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4875cc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4875cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fd, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4875d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4875d4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4875d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000115, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4875d8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 22 | `0x4875d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4875e4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 24 | `0x4875e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4875ec` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 26 | `0x4875ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4875f4` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 28 | `0x4875f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4875fc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 30 | `0x4875fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x487600` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 32 | `0x487604` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 33 | `0x487604` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002f5, 16)` | P-code operation |
| 34 | `0x487604` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x487604` | **CAST** | `(unique, 0x100002f5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 36 | `0x48760c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 37 | `0x48760c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x487610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x487610` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x487610` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000125, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x487610` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x487610` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x487610` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x487610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000305, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x487610` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x487614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x487624` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 48 | `0x487624` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x487628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x48762c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 51 | `0x48762c` | **SUBPIECE** | `(unique, 0x1000030d, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x48762c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48762c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| 54 | `0x487630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x487630` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x487630` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000145, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x487630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x487634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x487634` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x487634` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000155, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x487634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x487640` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 63 | `0x487644` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 64 | `0x487648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8f5c29, 4)` | Floating-point multiplication |
| 65 | `0x487648` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000311, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x487648` | **CAST** | `(unique, 0x10000311, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 67 | `0x48764c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 68 | `0x48764c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000315, 16)` | P-code operation |
| 69 | `0x48764c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48764c` | **CAST** | `(unique, 0x10000315, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 71 | `0x487650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x487650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48765c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x487660` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000325, 8), (unique, 0x100000d5, 8),...` | Direct function call |
| 75 | `0x487660` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x487660` | **COPY** | `(unique, 0x100000d5, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 77 | `0x487660` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x487664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48766c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 80 | `0x48766c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x487670` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x487670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x487670` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x487670` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x487670` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000017d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x487670` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000018d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x487670` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000215, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x487670` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x487674` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 90 | `0x487674` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x487674` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x487674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x487678` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x487678` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x487678` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001b5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x487678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x487684` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 98 | `0x487688` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 99 | `0x48768c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 100 | `0x487690` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 101 | `0x487690` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x487698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 103 | `0x48769c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 104 | `0x48769c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x4876a8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 106 | `0x4876a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4876ac` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 108 | `0x4876ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x4876ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4876ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 111 | `0x4876b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 112 | `0x4876b8` | **CBRANCH** | `` | `(ram, 0x4876d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4876d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x4876d8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 115 | `0x4876d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 116 | `0x4876d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 234 | 240 | 6 |
| fVar2 | (register, 0x5000, 4) | ? | — | 194 | 218 | 24 |
| lVar1 | (unique, 0x10000087, 8) | ? | — | 29 | 342 | 313 |
| this | (register, 0x4000, 8) | ? | — | 1344 | 1369 | 25 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 1207 | 1177 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1192 | 1193 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1193 | 1194 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1194 | 1195 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1195 | 1196 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1196 | 1197 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1197 | 1198 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1198 | 1199 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1199 | 1200 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1200 | 1201 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1201 | 1202 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1202 | 1203 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1203 | 1204 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1204 | 1205 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1205 | 1207 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 261 | 1207 | 946 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1206 | 1206 | 0 |
| fVar6 | (register, 0x5060, 4) | ? | — | 206 | 228 | 22 |
| fVar5 | (register, 0x5040, 4) | ? | — | 188 | 228 | 40 |
| fVar4 | (register, 0x5020, 4) | ? | — | 200 | 218 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRouletteSpin * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x4876ac | INT_EQUAL@0x4876b4, INDIRECT@0x4876d8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 60

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487598 | — |
| block_1 | BlockNode | B1 | 0x4875cc | — |
| block_2 | BlockNode | B2 | 0x4876ac | — |
| block_3 | BlockNode | B3 | 0x4876d8 | — |
| block_4 | BlockNode | B4 | 0x4876bc | — |
| stmt_0 | StmtNode | assignment | 0x4875b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4875b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4875b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4875b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4875b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4875b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4875c4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4875c4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4875c4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000ed, 8), (const, 0x55, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4875c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4875c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4875c4 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4875c4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ed, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4875c4 | 13 |
| expr_27 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002b5, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4875c8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4875c8 | 15 |
| expr_31 | ExprNode | None (ram, 0x4876ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4875cc | 16 |
| expr_33 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4875cc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fd, 8), (const, 0x55, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4875d0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4875d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4875d4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000115, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4875d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_44 | StmtNode | assignment | 0x4875d8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4875e4 | 23 |
| expr_47 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4875e4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4875ec | 25 |
| expr_51 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4875ec | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4875f4 | 27 |
| expr_55 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4875f4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4875fc | 29 |
| expr_59 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4875fc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x487600 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x487604 | 32 |
| expr_65 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x487604 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002f5, 16) | — | — |
| stmt_68 | StmtNode | assignment | 0x487604 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x487604 | 35 |
| expr_71 | ExprNode | (unique, 0x100002f5, 16) (register, 0x5000, 16) | — | — |
| stmt_72 | StmtNode | call | 0x48760c | 36 |
| expr_73 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x48760c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | load | 0x487610 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x487610 | 39 |
| expr_79 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x487610 | 40 |
| expr_81 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000125, 8), (const, 0x55, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x487610 | 41 |
| expr_83 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x487610 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x487610 | 43 |
| expr_87 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x487610 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000305, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x487610 | 45 |
| expr_91 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002c5, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x487614 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x487624 | 47 |
| expr_95 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_96 | StmtNode | assignment | 0x487624 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x487628 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x48762c | 50 |
| expr_101 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48762c | 51 |
| expr_103 | ExprNode | (unique, 0x1000030d, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48762c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48762c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x1000030d, 4) | — | — |
| stmt_108 | StmtNode | load | 0x487630 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x487630 | 55 |
| expr_111 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x487630 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000145, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x487630 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x487634 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x487634 | 59 |
| expr_119 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x487634 | 60 |
| expr_121 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000155, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x487634 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x487640 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x487644 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x487648 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c8f5c29, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x487648 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 16) (unique, 0x10000311, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x487648 | 66 |
| expr_133 | ExprNode | (unique, 0x10000311, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | call | 0x48764c | 67 |
| expr_135 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48764c | 68 |
| expr_137 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000315, 16) | — | — |
| stmt_138 | StmtNode | assignment | 0x48764c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48764c | 70 |
| expr_141 | ExprNode | (unique, 0x10000315, 16) (register, 0x5000, 16) | — | — |
| stmt_142 | StmtNode | load | 0x487650 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x487650 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48765c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x487660 | 74 |
| expr_149 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000325, 8), (unique, 0x100000d5, 8), (u... | — | — |
| stmt_150 | StmtNode | assignment | 0x487660 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x487660 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d5, 8) (const, 0x8646a4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x487660 | 77 |
| expr_155 | ExprNode | (unique, 0x10000325, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x487664 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x48766c | 79 |
| expr_159 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48766c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xba, 4) | — | — |
| stmt_162 | StmtNode | load | 0x487670 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x487670 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x487670 | 83 |
| expr_167 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x487670 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x487670 | 85 |
| expr_171 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000017d, 8), (const, 0x2c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x487670 | 86 |
| expr_173 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000018d, 8), (const, 0x2c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x487670 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000215, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x487670 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x487674 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x487674 | 90 |
| expr_181 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x487674 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x487674 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x2c, 8) | — | — |
| stmt_186 | StmtNode | load | 0x487678 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x487678 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x487678 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001b5, 8), (const, 0x2c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x487678 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x487684 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x487688 | 98 |
| expr_197 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48768c | 99 |
| expr_199 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | call | 0x487690 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x487690 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x487698 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48769c | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48769c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | call | 0x4876a8 | 105 |
| expr_211 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_212 | StmtNode | assignment | 0x4876a8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4876ac | 107 |
| expr_215 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4876ac | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4876ac | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4876ac | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4876b4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x4876b8 | 112 |
| expr_225 | ExprNode | None (ram, 0x4876d8, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | return | 0x4876d4 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x4876d8 | 114 |
| expr_229 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_230 | StmtNode | return | 0x4876d8 | 115 |
| expr_231 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4876d8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x134, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4875b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 1 | 0x4875b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 2 | 0x4875b4 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x4875b8 | (unique, 0x100002e5, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100002e5, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 4 | 0x4875b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4875b8 | (unique, 0xc200, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8) | inferred |
| 6 | 0x4875c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4875c4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4875c4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x55, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000ed, 8), (const, 0x55, 8) | inferred |
| 9 | 0x4875c4 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4875c4 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4875c4 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4875c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ed, 8), (const, 0x3, 8) | inferred |
| 13 | 0x4875c4 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 4)) | (unique, 0x100002ed, 8) | (unique, 0x100002b5, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4875c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x4875c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4876ac, 1) |  | (ram, 0x4876ac, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x4875cc | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4875cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fd, 8), (const, 0x55, 8) | inferred |
| 18 | 0x4875d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 19 | 0x4875d4 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4875d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000115, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x4875d8 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 22 | 0x4875d8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x4875e4 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 24 | 0x4875e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | inferred |
| 25 | 0x4875ec | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 26 | 0x4875ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x47, 4) | inferred |
| 27 | 0x4875f4 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 28 | 0x4875f4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x4875fc | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 30 | 0x4875fc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | inferred |
| 31 | 0x487600 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 32 | 0x487604 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 33 | 0x487604 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002f5, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002f5, 16) | inferred |
| 34 | 0x487604 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x56, 4) | inferred |
| 35 | 0x487604 | (unique, 0x100002f5, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002f5, 16) | (register, 0x5000, 16) | inferred |
| 36 | 0x48760c | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 37 | 0x48760c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | inferred |
| 38 | 0x487610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x487610 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x487610 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x55, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000125, 8), (const, 0x55, 8) | inferred |
| 41 | 0x487610 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x487610 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 43 | 0x487610 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x487610 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000305, 8), (const, 0x3, 8) | inferred |
| 45 | 0x487610 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 4)) | (unique, 0x10000305, 8) | (unique, 0x100002c5, 8), (const, 0x0, 4) | inferred |
| 46 | 0x487614 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 47 | 0x487624 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 48 | 0x487624 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6f, 4) | inferred |
| 49 | 0x487628 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 50 | 0x48762c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x48762c | (unique, 0x1000030d, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000030d, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 52 | 0x48762c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | inferred |
| 53 | 0x48762c | (register, 0x4000, 4) = cast((unique, 0x1000030d, 4)) | (register, 0x4000, 4) | (unique, 0x1000030d, 4) | inferred |
| 54 | 0x487630 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x487630 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x487630 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x2c, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000145, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x487630 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 58 | 0x487634 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x487634 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x487634 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x2c, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000155, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x487634 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0xc, 8) | inferred |
| 62 | 0x487640 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x487644 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x487648 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8f5c29, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8f5c29, 4) | inferred |
| 65 | 0x487648 | (register, 0x5000, 16) = int_zext((unique, 0x10000311, 4)) | (register, 0x5000, 16) | (unique, 0x10000311, 4) | inferred |
| 66 | 0x487648 | (unique, 0x10000311, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000311, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x48764c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 68 | 0x48764c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000315, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000315, 16) | inferred |
| 69 | 0x48764c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4) | inferred |
| 70 | 0x48764c | (unique, 0x10000315, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000315, 16) | (register, 0x5000, 16) | inferred |
| 71 | 0x487650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x487650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 73 | 0x48765c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 74 | 0x487660 | (ram, 0x32ef30, 8)((unique, 0x10000325, 8), (unique, 0x100000d5, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x10000325, 8), (unique, 0x100000d5, 8... | inferred |
| 75 | 0x487660 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | inferred |
| 76 | 0x487660 | (unique, 0x100000d5, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100000d5, 8) | (const, 0x8646a4, 8) | inferred |
| 77 | 0x487660 | (unique, 0x10000325, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000325, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x487664 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 79 | 0x48766c | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 80 | 0x48766c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xba, 4) | inferred |
| 81 | 0x487670 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x487670 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x487670 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x487670 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x487670 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x2c, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000017d, 8), (const, 0x2c, 8) | inferred |
| 86 | 0x487670 | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x2c, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000018d, 8), (const, 0x2c, 8) | inferred |
| 87 | 0x487670 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000215, 8), (const, 0x4, 8) | inferred |
| 88 | 0x487670 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 89 | 0x487674 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 90 | 0x487674 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x487674 | (unique, 0x100001ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x487674 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x2c, 8) | inferred |
| 93 | 0x487678 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x487678 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x487678 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x2c, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001b5, 8), (const, 0x2c, 8) | inferred |
| 96 | 0x487678 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8), (const, 0xc, 8) | inferred |
| 97 | 0x487684 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x487688 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 99 | 0x48768c | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x487690 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 101 | 0x487690 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | inferred |
| 102 | 0x487698 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 103 | 0x48769c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 104 | 0x48769c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x4876a8 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (register, 0x8, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 106 | 0x4876a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4) | inferred |
| 107 | 0x4876ac | (unique, 0x1000032d, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 108 | 0x4876ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x4876ac | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 110 | 0x4876ac | (unique, 0xc200, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8) | inferred |
| 111 | 0x4876b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 112 | 0x4876b8 | if ((register, 0x108, 1)) goto (ram, 0x4876d8, 1) |  | (ram, 0x4876d8, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4876d4 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x4876d8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 115 | 0x4876d8 | return  |  | (const, 0x1, 4) | inferred |
| 116 | 0x4876d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x134, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x487598\n0x4875c8"]
    BB1["Block 1\n0x4875cc\n0x4876a8"]
    BB2["Block 2\n0x4876ac\n0x4876b8"]
    BB3["Block 3\n0x4876d8\n0x4876d8"]
    BB4["Block 4\n0x4876bc\n0x4876d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487598 | 0x4875c8 | 0 | 2 |
| 1 | 0x4875cc | 0x4876a8 | 1 | 1 |
| 2 | 0x4876ac | 0x4876b8 | 2 | 2 |
| 3 | 0x4876d8 | 0x4876d8 | 1 | 0 |
| 4 | 0x4876bc | 0x4876d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x487598\n0x4875cb"]
    BB1["Block 1\n0x4875cc\n0x48765f"]
    BB2["Block 2\n0x487660\n0x4876ab"]
    BB3["Block 3\n0x4876ac\n0x4876bb"]
    BB4["Block 4\n0x4876bc\n0x4876d7"]
    BB5["Block 5\n0x4876d8\n0x4876db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487598 | 0x4875cb | 13 |
| 1 | 0x4875cc | 0x48765f | 37 |
| 2 | 0x487660 | 0x4876ab | 19 |
| 3 | 0x4876ac | 0x4876bb | 4 |
| 4 | 0x4876bc | 0x4876d7 | 7 |
| 5 | 0x4876d8 | 0x4876db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRouletteSpin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw -->|"call"| None_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4875b4` | No | No |  |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4875d8` | No | Yes | Draw |
| `SetBackground` | `CFont` | `0x31f520` | `0x4875e4` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4875ec` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4875f4` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4875fc` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x487604` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x48760c` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487624` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x48762c` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x48764c` | No | Yes | SetScale |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x487660` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x48766c` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x487690` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x4876a8` | No | Yes | PrintString |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4876d8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870120` | — | — | INDIRECTION | No | Yes |
| `0x8adb88` | — | — | DATA | No | Yes |
| `0x92af78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | WRITE | Yes | Yes |

## Class Context: `CWidgetRouletteSpin`

```mermaid
classDiagram
    class CWidgetRouletteSpin {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRouletteSpin()
        CWidgetRouletteSpin()
        virtual Update()
        virtual Draw()
        virtual SetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92af40`
