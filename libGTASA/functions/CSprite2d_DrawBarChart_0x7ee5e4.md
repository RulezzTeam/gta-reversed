# Function: `DrawBarChart`

> **Qualified Name:** `CSprite2d::DrawBarChart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee5e4` |
| **Signature** | `void DrawBarChart(float x, float y, uint16 w, uint8 h, float value, int8 increase, bool8 legend, bool8 border, CRGBA c, CRGBA c2)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 206 |
| **Body Range** | `0x7ee5e4` .. `0x7ee91b` |

## Function Metadata

**Comment:**

sprite2d.cpp:499
DWARF DIE: 12a13f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ee5e4
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawBarChart(float x, float y, uint16 w, uint8 h, float value, int8 increase, bool8 legend, bool8 border, CRGBA c, CRGBA c2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: DrawRect @ 0x7ee91c | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: undefined8 | undefined8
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
 * TYPE: long | long
 * TYPE: CRGBA * | CRGBA
 * TYPE: UInt8 * | UInt8
 * TYPE: uint | uint
 */

/* sprite2d.cpp:499
   DWARF DIE: 12a13f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::DrawBarChart
               (float x,float y,uint16 w,uint8 h,float value,int8 increase,bool8 legend,bool8 border
               ,CRGBA c,CRGBA c2)

{
  long lVar1;
  CRGBA *rgba;
  UInt8 *pUVar2;
  uint uVar3;
  undefined1[12] in_register_00005004 [12];
  undefined1[16] auVar4 [16];
  undefined8 uVar7;
  undefined1[16] auVar5 [16];
  undefined1[16] auVar6 [16];
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CRGBA aCStack_d8 [2];
  CRect local_d0;
  CRGBA aCStack_b8 [4];
  long local_a8;
  
  auVar4._4_12_ = in_register_00005004;
  auVar4._0_4_ = x;
  pUVar2 = (UInt8 *)(ulong)(uint)c2.super_RwRGBA.super_RwRGBA_Base.field_0;
  rgba = (CRGBA *)(ulong)(uint)c.super_RwRGBA.super_RwRGBA_Base.field_0;
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  uVar7 = in_register_00005004._4_8_;
  auVar5._0_8_ = auVar4._0_8_;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
  if (value <= 0.0) {
    value = 0.0;
  }
  fVar8 = (float)w + x;
  auVar6._4_4_ = 0;
  auVar6._0_4_ = fVar8;
  uVar9 = 0;
  fVar10 = x + (float)w * (value / 100.0);
  fVar11 = (float)h + y;
  fVar12 = (float)NEON_fminnm(fVar10,fVar8);
  local_d0.left = x;
  local_d0.top = fVar11;
  local_d0.right = fVar12;
  local_d0.bottom = y;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  DrawRect(&local_d0,rgba);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_d0.left = fVar12;
  local_d0.top = fVar11;
  local_d0.right = fVar8;
  local_d0.bottom = y;
  CRGBA::CRGBA(aCStack_b8,(rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red >> 1,
               (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green >> 1,
               (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue >> 1,
               (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
  DrawRect(&local_d0,aCStack_b8);
  if (increase != '\0') {
    local_d0.left = fVar12 - (float)(int)increase;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_d0.top = fVar11;
    local_d0.right = fVar12;
    local_d0.bottom = y;
    CRGBA::CRGBA(aCStack_b8,*pUVar2,pUVar2[1],pUVar2[2],
                 (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    DrawRect(&local_d0,aCStack_b8);
  }
  if (border != '\0') {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fBorderWidth@[???] */
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    fVar12 = (float)RsGlobal.screenHeight / 448.0;
    if ((float)RsGlobal.screenHeight / 448.0 <= 1.0) {
      fVar12 = 1.0;
    }
    local_d0.top = fVar12 + y;
    local_d0.left = x;
    local_d0.right = fVar8;
    local_d0.bottom = y;
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',
                 (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    DrawRect(&local_d0,aCStack_b8);
    local_d0.top = fVar11 - fVar12;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_d0.left = x;
    local_d0.right = fVar8;
    local_d0.bottom = fVar11;
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',
                 (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    DrawRect(&local_d0,aCStack_b8);
    local_d0.right = fVar12 + x;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_d0.left = x;
    local_d0.top = fVar11;
    local_d0.bottom = y;
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',
                 (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    DrawRect(&local_d0,aCStack_b8);
    local_d0.right = fVar8 - fVar12;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_d0.left = fVar8;
    local_d0.top = fVar11;
    local_d0.bottom = y;
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',
                 (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    DrawRect(&local_d0,aCStack_b8);
  }
  if (legend != '\0') {
                    /* Begin: lexical_block_6
                       Unresolved local var: GxtChar[10] bufGxt@[DW_OP_breg31(sp): +16]
                       Unresolved local var: char[10] ttext@[DW_OP_breg31(sp): +40]
                       Unresolved local var: uint16 text_pos@[???] */
    sprintf((char *)aCStack_b8,"%d%%",(int)value);
    AsciiToGxtChar((Char *)aCStack_b8,(GxtChar *)&local_d0);
    auVar5._8_8_ = uVar7;
    CFont::SetWrapx((float)(float16)auVar5);
    auVar6._8_8_ = uVar9;
    CFont::SetRightJustifyWrap((float)(float16)auVar6);
    CRGBA::CRGBA(aCStack_d8,'\0','\0','\0',
                 (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    CFont::SetColor((RwRGBA)SUB84(aCStack_d8,0));
    CFont::SetEdge('\0');
    CFont::SetFontStyle('\x01');
    CFont::SetScale((float)(float16)ZEXT416((uint)((float)h * 0.04)));
    uVar3 = (uint)fVar10;
    if (x + 50.0 <= (float)uVar3) {
      CFont::SetOrientation('\x02');
    }
    else {
      CFont::SetOrientation('\x01');
      uVar3 = uVar3 + 5;
    }
    CFont::PrintString((float)(uVar3 & 0xffff),y + 2.0,(GxtChar *)&local_d0);
  }
  if (*(long *)(lVar1 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee5e4` | **INT_ZEXT** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053f, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7ee5e4` | **INT_ZEXT** | `(unique, 0x10000537, 8)` | `(unique, 0x10000533, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7ee5e4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3 | `0x7ee5e4` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 4 | `0x7ee5e4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ee5e4` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 6 | `0x7ee5e4` | **CAST** | `(register, 0x4030, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 7 | `0x7ee5e4` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 8 | `0x7ee5e4` | **CAST** | `(register, 0x4028, 8)` | `(unique, 0x10000543, 8)` | Type cast without changing bit representation |
| 9 | `0x7ee614` | **CALLOTHER** | `(unique, 0x100000fc, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x7ee618` | **INT_ADD** | `(unique, 0x1000054b, 8)` | `(unique, 0x100000fc, 8), (const, 0x28, 8)` | Integer addition |
| 11 | `0x7ee618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7ee618` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000054b, 8)` | Type cast without changing bit representation |
| 13 | `0x7ee648` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7ee648` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7ee654` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 16 | `0x7ee654` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5008, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ee654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ee654` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ee660` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 20 | `0x7ee660` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ee660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ee660` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ee670` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 24 | `0x7ee670` | **CBRANCH** | `` | `(ram, 0x7ee674, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7ee670` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7ee674` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001d3, 4)` | P-code operation |
| 27 | `0x7ee674` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7ee674` | **INT_ZEXT** | `(unique, 0x100001d3, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7ee678` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 30 | `0x7ee67c` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x100001d7, 4)` | P-code operation |
| 31 | `0x7ee67c` | **INT_ZEXT** | `(unique, 0x100001d7, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7ee680` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 33 | `0x7ee680` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x7ee680` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 35 | `0x7ee680` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ee680` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ee684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x7ee684` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x7ee688` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 40 | `0x7ee68c` | **CALLOTHER** | `(unique, 0x10000553, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5140, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x7ee68c` | **CAST** | `(register, 0x51e0, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| 42 | `0x7ee690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ee6a4` | **CALL** | `` | `(ram, 0x7ee91c, 8), (unique, 0x23700, 8), (register, 0x4028, 8)` | Direct function call |
| 44 | `0x7ee6a4` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ee6a4` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ee6a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004d7, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ee6a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100004ef, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ee6a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000503, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ee6a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000517, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ee6a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ee6a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ee6a4` | **COPY** | `(unique, 0x100004d7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 53 | `0x7ee6a4` | **COPY** | `(unique, 0x100004ef, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 54 | `0x7ee6a4` | **COPY** | `(unique, 0x10000503, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 55 | `0x7ee6a4` | **COPY** | `(unique, 0x10000517, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 56 | `0x7ee6b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 57 | `0x7ee6b0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ee6b0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ee6b0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ee6b0` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ee6b0` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ee6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x7ee6b4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ee6b4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ee6b4` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ee6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ee6b4` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ee6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7ee6b8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ee6b8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ee6b8` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ee6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000567, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ee6b8` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ee6bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x7ee6bc` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ee6bc` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ee6bc` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ee6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ee6bc` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ee6c0` | **INT_RIGHT** | `(unique, 0x100001cc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x7ee6c4` | **INT_RIGHT** | `(unique, 0x100001cd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x7ee6c8` | **INT_RIGHT** | `(unique, 0x100001ce, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7ee6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ee6d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x100001cc, 1), (u...` | Direct function call |
| 85 | `0x7ee6d0` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ee6d0` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ee6d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004db, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ee6d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100004f3, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ee6d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000507, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ee6d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000051b, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ee6d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ee6d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ee6d0` | **COPY** | `(unique, 0x100004db, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 94 | `0x7ee6d0` | **COPY** | `(unique, 0x100004f3, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 95 | `0x7ee6d0` | **COPY** | `(unique, 0x10000507, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 96 | `0x7ee6d0` | **COPY** | `(unique, 0x1000051b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 97 | `0x7ee6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ee6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ee6dc` | **CALL** | `` | `(ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 100 | `0x7ee6dc` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ee6dc` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ee6dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7ee6dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ee6dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7ee6dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ee6dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ee6dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ee6e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x7ee6e0` | **CBRANCH** | `` | `(ram, 0x7ee728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7ee6e4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4010, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x7ee6ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 112 | `0x7ee6f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 113 | `0x7ee704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x7ee704` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ee704` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ee704` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ee704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000577, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ee704` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ee708` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4030, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7ee708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x7ee70c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4030, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7ee70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x7ee710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 124 | `0x7ee714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ee718` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (uniq...` | Direct function call |
| 126 | `0x7ee718` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ee718` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ee718` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ee718` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100004f7, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ee718` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000050b, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ee718` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000051f, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ee718` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ee718` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ee718` | **COPY** | `(unique, 0x100004f7, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 135 | `0x7ee718` | **COPY** | `(unique, 0x1000050b, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 136 | `0x7ee718` | **COPY** | `(unique, 0x1000051f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 137 | `0x7ee71c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ee720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ee724` | **CALL** | `` | `(ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x7ee724` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ee724` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ee724` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ee724` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ee724` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ee724` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ee724` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ee724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ee728` | **MULTIEQUAL** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (register, 0x5128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7ee728` | **MULTIEQUAL** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (register, 0x5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7ee728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7ee728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7ee728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7ee728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7ee728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7ee728` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7ee72c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x7ee72c` | **CBRANCH** | `` | `(ram, 0x7ee814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7ee74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7ee754` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 160 | `0x7ee758` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 161 | `0x7ee75c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 162 | `0x7ee75c` | **CBRANCH** | `` | `(ram, 0x7ee760, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7ee75c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 164 | `0x7ee75c` | **COPY** | `(unique, 0x100004cf, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 165 | `0x7ee75c` | **COPY** | `(unique, 0x100004d3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 166 | `0x7ee760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 167 | `0x7ee760` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7ee768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x7ee768` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7ee768` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7ee768` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ee768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7ee768` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x7ee774` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 175 | `0x7ee774` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ee774` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ee774` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004df, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ee774` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ee774` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000050f, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ee774` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000523, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ee774` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ee774` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ee774` | **COPY** | `(unique, 0x100004df, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 184 | `0x7ee774` | **COPY** | `(unique, 0x1000050f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 185 | `0x7ee774` | **COPY** | `(unique, 0x10000523, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 186 | `0x7ee778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7ee77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7ee780` | **CALL** | `` | `(ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 189 | `0x7ee780` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ee780` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ee780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ee780` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ee780` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ee780` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ee780` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ee780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ee784` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 198 | `0x7ee790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x7ee790` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7ee790` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7ee790` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7ee790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000587, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7ee790` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ee794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ee7a4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 206 | `0x7ee7a4` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ee7a4` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7ee7a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004e3, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7ee7a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7ee7a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000513, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7ee7a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000527, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ee7a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ee7a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ee7a4` | **COPY** | `(unique, 0x100004e3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 215 | `0x7ee7a4` | **COPY** | `(unique, 0x10000513, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 216 | `0x7ee7a4` | **COPY** | `(unique, 0x10000527, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 217 | `0x7ee7a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7ee7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7ee7b0` | **CALL** | `` | `(ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 220 | `0x7ee7b0` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7ee7b0` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ee7b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ee7b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ee7b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ee7b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ee7b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ee7b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ee7b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 229 | `0x7ee7c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x7ee7c0` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ee7c0` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7ee7c0` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7ee7c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7ee7c0` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x7ee7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7ee7d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 237 | `0x7ee7d4` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ee7d4` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ee7d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004e7, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ee7d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100004fb, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ee7d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ee7d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000052b, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ee7d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ee7d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ee7d4` | **COPY** | `(unique, 0x100004e7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 246 | `0x7ee7d4` | **COPY** | `(unique, 0x100004fb, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 247 | `0x7ee7d4` | **COPY** | `(unique, 0x1000052b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 248 | `0x7ee7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7ee7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7ee7e0` | **CALL** | `` | `(ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 251 | `0x7ee7e0` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ee7e0` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ee7e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ee7e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ee7e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ee7e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ee7e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ee7e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ee7e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 260 | `0x7ee7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x7ee7f0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7ee7f0` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ee7f0` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7ee7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000597, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7ee7f0` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x7ee7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7ee804` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 268 | `0x7ee804` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7ee804` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7ee804` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004eb, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7ee804` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100004ff, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7ee804` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7ee804` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000052f, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7ee804` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ee804` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7ee804` | **COPY** | `(unique, 0x100004eb, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 277 | `0x7ee804` | **COPY** | `(unique, 0x100004ff, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 278 | `0x7ee804` | **COPY** | `(unique, 0x1000052f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 279 | `0x7ee808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7ee80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7ee810` | **CALL** | `` | `(ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 282 | `0x7ee810` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ee810` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7ee810` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ee810` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ee810` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ee810` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ee810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7ee810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7ee814` | **MULTIEQUAL** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (register, 0x5128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7ee814` | **MULTIEQUAL** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (register, 0x5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7ee814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7ee814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7ee814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7ee814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7ee814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7ee814` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7ee818` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x7ee818` | **CBRANCH** | `` | `(ram, 0x7ee8d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7ee820` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x51a0, 4)` | P-code operation |
| 301 | `0x7ee828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7ee82c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000059f, 8), (unique, 0x100001e5, 8),...` | Direct function call |
| 303 | `0x7ee82c` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7ee82c` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ee82c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ee82c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ee82c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ee82c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ee82c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7ee82c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7ee82c` | **COPY** | `(unique, 0x100001e5, 8)` | `(const, 0x83ae4a, 8)` | Direct copy/assignment of a value |
| 312 | `0x7ee82c` | **CAST** | `(unique, 0x1000059f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x7ee830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7ee834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7ee838` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100005a7, 8), (unique, 0x100005af, 8)` | Direct function call |
| 316 | `0x7ee838` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7ee838` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7ee838` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7ee838` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7ee838` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7ee838` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7ee838` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7ee838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7ee838` | **CAST** | `(unique, 0x100005a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x7ee838` | **CAST** | `(unique, 0x100005af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x7ee83c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 327 | `0x7ee83c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5128, 8)` | Direct copy/assignment of a value |
| 328 | `0x7ee840` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 329 | `0x7ee840` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005b7, 16)` | P-code operation |
| 330 | `0x7ee840` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ee840` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7ee840` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7ee840` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7ee840` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7ee840` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7ee840` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7ee840` | **CAST** | `(unique, 0x100005b7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 338 | `0x7ee844` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 339 | `0x7ee844` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5148, 8)` | Direct copy/assignment of a value |
| 340 | `0x7ee848` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 341 | `0x7ee848` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005c7, 16)` | P-code operation |
| 342 | `0x7ee848` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7ee848` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7ee848` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7ee848` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7ee848` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7ee848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7ee848` | **CAST** | `(unique, 0x100005c7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 349 | `0x7ee84c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x7ee84c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7ee84c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7ee84c` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7ee84c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7ee84c` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x7ee850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7ee860` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 357 | `0x7ee860` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7ee860` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7ee860` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7ee860` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ee860` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7ee860` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ee864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7ee868` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 365 | `0x7ee868` | **SUBPIECE** | `(unique, 0x100005df, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x7ee868` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7ee868` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7ee868` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7ee868` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7ee868` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7ee868` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7ee868` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| 373 | `0x7ee870` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 374 | `0x7ee870` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ee870` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7ee870` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7ee870` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7ee870` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7ee870` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7ee878` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 381 | `0x7ee878` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7ee878` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ee878` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7ee878` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7ee878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7ee878` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ee884` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 388 | `0x7ee884` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005e3, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x7ee884` | **CAST** | `(unique, 0x100005e3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 390 | `0x7ee888` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 391 | `0x7ee888` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005e7, 16)` | P-code operation |
| 392 | `0x7ee888` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7ee888` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7ee888` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7ee888` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7ee888` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7ee888` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7ee888` | **CAST** | `(unique, 0x100005e7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 399 | `0x7ee894` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5160, 4)` | P-code operation |
| 400 | `0x7ee898` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 401 | `0x7ee898` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 402 | `0x7ee89c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 403 | `0x7ee8a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 404 | `0x7ee8a4` | **CBRANCH** | `` | `(ram, 0x7ee8b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7ee8ac` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 406 | `0x7ee8ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7ee8ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7ee8ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7ee8ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7ee8ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ee8ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7ee8b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x5, 4)` | Integer addition |
| 413 | `0x7ee8b4` | **BRANCH** | `` | `(ram, 0x7ee8c0, 1)` | Unconditional jump to target address |
| 414 | `0x7ee8bc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 415 | `0x7ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7ee8bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7ee8c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xffff, 4)` | Bitwise AND |
| 422 | `0x7ee8c0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7ee8c0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7ee8c8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 430 | `0x7ee8c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 431 | `0x7ee8cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 432 | `0x7ee8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7ee8d4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 434 | `0x7ee8d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7ee8d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7ee8d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7ee8d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7ee8d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7ee8d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7ee8d4` | **CAST** | `(unique, 0x100005f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 441 | `0x7ee8d8` | **INT_ADD** | `(unique, 0x100005ff, 8)` | `(unique, 0x100000fc, 8), (const, 0x28, 8)` | Integer addition |
| 442 | `0x7ee8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x7ee8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7ee8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7ee8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7ee8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7ee8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7ee8d8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7ee8d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005ff, 8)` | Type cast without changing bit representation |
| 450 | `0x7ee8e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer inequality comparison (!=) |
| 451 | `0x7ee8e4` | **CBRANCH** | `` | `(ram, 0x7ee918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7ee914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 453 | `0x7ee914` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 454 | `0x7ee918` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 455 | `0x7ee918` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 456 | `0x7ee918` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7ee918` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7ee918` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7ee918` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7ee918` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7ee918` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7ee918` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| FLOAT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 140 | 4135 | 3995 |
| x | (register, 0x5000, 4) | ? | — | 133 | 4117 | 3984 |
| h | (register, 0x4008, 1) | ? | — | 3197 | 3197 | 0 |
| w | (register, 0x4000, 2) | ? | — | 3195 | 3195 | 0 |
| increase | (register, 0x4010, 1) | ? | — | 215 | 218 | 3 |
| value | (register, 0x5040, 4) | ? | — | 109 | 3077 | 2968 |
| value | (register, 0x51a0, 4) | ? | — | 122 | 3077 | 2955 |
| value | (register, 0x51a0, 4) | ? | — | 3077 | 3078 | 1 |
| border | (register, 0x4020, 1) | ? | — | 299 | 299 | 0 |
| legend | (register, 0x4018, 1) | ? | — | 534 | 534 | 0 |
| c2 | (register, 0x4030, 4) | ? | — | 4136 | 4136 | 0 |
| c | (register, 0x4028, 4) | ? | — | 4138 | 4138 | 0 |
| fVar12 | (unique, 0x100004cf, 4) | ? | — | 3119 | 4111 | 992 |
| fVar12 | (unique, 0x100004d3, 4) | ? | — | 3119 | 4112 | 993 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 235 | 4141 | 3906 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 357 | 3119 | 2762 |
| auVar6 | (register, 0x5000, 16) | ? | — | 1686 | 4155 | 2469 |
| auVar5 | (register, 0x5000, 16) | ? | — | 1684 | 4154 | 2470 |
| in_register_00005004 | (register, 0x5004, 12) | ? | — | 1650 | 4105 | 2455 |
| uVar7 | (register, 0x5008, 8) | ? | — | 1650 | 2322 | 672 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2338 | 4107 | 1769 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2337 | 2338 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2337 | 2352 | 15 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2336 | 2352 | 16 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2335 | 2336 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2334 | 2335 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2333 | 2334 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2332 | 2333 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2331 | 2332 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2330 | 2331 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2329 | 2330 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2329 | 2353 | 24 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2328 | 2353 | 25 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2327 | 2328 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2326 | 2353 | 27 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2325 | 2326 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2324 | 2325 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2323 | 2324 | 1 |
| uVar7 | (register, 0x5128, 8) | ? | — | 2322 | 2323 | 1 |
| fVar8 | (register, 0x5140, 4) | ? | — | 133 | 4128 | 3995 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2447 | 4108 | 1661 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2446 | 2447 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2445 | 2446 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2445 | 2460 | 15 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2444 | 2460 | 16 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2443 | 2444 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2442 | 2443 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2441 | 2442 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2440 | 2441 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2439 | 2440 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2438 | 2439 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2437 | 2438 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2437 | 2461 | 24 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2436 | 2461 | 25 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2435 | 2436 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2434 | 2461 | 27 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2433 | 2434 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 2432 | 2433 | 1 |
| uVar9 | (register, 0x5148, 8) | ? | — | 135 | 2432 | 2297 |
| fVar10 | (register, 0x5160, 4) | ? | — | 139 | 636 | 497 |
| local_d0 | (unique, 0x100004d7, 4) | ? | — | 3200 | 4113 | 913 |
| local_d0 | (unique, 0x100004db, 4) | ? | — | 3201 | 4114 | 913 |
| local_d0 | (unique, 0x100004df, 4) | ? | — | 3205 | 4115 | 910 |
| local_d0 | (unique, 0x100004e3, 4) | ? | — | 3207 | 4116 | 909 |
| local_d0 | (unique, 0x100004e7, 4) | ? | — | 3209 | 4117 | 908 |
| local_d0 | (unique, 0x100004eb, 4) | ? | — | 3211 | 4118 | 907 |
| local_d0 | (register, 0x5020, 4) | ? | — | 235 | 3203 | 2968 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3200 | 3200 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3201 | 3202 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3202 | 3229 | 27 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3203 | 3204 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3204 | 3229 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3228 | 3229 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3205 | 3206 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3206 | 3206 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3207 | 3208 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3208 | 3208 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3209 | 3210 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3210 | 3210 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3211 | 3212 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3212 | 3228 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3213 | 3228 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3213 | 3214 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3214 | 3215 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3215 | 3216 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3216 | 3217 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3217 | 3218 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3218 | 3219 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3219 | 3220 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3220 | 3221 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3221 | 3223 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3223 | 3227 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3222 | 3227 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3224 | 3227 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3224 | 3226 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3225 | 3226 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3225 | 3225 | 0 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 140 | 4133 | 3993 |
| local_a8 | (register, 0x4040, 8) | ? | — | 58 | 3326 | 3268 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3326 | 3327 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3327 | 3328 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3328 | 3329 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3329 | 3330 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3330 | 3357 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3331 | 3332 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3332 | 3357 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3333 | 3357 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3333 | 3334 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3334 | 3335 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3335 | 3336 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3336 | 3337 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3337 | 3338 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3338 | 3339 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3339 | 3340 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3340 | 3356 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3341 | 3356 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3341 | 3342 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3342 | 3343 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3343 | 3344 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3344 | 3345 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3345 | 3346 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3346 | 3347 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3347 | 3348 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3348 | 3349 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3349 | 3351 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3351 | 3355 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3350 | 3355 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3352 | 3355 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3352 | 3354 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 710 | 3354 | 2644 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3353 | 3353 | 0 |
| lVar1 | (unique, 0x100000fc, 8) | ? | — | 57 | 871 | 814 |
| rgba | (register, 0x4028, 8) | ? | — | 163 | 4139 | 3976 |
| pUVar2 | (register, 0x4030, 8) | ? | — | 263 | 4137 | 3874 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 670 | 3165 | 2495 |
| uVar3 | (register, 0x4098, 4) | ? | — | 675 | 3165 | 2490 |
| uVar3 | (register, 0x4098, 4) | ? | — | 636 | 3165 | 2529 |
| auVar4 | (register, 0x5000, 16) | ? | — | 1628 | 1649 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| h | typedef uint8 uchar | 1 |
| w | typedef uint16 word | 1 |
| increase | typedef int8 char | 1 |
| value | float | 3 |
| border | typedef bool8 uchar | 1 |
| legend | typedef bool8 uchar | 1 |
| c2 | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| c | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x51a0, 4) | 0x7ee674 | FLOAT_DIV@0x7ee678, TRUNC@0x7ee820 |
| fVar12 | (register, 0x51e0, 4) | 0x7ee760 | FLOAT_ADD@0x7ee760, FLOAT_SUB@0x7ee784, FLOAT_ADD@0x7ee7b4, FLOAT_SUB@0x7ee7e4 |
| uVar7 | (register, 0x5128, 8) | 0x7ee814 | INDIRECT@0x7ee82c |
| uVar7 | (register, 0x5128, 8) | 0x7ee728 | INDIRECT@0x7ee774, MULTIEQUAL@0x7ee814 |
| uVar9 | (register, 0x5148, 8) | 0x7ee814 | INDIRECT@0x7ee82c |
| uVar9 | (register, 0x5148, 8) | 0x7ee728 | INDIRECT@0x7ee774, MULTIEQUAL@0x7ee814 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ee728 | MULTIEQUAL@0x7ee814 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ee814 | INDIRECT@0x7ee82c, MULTIEQUAL@0x7ee8d8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ee8c0 | INDIRECT@0x7ee8d4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7ee8d8 | INDIRECT@0x7ee918 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7ee728 | INDIRECT@0x7ee774, MULTIEQUAL@0x7ee814 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7ee814 | INDIRECT@0x7ee82c, MULTIEQUAL@0x7ee8d8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7ee8c0 | INDIRECT@0x7ee8d4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7ee8d8 | INT_NOTEQUAL@0x7ee8e0, INDIRECT@0x7ee918 |
| uVar3 | (register, 0x4098, 4) | 0x7ee8c0 | INT_AND@0x7ee8c0 |

### SSA Def-Use Graph

Nodes: 138 | Edges: 324

## Decompiler AST

Nodes: 943 | Edges: 942

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ee5e4 | — |
| block_1 | BlockNode | B1 | 0x7ee670 | — |
| block_2 | BlockNode | B2 | 0x7ee674 | — |
| block_3 | BlockNode | B3 | 0x7ee6e4 | — |
| block_4 | BlockNode | B4 | 0x7ee728 | — |
| block_5 | BlockNode | B5 | 0x7ee730 | — |
| block_6 | BlockNode | B6 | 0x7ee75c | — |
| block_7 | BlockNode | B7 | 0x7ee760 | — |
| block_8 | BlockNode | B8 | 0x7ee814 | — |
| block_9 | BlockNode | B9 | 0x7ee81c | — |
| block_10 | BlockNode | B10 | 0x7ee8b8 | — |
| block_11 | BlockNode | B11 | 0x7ee8a8 | — |
| block_12 | BlockNode | B12 | 0x7ee8c0 | — |
| block_13 | BlockNode | B13 | 0x7ee8d8 | — |
| block_14 | BlockNode | B14 | 0x7ee8e8 | — |
| block_15 | BlockNode | B15 | 0x7ee918 | — |
| stmt_0 | StmtNode | assignment | 0x7ee5e4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000053f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ee5e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000537, 8) (unique, 0x10000533, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ee5e4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ee5e4 | 3 |
| expr_7 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ee5e4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ee5e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000533, 4) (register, 0x4030, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ee5e4 | 6 |
| expr_13 | ExprNode | (register, 0x4030, 8) (unique, 0x10000537, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ee5e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000053f, 4) (register, 0x4028, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ee5e4 | 8 |
| expr_17 | ExprNode | (register, 0x4028, 8) (unique, 0x10000543, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7ee614 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fc, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ee618 | 10 |
| expr_21 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100000fc, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7ee618 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ee618 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ee648 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ee648 | 14 |
| expr_29 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 12), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | call | 0x7ee654 | 15 |
| expr_31 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ee654 | 16 |
| expr_33 | ExprNode | (register, 0x5128, 8) (register, 0x5008, 8), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ee654 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x54, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ee654 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7ee660 | 19 |
| expr_39 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ee660 | 20 |
| expr_41 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ee660 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ee660 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ee670 | 23 |
| expr_47 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7ee670 | 24 |
| expr_49 | ExprNode | None (ram, 0x7ee674, 1), (unique, 0x177b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ee670 | 25 |
| expr_51 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ee674 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (unique, 0x100001d3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ee674 | 27 |
| expr_55 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x51a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ee674 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d3, 4) (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ee678 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ee67c | 30 |
| expr_61 | ExprNode | (register, 0x5180, 4) (unique, 0x100001d7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ee67c | 31 |
| expr_63 | ExprNode | (unique, 0x100001d7, 4) (register, 0x4008, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ee680 | 32 |
| expr_65 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ee680 | 33 |
| expr_67 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ee680 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ee680 | 35 |
| expr_71 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ee680 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ee684 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ee684 | 38 |
| expr_77 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ee688 | 39 |
| expr_79 | ExprNode | (register, 0x51c0, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7ee68c | 40 |
| expr_81 | ExprNode | (unique, 0x10000553, 4) (const, 0xa9, 4), (register, 0x5160, 4), (register, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x7ee68c | 41 |
| expr_83 | ExprNode | (register, 0x51e0, 4) (unique, 0x10000553, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ee690 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7ee6a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (register, 0x4028, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ee6a4 | 44 |
| expr_89 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0xa3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ee6a4 | 45 |
| expr_91 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0xa3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ee6a4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100004d7, 4), (const, 0xa3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ee6a4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100004ef, 4), (const, 0xa3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ee6a4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x10000503, 4), (const, 0xa3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ee6a4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10000517, 4), (const, 0xa3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ee6a4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ee6a4 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ee6a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100004d7, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ee6a4 | 53 |
| expr_107 | ExprNode | (unique, 0x100004ef, 4) (register, 0x51c0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ee6a4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000503, 4) (register, 0x51e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ee6a4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000517, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | load | 0x7ee6b0 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ee6b0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ee6b0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ee6b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ee6b0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000557, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ee6b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000557, 8) (unique, 0x100003e7, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x7ee6b4 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ee6b4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ee6b4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000356, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ee6b4 | 65 |
| expr_131 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ee6b4 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000055f, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ee6b4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100003ef, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x7ee6b8 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ee6b8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ee6b8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ee6b8 | 71 |
| expr_143 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ee6b8 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000567, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ee6b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100003ff, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x7ee6bc | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ee6bc | 75 |
| expr_151 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ee6bc | 76 |
| expr_153 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ee6bc | 77 |
| expr_155 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ee6bc | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056f, 8), (const, 0x3, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ee6bc | 79 |
| expr_159 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x1000040f, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ee6c0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001cc, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ee6c4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ee6c8 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ce, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ee6cc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7ee6d0 | 84 |
| expr_169 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x100001cc, 1), (uniq... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ee6d0 | 85 |
| expr_171 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0xc6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ee6d0 | 86 |
| expr_173 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0xc6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ee6d0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100004db, 4), (const, 0xc6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ee6d0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100004f3, 4), (const, 0xc6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ee6d0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x10000507, 4), (const, 0xc6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ee6d0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x1000051b, 4), (const, 0xc6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ee6d0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ee6d0 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ee6d0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004db, 4) (register, 0x51e0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ee6d0 | 94 |
| expr_189 | ExprNode | (unique, 0x100004f3, 4) (register, 0x51c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ee6d0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000507, 4) (register, 0x5140, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ee6d0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000051b, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ee6d4 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ee6d8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_198 | StmtNode | call | 0x7ee6dc | 99 |
| expr_199 | ExprNode | None (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ee6dc | 100 |
| expr_201 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0xd6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ee6dc | 101 |
| expr_203 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0xd6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ee6dc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xd6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ee6dc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xd6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ee6dc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ee6dc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xd6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ee6dc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xd6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ee6dc | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ee6e0 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x7ee6e0 | 109 |
| expr_219 | ExprNode | None (ram, 0x7ee728, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ee6e4 | 110 |
| expr_221 | ExprNode | (unique, 0x7c200, 4) (register, 0x4010, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ee6ec | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (unique, 0x7c200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ee6f4 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | load | 0x7ee704 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ee704 | 114 |
| expr_229 | ExprNode | (unique, 0x10000245, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ee704 | 115 |
| expr_231 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ee704 | 116 |
| expr_233 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ee704 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000577, 8), (const, 0x3, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ee704 | 118 |
| expr_237 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000041f, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ee708 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4030, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7ee708 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ee70c | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4030, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7ee70c | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7ee710 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ee714 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_250 | StmtNode | call | 0x7ee718 | 125 |
| expr_251 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique,... | — | — |
| stmt_252 | StmtNode | assignment | 0x7ee718 | 126 |
| expr_253 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x118, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ee718 | 127 |
| expr_255 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x118, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ee718 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5020, 4), (const, 0x118, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ee718 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100004f7, 4), (const, 0x118, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ee718 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x1000050b, 4), (const, 0x118, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ee718 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x1000051f, 4), (const, 0x118, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ee718 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x118, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ee718 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x118, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ee718 | 134 |
| expr_269 | ExprNode | (unique, 0x100004f7, 4) (register, 0x51c0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ee718 | 135 |
| expr_271 | ExprNode | (unique, 0x1000050b, 4) (register, 0x51e0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ee718 | 136 |
| expr_273 | ExprNode | (unique, 0x1000051f, 4) (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ee71c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ee720 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_278 | StmtNode | call | 0x7ee724 | 139 |
| expr_279 | ExprNode | None (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ee724 | 140 |
| expr_281 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x128, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ee724 | 141 |
| expr_283 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x128, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ee724 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x128, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ee724 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x128, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ee724 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x128, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ee724 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x128, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ee724 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x128, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ee724 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x128, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ee728 | 148 |
| expr_297 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (register, 0x5128, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ee728 | 149 |
| expr_299 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (register, 0x5148, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ee728 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x7ee728 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x7ee728 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x7ee728 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x7ee728 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x7ee728 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ee72c | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x7ee72c | 157 |
| expr_315 | ExprNode | None (ram, 0x7ee814, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ee74c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ee754 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ee758 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ee75c | 161 |
| expr_323 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x7ee75c | 162 |
| expr_325 | ExprNode | None (ram, 0x7ee760, 1), (unique, 0x177b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ee75c | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ee75c | 164 |
| expr_329 | ExprNode | (unique, 0x100004cf, 4) (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ee75c | 165 |
| expr_331 | ExprNode | (unique, 0x100004d3, 4) (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ee760 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ee760 | 167 |
| expr_335 | ExprNode | (register, 0x51e0, 4) (unique, 0x100004cf, 4), (unique, 0x100004d3, 4) | — | — |
| stmt_336 | StmtNode | load | 0x7ee768 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ee768 | 169 |
| expr_339 | ExprNode | (unique, 0x10000275, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ee768 | 170 |
| expr_341 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ee768 | 171 |
| expr_343 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ee768 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000057f, 8), (const, 0x3, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ee768 | 173 |
| expr_347 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x1000042f, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x7ee774 | 174 |
| expr_349 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_350 | StmtNode | assignment | 0x7ee774 | 175 |
| expr_351 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x176, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ee774 | 176 |
| expr_353 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x176, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ee774 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100004df, 4), (const, 0x176, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ee774 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5000, 4), (const, 0x176, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ee774 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x1000050f, 4), (const, 0x176, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ee774 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10000523, 4), (const, 0x176, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ee774 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x176, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ee774 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x176, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ee774 | 183 |
| expr_367 | ExprNode | (unique, 0x100004df, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ee774 | 184 |
| expr_369 | ExprNode | (unique, 0x1000050f, 4) (register, 0x5140, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ee774 | 185 |
| expr_371 | ExprNode | (unique, 0x10000523, 4) (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ee778 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ee77c | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_376 | StmtNode | call | 0x7ee780 | 188 |
| expr_377 | ExprNode | None (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ee780 | 189 |
| expr_379 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x186, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ee780 | 190 |
| expr_381 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x186, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ee780 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x186, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ee780 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x186, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ee780 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x186, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ee780 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x186, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ee780 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x186, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ee780 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x186, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ee784 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x51e0, 4) | — | — |
| stmt_396 | StmtNode | load | 0x7ee790 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ee790 | 199 |
| expr_399 | ExprNode | (unique, 0x10000295, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ee790 | 200 |
| expr_401 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ee790 | 201 |
| expr_403 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ee790 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000587, 8), (const, 0x3, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ee790 | 203 |
| expr_407 | ExprNode | (unique, 0x10000587, 8) (unique, 0x1000043f, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ee794 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_410 | StmtNode | call | 0x7ee7a4 | 205 |
| expr_411 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_412 | StmtNode | assignment | 0x7ee7a4 | 206 |
| expr_413 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x1a5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ee7a4 | 207 |
| expr_415 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x1a5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ee7a4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100004e3, 4), (const, 0x1a5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ee7a4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5000, 4), (const, 0x1a5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ee7a4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x10000513, 4), (const, 0x1a5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ee7a4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10000527, 4), (const, 0x1a5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ee7a4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ee7a4 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ee7a4 | 214 |
| expr_429 | ExprNode | (unique, 0x100004e3, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ee7a4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000513, 4) (register, 0x5140, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ee7a4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000527, 4) (register, 0x51c0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ee7a8 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ee7ac | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_438 | StmtNode | call | 0x7ee7b0 | 219 |
| expr_439 | ExprNode | None (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ee7b0 | 220 |
| expr_441 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x1b5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ee7b0 | 221 |
| expr_443 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x1b5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ee7b0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1b5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ee7b0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1b5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ee7b0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ee7b0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x1b5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ee7b0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1b5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ee7b0 | 227 |
| expr_455 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ee7b4 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | load | 0x7ee7c0 | 229 |
| expr_459 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ee7c0 | 230 |
| expr_461 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ee7c0 | 231 |
| expr_463 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ee7c0 | 232 |
| expr_465 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ee7c0 | 233 |
| expr_467 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000058f, 8), (const, 0x3, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ee7c0 | 234 |
| expr_469 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x1000044f, 8), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ee7c4 | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_472 | StmtNode | call | 0x7ee7d4 | 236 |
| expr_473 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_474 | StmtNode | assignment | 0x7ee7d4 | 237 |
| expr_475 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x1d4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ee7d4 | 238 |
| expr_477 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x1d4, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ee7d4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100004e7, 4), (const, 0x1d4, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ee7d4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100004fb, 4), (const, 0x1d4, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ee7d4 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ee5e4 | (unique, 0x10000543, 8) = int_zext((unique, 0x1000053f, 4)) | (unique, 0x10000543, 8) | (unique, 0x1000053f, 4) | inferred |
| 1 | 0x7ee5e4 | (unique, 0x10000537, 8) = int_zext((unique, 0x10000533, 4)) | (unique, 0x10000537, 8) | (unique, 0x10000533, 4) | inferred |
| 2 | 0x7ee5e4 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 3 | 0x7ee5e4 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 4 | 0x7ee5e4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x7ee5e4 | (unique, 0x10000533, 4) = cast((register, 0x4030, 4)) | (unique, 0x10000533, 4) | (register, 0x4030, 4) | inferred |
| 6 | 0x7ee5e4 | (register, 0x4030, 8) = cast((unique, 0x10000537, 8)) | (register, 0x4030, 8) | (unique, 0x10000537, 8) | inferred |
| 7 | 0x7ee5e4 | (unique, 0x1000053f, 4) = cast((register, 0x4028, 4)) | (unique, 0x1000053f, 4) | (register, 0x4028, 4) | inferred |
| 8 | 0x7ee5e4 | (register, 0x4028, 8) = cast((unique, 0x10000543, 8)) | (register, 0x4028, 8) | (unique, 0x10000543, 8) | inferred |
| 9 | 0x7ee614 | (unique, 0x100000fc, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000fc, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 10 | 0x7ee618 | (unique, 0x1000054b, 8) = (unique, 0x100000fc, 8) + (const, 0x28, 8) | (unique, 0x1000054b, 8) | (unique, 0x100000fc, 8), (const, 0x28, 8) | exact |
| 11 | 0x7ee618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7ee618 | (unique, 0xc200, 8) = cast((unique, 0x1000054b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054b, 8) | inferred |
| 13 | 0x7ee648 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 14 | 0x7ee648 | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 15 | 0x7ee654 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 16 | 0x7ee654 | (register, 0x5128, 8) = indirect((register, 0x5008, 8), (const, 0x54, 4)) | (register, 0x5128, 8) | (register, 0x5008, 8), (const, 0x54, 4) | inferred |
| 17 | 0x7ee654 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x54, 4) | inferred |
| 18 | 0x7ee654 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x54, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x54, 4) | inferred |
| 19 | 0x7ee660 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 20 | 0x7ee660 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x5a, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x5a, 4) | inferred |
| 21 | 0x7ee660 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5a, 4) | inferred |
| 22 | 0x7ee660 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5a, 4) | inferred |
| 23 | 0x7ee670 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7ee670 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ee674, 1) |  | (ram, 0x7ee674, 1), (unique, 0x177b00, 1) | inferred |
| 25 | 0x7ee670 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x7ee674 | (register, 0x5020, 4) = int2float((unique, 0x100001d3, 4)) | (register, 0x5020, 4) | (unique, 0x100001d3, 4) | inferred |
| 27 | 0x7ee674 | (register, 0x51a0, 4) = phi((register, 0x5040, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 28 | 0x7ee674 | (unique, 0x100001d3, 4) = int_zext((register, 0x4000, 2)) | (unique, 0x100001d3, 4) | (register, 0x4000, 2) | inferred |
| 29 | 0x7ee678 | (register, 0x5000, 4) = float_div((register, 0x51a0, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x42c80000, 4) | inferred |
| 30 | 0x7ee67c | (register, 0x5180, 4) = int2float((unique, 0x100001d7, 4)) | (register, 0x5180, 4) | (unique, 0x100001d7, 4) | inferred |
| 31 | 0x7ee67c | (unique, 0x100001d7, 4) = int_zext((register, 0x4008, 1)) | (unique, 0x100001d7, 4) | (register, 0x4008, 1) | inferred |
| 32 | 0x7ee680 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7ee680 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x7ee680 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7ee680 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7ee680 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 37 | 0x7ee684 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7ee684 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x7ee688 | (register, 0x51c0, 4) = float_add((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x7ee68c | (unique, 0x10000553, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (register, 0x5140, 4)) | (unique, 0x10000553, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 41 | 0x7ee68c | (register, 0x51e0, 4) = cast((unique, 0x10000553, 4)) | (register, 0x51e0, 4) | (unique, 0x10000553, 4) | inferred |
| 42 | 0x7ee690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 43 | 0x7ee6a4 | (ram, 0x7ee91c, 8)((unique, 0x23700, 8), (register, 0x4028, 8)) |  | (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (register, 0x4028, 8) | inferred |
| 44 | 0x7ee6a4 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0xa3, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0xa3, 4) | inferred |
| 45 | 0x7ee6a4 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0xa3, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0xa3, 4) | inferred |
| 46 | 0x7ee6a4 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100004d7, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100004d7, 4), (const, 0xa3, 4) | inferred |
| 47 | 0x7ee6a4 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100004ef, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100004ef, 4), (const, 0xa3, 4) | inferred |
| 48 | 0x7ee6a4 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x10000503, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10000503, 4), (const, 0xa3, 4) | inferred |
| 49 | 0x7ee6a4 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000517, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000517, 4), (const, 0xa3, 4) | inferred |
| 50 | 0x7ee6a4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa3, 4) | inferred |
| 51 | 0x7ee6a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa3, 4) | inferred |
| 52 | 0x7ee6a4 | (unique, 0x100004d7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004d7, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x7ee6a4 | (unique, 0x100004ef, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004ef, 4) | (register, 0x51c0, 4) | inferred |
| 54 | 0x7ee6a4 | (unique, 0x10000503, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000503, 4) | (register, 0x51e0, 4) | inferred |
| 55 | 0x7ee6a4 | (unique, 0x10000517, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000517, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x7ee6b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 57 | 0x7ee6b0 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ee6b0 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7ee6b0 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ee6b0 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ee6b0 | (unique, 0x10000557, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 4)) | (unique, 0x10000557, 8) | (unique, 0x100003e7, 8), (const, 0x0, 4) | inferred |
| 62 | 0x7ee6b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x7ee6b4 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7ee6b4 | (unique, 0x10000356, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ee6b4 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7ee6b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000055f, 8), (const, 0x1, 8) | inferred |
| 67 | 0x7ee6b4 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 4)) | (unique, 0x1000055f, 8) | (unique, 0x100003ef, 8), (const, 0x0, 4) | inferred |
| 68 | 0x7ee6b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7ee6b8 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7ee6b8 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7ee6b8 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7ee6b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000567, 8), (const, 0x2, 8) | inferred |
| 73 | 0x7ee6b8 | (unique, 0x10000567, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 4)) | (unique, 0x10000567, 8) | (unique, 0x100003ff, 8), (const, 0x0, 4) | inferred |
| 74 | 0x7ee6bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x7ee6bc | (unique, 0x1000021d, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7ee6bc | (unique, 0x10000376, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ee6bc | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ee6bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056f, 8), (const, 0x3, 8) | inferred |
| 79 | 0x7ee6bc | (unique, 0x1000056f, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 4)) | (unique, 0x1000056f, 8) | (unique, 0x1000040f, 8), (const, 0x0, 4) | inferred |
| 80 | 0x7ee6c0 | (unique, 0x100001cc, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001cc, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 81 | 0x7ee6c4 | (unique, 0x100001cd, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001cd, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 82 | 0x7ee6c8 | (unique, 0x100001ce, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001ce, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 83 | 0x7ee6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 84 | 0x7ee6d0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x100001cc, 1), (unique, 0x100001cd, 1), (unique, 0x100001ce, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x100001cc, 1), ... | inferred |
| 85 | 0x7ee6d0 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0xc6, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0xc6, 4) | inferred |
| 86 | 0x7ee6d0 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0xc6, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0xc6, 4) | inferred |
| 87 | 0x7ee6d0 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100004db, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100004db, 4), (const, 0xc6, 4) | inferred |
| 88 | 0x7ee6d0 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100004f3, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100004f3, 4), (const, 0xc6, 4) | inferred |
| 89 | 0x7ee6d0 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x10000507, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10000507, 4), (const, 0xc6, 4) | inferred |
| 90 | 0x7ee6d0 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x1000051b, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x1000051b, 4), (const, 0xc6, 4) | inferred |
| 91 | 0x7ee6d0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc6, 4) | inferred |
| 92 | 0x7ee6d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc6, 4) | inferred |
| 93 | 0x7ee6d0 | (unique, 0x100004db, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100004db, 4) | (register, 0x51e0, 4) | inferred |
| 94 | 0x7ee6d0 | (unique, 0x100004f3, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004f3, 4) | (register, 0x51c0, 4) | inferred |
| 95 | 0x7ee6d0 | (unique, 0x10000507, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000507, 4) | (register, 0x5140, 4) | inferred |
| 96 | 0x7ee6d0 | (unique, 0x1000051b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000051b, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x7ee6d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 98 | 0x7ee6d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 99 | 0x7ee6dc | (ram, 0x7ee91c, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x7ee6dc | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0xd6, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0xd6, 4) | inferred |
| 101 | 0x7ee6dc | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0xd6, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0xd6, 4) | inferred |
| 102 | 0x7ee6dc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xd6, 4) | inferred |
| 103 | 0x7ee6dc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xd6, 4) | inferred |
| 104 | 0x7ee6dc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd6, 4) | inferred |
| 105 | 0x7ee6dc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xd6, 4) | inferred |
| 106 | 0x7ee6dc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd6, 4) | inferred |
| 107 | 0x7ee6dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd6, 4) | inferred |
| 108 | 0x7ee6e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 109 | 0x7ee6e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7ee728, 1) |  | (ram, 0x7ee728, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x7ee6e4 | (unique, 0x7c200, 4) = int_sext((register, 0x4010, 1)) | (unique, 0x7c200, 4) | (register, 0x4010, 1) | inferred |
| 111 | 0x7ee6ec | (register, 0x5020, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5020, 4) | (unique, 0x7c200, 4) | inferred |
| 112 | 0x7ee6f4 | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x7ee704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x7ee704 | (unique, 0x10000245, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7ee704 | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7ee704 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7ee704 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000577, 8), (const, 0x3, 8) | inferred |
| 118 | 0x7ee704 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 4)) | (unique, 0x10000577, 8) | (unique, 0x1000041f, 8), (const, 0x0, 4) | inferred |
| 119 | 0x7ee708 | (unique, 0xbc00, 8) = ptradd((register, 0x4030, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4030, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 120 | 0x7ee708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x7ee70c | (unique, 0xbc00, 8) = ptradd((register, 0x4030, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4030, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 122 | 0x7ee70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x7ee710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 124 | 0x7ee714 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 125 | 0x7ee718 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (un... | inferred |
| 126 | 0x7ee718 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x118, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x118, 4) | inferred |
| 127 | 0x7ee718 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x118, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x118, 4) | inferred |
| 128 | 0x7ee718 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5020, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5020, 4), (const, 0x118, 4) | inferred |
| 129 | 0x7ee718 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100004f7, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100004f7, 4), (const, 0x118, 4) | inferred |
| 130 | 0x7ee718 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x1000050b, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x1000050b, 4), (const, 0x118, 4) | inferred |
| 131 | 0x7ee718 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x1000051f, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x1000051f, 4), (const, 0x118, 4) | inferred |
| 132 | 0x7ee718 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x118, 4) | inferred |
| 133 | 0x7ee718 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x118, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x118, 4) | inferred |
| 134 | 0x7ee718 | (unique, 0x100004f7, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004f7, 4) | (register, 0x51c0, 4) | inferred |
| 135 | 0x7ee718 | (unique, 0x1000050b, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000050b, 4) | (register, 0x51e0, 4) | inferred |
| 136 | 0x7ee718 | (unique, 0x1000051f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000051f, 4) | (register, 0x5020, 4) | inferred |
| 137 | 0x7ee71c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 138 | 0x7ee720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 139 | 0x7ee724 | (ram, 0x7ee91c, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x7ee724 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x128, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x128, 4) | inferred |
| 141 | 0x7ee724 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x128, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x128, 4) | inferred |
| 142 | 0x7ee724 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x128, 4) | inferred |
| 143 | 0x7ee724 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x128, 4) | inferred |
| 144 | 0x7ee724 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x128, 4) | inferred |
| 145 | 0x7ee724 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x128, 4) | inferred |
| 146 | 0x7ee724 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x128, 4) | inferred |
| 147 | 0x7ee724 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x128, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x128, 4) | inferred |
| 148 | 0x7ee728 | (register, 0x5128, 8) = phi((register, 0x5128, 8), (register, 0x5128, 8)) | (register, 0x5128, 8) | (register, 0x5128, 8), (register, 0x5128, 8) | inferred |
| 149 | 0x7ee728 | (register, 0x5148, 8) = phi((register, 0x5148, 8), (register, 0x5148, 8)) | (register, 0x5148, 8) | (register, 0x5148, 8), (register, 0x5148, 8) | inferred |
| 150 | 0x7ee728 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 151 | 0x7ee728 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 152 | 0x7ee728 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 153 | 0x7ee728 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 154 | 0x7ee728 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 155 | 0x7ee728 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 156 | 0x7ee72c | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 157 | 0x7ee72c | if ((unique, 0x31500, 1)) goto (ram, 0x7ee814, 1) |  | (ram, 0x7ee814, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x7ee74c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 159 | 0x7ee754 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 160 | 0x7ee758 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 161 | 0x7ee75c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 162 | 0x7ee75c | if ((unique, 0x177b00, 1)) goto (ram, 0x7ee760, 1) |  | (ram, 0x7ee760, 1), (unique, 0x177b00, 1) | inferred |
| 163 | 0x7ee75c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 164 | 0x7ee75c | (unique, 0x100004cf, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004cf, 4) | (register, 0x5020, 4) | inferred |
| 165 | 0x7ee75c | (unique, 0x100004d3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004d3, 4) | (register, 0x5000, 4) | inferred |
| 166 | 0x7ee760 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x7ee760 | (register, 0x51e0, 4) = phi((unique, 0x100004cf, 4), (unique, 0x100004d3, 4)) | (register, 0x51e0, 4) | (unique, 0x100004cf, 4), (unique, 0x100004d3, 4) | inferred |
| 168 | 0x7ee768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x7ee768 | (unique, 0x10000275, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7ee768 | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7ee768 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7ee768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000057f, 8), (const, 0x3, 8) | inferred |
| 173 | 0x7ee768 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 4)) | (unique, 0x1000057f, 8) | (unique, 0x1000042f, 8), (const, 0x0, 4) | inferred |
| 174 | 0x7ee774 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 175 | 0x7ee774 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x176, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x176, 4) | inferred |
| 176 | 0x7ee774 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x176, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x176, 4) | inferred |
| 177 | 0x7ee774 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100004df, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100004df, 4), (const, 0x176, 4) | inferred |
| 178 | 0x7ee774 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5000, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4), (const, 0x176, 4) | inferred |
| 179 | 0x7ee774 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x1000050f, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x1000050f, 4), (const, 0x176, 4) | inferred |
| 180 | 0x7ee774 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000523, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000523, 4), (const, 0x176, 4) | inferred |
| 181 | 0x7ee774 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x176, 4) | inferred |
| 182 | 0x7ee774 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x176, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x176, 4) | inferred |
| 183 | 0x7ee774 | (unique, 0x100004df, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004df, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x7ee774 | (unique, 0x1000050f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000050f, 4) | (register, 0x5140, 4) | inferred |
| 185 | 0x7ee774 | (unique, 0x10000523, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000523, 4) | (register, 0x5020, 4) | inferred |
| 186 | 0x7ee778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 187 | 0x7ee77c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 188 | 0x7ee780 | (ram, 0x7ee91c, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x7ee780 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x186, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x186, 4) | inferred |
| 190 | 0x7ee780 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x186, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x186, 4) | inferred |
| 191 | 0x7ee780 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x186, 4) | inferred |
| 192 | 0x7ee780 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x186, 4) | inferred |
| 193 | 0x7ee780 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x186, 4) | inferred |
| 194 | 0x7ee780 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x186, 4) | inferred |
| 195 | 0x7ee780 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x186, 4) | inferred |
| 196 | 0x7ee780 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x186, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x186, 4) | inferred |
| 197 | 0x7ee784 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 198 | 0x7ee790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x7ee790 | (unique, 0x10000295, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7ee790 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7ee790 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7ee790 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000587, 8), (const, 0x3, 8) | inferred |
| 203 | 0x7ee790 | (unique, 0x10000587, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 4)) | (unique, 0x10000587, 8) | (unique, 0x1000043f, 8), (const, 0x0, 4) | inferred |
| 204 | 0x7ee794 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 205 | 0x7ee7a4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 206 | 0x7ee7a4 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x1a5, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x1a5, 4) | inferred |
| 207 | 0x7ee7a4 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x1a5, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x1a5, 4) | inferred |
| 208 | 0x7ee7a4 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100004e3, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100004e3, 4), (const, 0x1a5, 4) | inferred |
| 209 | 0x7ee7a4 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5000, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4), (const, 0x1a5, 4) | inferred |
| 210 | 0x7ee7a4 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x10000513, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10000513, 4), (const, 0x1a5, 4) | inferred |
| 211 | 0x7ee7a4 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000527, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000527, 4), (const, 0x1a5, 4) | inferred |
| 212 | 0x7ee7a4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4) | inferred |
| 213 | 0x7ee7a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a5, 4) | inferred |
| 214 | 0x7ee7a4 | (unique, 0x100004e3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004e3, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x7ee7a4 | (unique, 0x10000513, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000513, 4) | (register, 0x5140, 4) | inferred |
| 216 | 0x7ee7a4 | (unique, 0x10000527, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000527, 4) | (register, 0x51c0, 4) | inferred |
| 217 | 0x7ee7a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 218 | 0x7ee7ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 219 | 0x7ee7b0 | (ram, 0x7ee91c, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 220 | 0x7ee7b0 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x1b5, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x1b5, 4) | inferred |
| 221 | 0x7ee7b0 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x1b5, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x1b5, 4) | inferred |
| 222 | 0x7ee7b0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1b5, 4) | inferred |
| 223 | 0x7ee7b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1b5, 4) | inferred |
| 224 | 0x7ee7b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4) | inferred |
| 225 | 0x7ee7b0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1b5, 4) | inferred |
| 226 | 0x7ee7b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1b5, 4) | inferred |
| 227 | 0x7ee7b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b5, 4) | inferred |
| 228 | 0x7ee7b4 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x7ee7c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x7ee7c0 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7ee7c0 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7ee7c0 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7ee7c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058f, 8), (const, 0x3, 8) | inferred |
| 234 | 0x7ee7c0 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 4)) | (unique, 0x1000058f, 8) | (unique, 0x1000044f, 8), (const, 0x0, 4) | inferred |
| 235 | 0x7ee7c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 236 | 0x7ee7d4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 237 | 0x7ee7d4 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x1d4, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x1d4, 4) | inferred |
| 238 | 0x7ee7d4 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x1d4, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x1d4, 4) | inferred |
| 239 | 0x7ee7d4 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100004e7, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100004e7, 4), (const, 0x1d4, 4) | inferred |
| 240 | 0x7ee7d4 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100004fb, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100004fb, 4), (const, 0x1d4, 4) | inferred |
| 241 | 0x7ee7d4 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x1d4, 4) | inferred |
| 242 | 0x7ee7d4 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x1000052b, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x1000052b, 4), (const, 0x1d4, 4) | inferred |
| 243 | 0x7ee7d4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d4, 4) | inferred |
| 244 | 0x7ee7d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d4, 4) | inferred |
| 245 | 0x7ee7d4 | (unique, 0x100004e7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004e7, 4) | (register, 0x5000, 4) | inferred |
| 246 | 0x7ee7d4 | (unique, 0x100004fb, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004fb, 4) | (register, 0x51c0, 4) | inferred |
| 247 | 0x7ee7d4 | (unique, 0x1000052b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000052b, 4) | (register, 0x5020, 4) | inferred |
| 248 | 0x7ee7d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 249 | 0x7ee7dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 250 | 0x7ee7e0 | (ram, 0x7ee91c, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 251 | 0x7ee7e0 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x1e4, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x1e4, 4) | inferred |
| 252 | 0x7ee7e0 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x1e4, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x1e4, 4) | inferred |
| 253 | 0x7ee7e0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e4, 4) | inferred |
| 254 | 0x7ee7e0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1e4, 4) | inferred |
| 255 | 0x7ee7e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1e4, 4) | inferred |
| 256 | 0x7ee7e0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1e4, 4) | inferred |
| 257 | 0x7ee7e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1e4, 4) | inferred |
| 258 | 0x7ee7e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e4, 4) | inferred |
| 259 | 0x7ee7e4 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x51e0, 4) | inferred |
| 260 | 0x7ee7f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x7ee7f0 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7ee7f0 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7ee7f0 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7ee7f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000597, 8), (const, 0x3, 8) | inferred |
| 265 | 0x7ee7f0 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 4)) | (unique, 0x10000597, 8) | (unique, 0x1000045f, 8), (const, 0x0, 4) | inferred |
| 266 | 0x7ee7f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 267 | 0x7ee804 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 268 | 0x7ee804 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x203, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x203, 4) | inferred |
| 269 | 0x7ee804 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x203, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x203, 4) | inferred |
| 270 | 0x7ee804 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100004eb, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100004eb, 4), (const, 0x203, 4) | inferred |
| 271 | 0x7ee804 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100004ff, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100004ff, 4), (const, 0x203, 4) | inferred |
| 272 | 0x7ee804 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x203, 4) | inferred |
| 273 | 0x7ee804 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x1000052f, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x1000052f, 4), (const, 0x203, 4) | inferred |
| 274 | 0x7ee804 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x203, 4) | inferred |
| 275 | 0x7ee804 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x203, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x203, 4) | inferred |
| 276 | 0x7ee804 | (unique, 0x100004eb, 4) = copy((register, 0x5140, 4)) | (unique, 0x100004eb, 4) | (register, 0x5140, 4) | inferred |
| 277 | 0x7ee804 | (unique, 0x100004ff, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004ff, 4) | (register, 0x51c0, 4) | inferred |
| 278 | 0x7ee804 | (unique, 0x1000052f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000052f, 4) | (register, 0x5020, 4) | inferred |
| 279 | 0x7ee808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 280 | 0x7ee80c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 281 | 0x7ee810 | (ram, 0x7ee91c, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x7ee91c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x7ee810 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x213, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x213, 4) | inferred |
| 283 | 0x7ee810 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x213, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x213, 4) | inferred |
| 284 | 0x7ee810 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x213, 4) | inferred |
| 285 | 0x7ee810 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x213, 4) | inferred |
| 286 | 0x7ee810 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x213, 4) | inferred |
| 287 | 0x7ee810 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x213, 4) | inferred |
| 288 | 0x7ee810 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x213, 4) | inferred |
| 289 | 0x7ee810 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x213, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x213, 4) | inferred |
| 290 | 0x7ee814 | (register, 0x5128, 8) = phi((register, 0x5128, 8), (register, 0x5128, 8)) | (register, 0x5128, 8) | (register, 0x5128, 8), (register, 0x5128, 8) | inferred |
| 291 | 0x7ee814 | (register, 0x5148, 8) = phi((register, 0x5148, 8), (register, 0x5148, 8)) | (register, 0x5148, 8) | (register, 0x5148, 8), (register, 0x5148, 8) | inferred |
| 292 | 0x7ee814 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 293 | 0x7ee814 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 294 | 0x7ee814 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 295 | 0x7ee814 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 296 | 0x7ee814 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 297 | 0x7ee814 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 298 | 0x7ee818 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 299 | 0x7ee818 | if ((unique, 0x31500, 1)) goto (ram, 0x7ee8d8, 1) |  | (ram, 0x7ee8d8, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x7ee820 | (register, 0x4010, 4) = trunc((register, 0x51a0, 4)) | (register, 0x4010, 4) | (register, 0x51a0, 4) | inferred |
| 301 | 0x7ee828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 302 | 0x7ee82c | (ram, 0x32ef30, 8)((unique, 0x1000059f, 8), (unique, 0x100001e5, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000059f, 8), (unique, 0x100001e5, 8... | inferred |
| 303 | 0x7ee82c | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x22a, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x22a, 4) | inferred |
| 304 | 0x7ee82c | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x22a, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x22a, 4) | inferred |
| 305 | 0x7ee82c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x22a, 4) | inferred |
| 306 | 0x7ee82c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x22a, 4) | inferred |
| 307 | 0x7ee82c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x22a, 4) | inferred |
| 308 | 0x7ee82c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x22a, 4) | inferred |
| 309 | 0x7ee82c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x22a, 4) | inferred |
| 310 | 0x7ee82c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22a, 4) | inferred |
| 311 | 0x7ee82c | (unique, 0x100001e5, 8) = copy((const, 0x83ae4a, 8)) | (unique, 0x100001e5, 8) | (const, 0x83ae4a, 8) | inferred |
| 312 | 0x7ee82c | (unique, 0x1000059f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059f, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x7ee830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 314 | 0x7ee834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 315 | 0x7ee838 | (ram, 0x325eb0, 8)((unique, 0x100005a7, 8), (unique, 0x100005af, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100005a7, 8), (unique, 0x100005af, 8) | inferred |
| 316 | 0x7ee838 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x23a, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x23a, 4) | inferred |
| 317 | 0x7ee838 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x23a, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x23a, 4) | inferred |
| 318 | 0x7ee838 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x23a, 4) | inferred |
| 319 | 0x7ee838 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x23a, 4) | inferred |
| 320 | 0x7ee838 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23a, 4) | inferred |
| 321 | 0x7ee838 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x23a, 4) | inferred |
| 322 | 0x7ee838 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x23a, 4) | inferred |
| 323 | 0x7ee838 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23a, 4) | inferred |
| 324 | 0x7ee838 | (unique, 0x100005a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a7, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x7ee838 | (unique, 0x100005af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005af, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x7ee83c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 327 | 0x7ee83c | (register, 0x5008, 8) = copy((register, 0x5128, 8)) | (register, 0x5008, 8) | (register, 0x5128, 8) | inferred |
| 328 | 0x7ee840 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 329 | 0x7ee840 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005b7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005b7, 16) | inferred |
| 330 | 0x7ee840 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x23f, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x23f, 4) | inferred |
| 331 | 0x7ee840 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x23f, 4) | inferred |
| 332 | 0x7ee840 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x23f, 4) | inferred |
| 333 | 0x7ee840 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23f, 4) | inferred |
| 334 | 0x7ee840 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x23f, 4) | inferred |
| 335 | 0x7ee840 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x23f, 4) | inferred |
| 336 | 0x7ee840 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23f, 4) | inferred |
| 337 | 0x7ee840 | (unique, 0x100005b7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005b7, 16) | (register, 0x5000, 16) | inferred |
| 338 | 0x7ee844 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 339 | 0x7ee844 | (register, 0x5008, 8) = copy((register, 0x5148, 8)) | (register, 0x5008, 8) | (register, 0x5148, 8) | inferred |
| 340 | 0x7ee848 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 341 | 0x7ee848 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005c7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005c7, 16) | inferred |
| 342 | 0x7ee848 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x244, 4) | inferred |
| 343 | 0x7ee848 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x244, 4) | inferred |
| 344 | 0x7ee848 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x244, 4) | inferred |
| 345 | 0x7ee848 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x244, 4) | inferred |
| 346 | 0x7ee848 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x244, 4) | inferred |
| 347 | 0x7ee848 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x244, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x244, 4) | inferred |
| 348 | 0x7ee848 | (unique, 0x100005c7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005c7, 16) | (register, 0x5000, 16) | inferred |
| 349 | 0x7ee84c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 350 | 0x7ee84c | (unique, 0x10000325, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7ee84c | (unique, 0x100003d6, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7ee84c | (unique, 0x1000046f, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7ee84c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d7, 8), (const, 0x3, 8) | inferred |
| 354 | 0x7ee84c | (unique, 0x100005d7, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 4)) | (unique, 0x100005d7, 8) | (unique, 0x1000046f, 8), (const, 0x0, 4) | inferred |
| 355 | 0x7ee850 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 356 | 0x7ee860 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 357 | 0x7ee860 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x256, 4) | inferred |
| 358 | 0x7ee860 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x256, 4) | inferred |
| 359 | 0x7ee860 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x256, 4) | inferred |
| 360 | 0x7ee860 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x256, 4) | inferred |
| 361 | 0x7ee860 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x256, 4) | inferred |
| 362 | 0x7ee860 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x256, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x256, 4) | inferred |
| 363 | 0x7ee864 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 364 | 0x7ee868 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 365 | 0x7ee868 | (unique, 0x100005df, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005df, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 366 | 0x7ee868 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x25f, 4) | inferred |
| 367 | 0x7ee868 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x25f, 4) | inferred |
| 368 | 0x7ee868 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x25f, 4) | inferred |
| 369 | 0x7ee868 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x25f, 4) | inferred |
| 370 | 0x7ee868 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x25f, 4) | inferred |
| 371 | 0x7ee868 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25f, 4) | inferred |
| 372 | 0x7ee868 | (register, 0x4000, 4) = cast((unique, 0x100005df, 4)) | (register, 0x4000, 4) | (unique, 0x100005df, 4) | inferred |
| 373 | 0x7ee870 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 374 | 0x7ee870 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x263, 4) | inferred |
| 375 | 0x7ee870 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x263, 4) | inferred |
| 376 | 0x7ee870 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x263, 4) | inferred |
| 377 | 0x7ee870 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x263, 4) | inferred |
| 378 | 0x7ee870 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x263, 4) | inferred |
| 379 | 0x7ee870 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x263, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x263, 4) | inferred |
| 380 | 0x7ee878 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 381 | 0x7ee878 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x266, 4) | inferred |
| 382 | 0x7ee878 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x266, 4) | inferred |
| 383 | 0x7ee878 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x266, 4) | inferred |
| 384 | 0x7ee878 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x266, 4) | inferred |
| 385 | 0x7ee878 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x266, 4) | inferred |
| 386 | 0x7ee878 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x266, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x266, 4) | inferred |
| 387 | 0x7ee884 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (const, 0x3d23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x3d23d70a, 4) | inferred |
| 388 | 0x7ee884 | (register, 0x5000, 16) = int_zext((unique, 0x100005e3, 4)) | (register, 0x5000, 16) | (unique, 0x100005e3, 4) | inferred |
| 389 | 0x7ee884 | (unique, 0x100005e3, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005e3, 4) | (register, 0x5000, 4) | inferred |
| 390 | 0x7ee888 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 391 | 0x7ee888 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005e7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005e7, 16) | inferred |
| 392 | 0x7ee888 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x274, 4) | inferred |
| 393 | 0x7ee888 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x274, 4) | inferred |
| 394 | 0x7ee888 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x274, 4) | inferred |
| 395 | 0x7ee888 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x274, 4) | inferred |
| 396 | 0x7ee888 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x274, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x274, 4) | inferred |
| 397 | 0x7ee888 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x274, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x274, 4) | inferred |
| 398 | 0x7ee888 | (unique, 0x100005e7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005e7, 16) | (register, 0x5000, 16) | inferred |
| 399 | 0x7ee894 | (register, 0x4098, 4) = trunc((register, 0x5160, 4)) | (register, 0x4098, 4) | (register, 0x5160, 4) | inferred |
| 400 | 0x7ee898 | (unique, 0x2b9700, 8) = int_zext((register, 0x4098, 4)) | (unique, 0x2b9700, 8) | (register, 0x4098, 4) | inferred |
| 401 | 0x7ee898 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 402 | 0x7ee89c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 403 | 0x7ee8a4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 404 | 0x7ee8a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ee8b8, 1) |  | (ram, 0x7ee8b8, 1), (unique, 0x2b00, 1) | inferred |
| 405 | 0x7ee8ac | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 406 | 0x7ee8ac | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x29a, 4) | inferred |
| 407 | 0x7ee8ac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x29a, 4) | inferred |
| 408 | 0x7ee8ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x29a, 4) | inferred |
| 409 | 0x7ee8ac | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x29a, 4) | inferred |
| 410 | 0x7ee8ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x29a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x29a, 4) | inferred |
| 411 | 0x7ee8ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29a, 4) | inferred |
| 412 | 0x7ee8b0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x5, 4) | exact |
| 413 | 0x7ee8b4 | branch((ram, 0x7ee8c0, 1)) |  | (ram, 0x7ee8c0, 1) | inferred |
| 414 | 0x7ee8bc | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 415 | 0x7ee8bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x324, 4) | inferred |
| 416 | 0x7ee8bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x324, 4) | inferred |
| 417 | 0x7ee8bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x324, 4) | inferred |
| 418 | 0x7ee8bc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x324, 4) | inferred |
| 419 | 0x7ee8bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x324, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x324, 4) | inferred |
| 420 | 0x7ee8bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x324, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x324, 4) | inferred |
| 421 | 0x7ee8c0 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0xffff, 4) | inferred |
| 422 | 0x7ee8c0 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 423 | 0x7ee8c0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 424 | 0x7ee8c0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 425 | 0x7ee8c0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 426 | 0x7ee8c0 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 427 | 0x7ee8c0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 428 | 0x7ee8c0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 429 | 0x7ee8c8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 430 | 0x7ee8c8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 431 | 0x7ee8cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 432 | 0x7ee8d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 433 | 0x7ee8d4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x100005f7, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 434 | 0x7ee8d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2bd, 4) | inferred |
| 435 | 0x7ee8d4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2bd, 4) | inferred |
| 436 | 0x7ee8d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2bd, 4) | inferred |
| 437 | 0x7ee8d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2bd, 4) | inferred |
| 438 | 0x7ee8d4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2bd, 4) | inferred |
| 439 | 0x7ee8d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2bd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2bd, 4) | inferred |
| 440 | 0x7ee8d4 | (unique, 0x100005f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f7, 8) | (unique, 0x23700, 8) | inferred |
| 441 | 0x7ee8d8 | (unique, 0x100005ff, 8) = (unique, 0x100000fc, 8) + (const, 0x28, 8) | (unique, 0x100005ff, 8) | (unique, 0x100000fc, 8), (const, 0x28, 8) | exact |
| 442 | 0x7ee8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x7ee8d8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 444 | 0x7ee8d8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 445 | 0x7ee8d8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 446 | 0x7ee8d8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 447 | 0x7ee8d8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 448 | 0x7ee8d8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 449 | 0x7ee8d8 | (unique, 0xc200, 8) = cast((unique, 0x100005ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ff, 8) | inferred |
| 450 | 0x7ee8e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 451 | 0x7ee8e4 | if ((register, 0x108, 1)) goto (ram, 0x7ee918, 1) |  | (ram, 0x7ee918, 1), (register, 0x108, 1) | inferred |
| 452 | 0x7ee914 | return  |  | (const, 0x0, 8) | inferred |
| 453 | 0x7ee914 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 454 | 0x7ee918 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 455 | 0x7ee918 | return  |  | (const, 0x1, 4) | inferred |
| 456 | 0x7ee918 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x31f, 4) | inferred |
| 457 | 0x7ee918 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x31f, 4) | inferred |
| 458 | 0x7ee918 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x31f, 4) | inferred |
| 459 | 0x7ee918 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x31f, 4) | inferred |
| 460 | 0x7ee918 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x31f, 4) | inferred |
| 461 | 0x7ee918 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31f, 4) | inferred |
| 462 | 0x7ee918 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee5e4\n0x7ee670"]
    BB1["Block 1\n0x7ee670\n0x7ee670"]
    BB2["Block 2\n0x7ee674\n0x7ee6e0"]
    BB3["Block 3\n0x7ee6e4\n0x7ee724"]
    BB4["Block 4\n0x7ee728\n0x7ee72c"]
    BB5["Block 5\n0x7ee730\n0x7ee75c"]
    BB6["Block 6\n0x7ee75c\n0x7ee75c"]
    BB7["Block 7\n0x7ee760\n0x7ee810"]
    BB8["Block 8\n0x7ee814\n0x7ee818"]
    BB9["Block 9\n0x7ee81c\n0x7ee8a4"]
    BB10["Block 10\n0x7ee8b8\n0x7ee8bc"]
    BB11["Block 11\n0x7ee8a8\n0x7ee8b4"]
    BB12["Block 12\n0x7ee8c0\n0x7ee8d4"]
    BB13["Block 13\n0x7ee8d8\n0x7ee8e4"]
    BB14["Block 14\n0x7ee8e8\n0x7ee914"]
    BB15["Block 15\n0x7ee918\n0x7ee918"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee5e4 | 0x7ee670 | 0 | 2 |
| 1 | 0x7ee670 | 0x7ee670 | 1 | 1 |
| 2 | 0x7ee674 | 0x7ee6e0 | 2 | 2 |
| 3 | 0x7ee6e4 | 0x7ee724 | 1 | 1 |
| 4 | 0x7ee728 | 0x7ee72c | 2 | 2 |
| 5 | 0x7ee730 | 0x7ee75c | 1 | 2 |
| 6 | 0x7ee75c | 0x7ee75c | 1 | 1 |
| 7 | 0x7ee760 | 0x7ee810 | 2 | 1 |
| 8 | 0x7ee814 | 0x7ee818 | 2 | 2 |
| 9 | 0x7ee81c | 0x7ee8a4 | 1 | 2 |
| 10 | 0x7ee8b8 | 0x7ee8bc | 1 | 1 |
| 11 | 0x7ee8a8 | 0x7ee8b4 | 1 | 1 |
| 12 | 0x7ee8c0 | 0x7ee8d4 | 2 | 1 |
| 13 | 0x7ee8d8 | 0x7ee8e4 | 2 | 2 |
| 14 | 0x7ee8e8 | 0x7ee914 | 1 | 0 |
| 15 | 0x7ee918 | 0x7ee918 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee5e4\n0x7ee6e3"]
    BB1["Block 1\n0x7ee6e4\n0x7ee727"]
    BB2["Block 2\n0x7ee728\n0x7ee72f"]
    BB3["Block 3\n0x7ee730\n0x7ee813"]
    BB4["Block 4\n0x7ee814\n0x7ee81b"]
    BB5["Block 5\n0x7ee81c\n0x7ee82b"]
    BB6["Block 6\n0x7ee82c\n0x7ee8a7"]
    BB7["Block 7\n0x7ee8a8\n0x7ee8b7"]
    BB8["Block 8\n0x7ee8b8\n0x7ee8bf"]
    BB9["Block 9\n0x7ee8c0\n0x7ee8d7"]
    BB10["Block 10\n0x7ee8d8\n0x7ee8e7"]
    BB11["Block 11\n0x7ee8e8\n0x7ee917"]
    BB12["Block 12\n0x7ee918\n0x7ee91b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ee5e4 | 0x7ee6e3 | 64 |
| 1 | 0x7ee6e4 | 0x7ee727 | 17 |
| 2 | 0x7ee728 | 0x7ee72f | 2 |
| 3 | 0x7ee730 | 0x7ee813 | 57 |
| 4 | 0x7ee814 | 0x7ee81b | 2 |
| 5 | 0x7ee81c | 0x7ee82b | 4 |
| 6 | 0x7ee82c | 0x7ee8a7 | 31 |
| 7 | 0x7ee8a8 | 0x7ee8b7 | 4 |
| 8 | 0x7ee8b8 | 0x7ee8bf | 2 |
| 9 | 0x7ee8c0 | 0x7ee8d7 | 6 |
| 10 | 0x7ee8d8 | 0x7ee8e7 | 4 |
| 11 | 0x7ee8e8 | 0x7ee917 | 12 |
| 12 | 0x7ee918 | 0x7ee91b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | h | typedef uint8 uchar |
| parameter | w | typedef uint16 word |
| parameter | increase | typedef int8 char |
| parameter | value | float |
| parameter | border | typedef bool8 uchar |
| parameter | legend | typedef bool8 uchar |
| parameter | c2 | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | c | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBarChart["DrawBarChart"]
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> DrawBarChart
    None_callee[""]
    DrawBarChart -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBarChart -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBarChart -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    DrawBarChart -->|"call"| None_callee
    DrawRect_callee["DrawRect"]
    DrawBarChart -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBarChart -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBarChart -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBarChart -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBarChart -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBarChart -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBarChart -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBarChart -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBarChart -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBarChart -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBarChart -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBarChart -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBarChart -->|"call"| DrawRect_callee
    sprintf_callee["sprintf"]
    DrawBarChart -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DrawBarChart -->|"call"| AsciiToGxtChar_callee
    SetWrapx_callee["SetWrapx"]
    DrawBarChart -->|"call"| SetWrapx_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DrawBarChart -->|"call"| SetRightJustifyWrap_callee
    CRGBA_callee["CRGBA"]
    DrawBarChart -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawBarChart -->|"call"| SetColor_callee
    SetEdge_callee["SetEdge"]
    DrawBarChart -->|"call"| SetEdge_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawBarChart -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    DrawBarChart -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawBarChart -->|"call"| SetOrientation_callee
    SetOrientation_callee["SetOrientation"]
    DrawBarChart -->|"call"| SetOrientation_callee
    PrintString_callee["PrintString"]
    DrawBarChart -->|"call"| PrintString_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DrawBarChart -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBarChart` | `CSprite2d` | `0x321f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7ee614` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ee654` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ee660` | No | Yes | RwRenderStateSet |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ee68c` | No | No |  |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x7ee6a4` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7ee6d0` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x7ee6dc` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7ee718` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x7ee724` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7ee774` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x7ee780` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7ee7a4` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x7ee7b0` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7ee7d4` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x7ee7e0` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7ee804` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x7ee810` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7ee82c` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x7ee838` | No | Yes | AsciiToGxtChar |
| `SetWrapx` | `CFont` | `0x32a390` | `0x7ee840` | No | Yes | SetWrapx |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x7ee848` | No | Yes | SetRightJustifyWrap |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7ee860` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x7ee868` | No | Yes | SetColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x7ee870` | No | Yes | SetEdge |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x7ee878` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x7ee888` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x7ee8ac` | No | Yes | SetOrientation |
| `SetOrientation` | `CFont` | `0x32f160` | `0x7ee8bc` | No | Yes | SetOrientation |
| `PrintString` | `CFont` | `0x329bc0` | `0x7ee8d4` | No | Yes | PrintString |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7ee918` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942030` | — | — | DATA | No | Yes |
| `0x321f0c` | CSprite2d::DrawBarChart | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886f10` | — | — | INDIRECTION | No | Yes |
| `0x90d1d0` | — | — | DATA | No | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

