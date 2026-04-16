# Function: `DrawFrame`

> **Qualified Name:** `CWidgetRegion::DrawFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ff88` |
| **Signature** | `void DrawFrame(CWidgetRegion * this, float fCornerSize, CRect rect, float fAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x47ff88` .. `0x48025f` |

## Function Metadata

**Comment:**

WidgetRegion.cpp:57
DWARF DIE: 3b855b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawFrame(CWidgetRegion * this, float fCornerSize, CRect rect, float fAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ff88
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: void DrawFrame(CWidgetRegion * this, float fCornerSize, CRect rect, float fAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Draw @ 0x327030 | CSprite2d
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
 * TYPE: CWidgetRegion * | CWidgetRegion
 * TYPE: CSprite2d * | CSprite2d
 */

/* WidgetRegion.cpp:57
   DWARF DIE: 3b855b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawFrame(CWidgetRegion * this, float fCornerSize, CRect rect,
   float fAlpha) */

void __thiscall
CWidgetRegion::DrawFrame(CWidgetRegion *this,float fCornerSize,CRect rect,float fAlpha)

{
  CSprite2d *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CRect local_f8;
  CRect local_e8;
  CRect local_d8;
  CRect local_c8;
  CRect CStack_b8;
  CRect CStack_a8;
  CRect local_98;
  CRect local_88;
  CRect local_78;
  CRGBA aCStack_68 [2];
  
                    /* Unresolved local var: float cornerSize@[???]
                       Unresolved local var: CRGBA color@[???]
                       Unresolved local var: float halfWidth@[???]
                       Unresolved local var: float halfHeight@[???]
                       Unresolved local var: float widthSize@[???]
                       Unresolved local var: float heightSize@[???]
                       Unresolved local var: CRect TopLeft@[???]
                       Unresolved local var: CRect TopMid@[???]
                       Unresolved local var: CRect TopRight@[???]
                       Unresolved local var: CRect MidLeft@[???]
                       Unresolved local var: CRect MidMid@[???]
                       Unresolved local var: CRect MidRight@[???]
                       Unresolved local var: CRect BottomLeft@[???]
                       Unresolved local var: CRect BottomMid@[???]
                       Unresolved local var: CRect BottomRight@[???]
                       Unresolved local var: bool skipMiddleWidth@[???]
                       Unresolved local var: bool skipMiddleHeight@[???] */
  fVar5 = rect.bottom;
  fVar4 = rect.right;
  fVar3 = rect.top;
  fVar2 = rect.left;
  CRGBA::CRGBA(aCStack_68,0xff,0xff,0xff,(UInt8)(int)fAlpha);
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
  fVar1 = (float)NEON_fminnm(ABS(fVar4 - fVar2) * 0.5,fCornerSize);
  fVar7 = (float)NEON_fminnm(ABS(fVar3 - fVar5) * 0.5,fCornerSize);
  this_00 = &(this->super_CWidget).m_Sprite;
  fVar8 = fVar2 + fVar1;
  fVar6 = fVar5 + fVar7;
  fVar1 = fVar4 - fVar1;
  local_98.left = fVar1;
  local_98.top = fVar6;
  local_98.right = fVar4;
  local_98.bottom = fVar5;
  local_88.left = fVar8;
  local_88.top = fVar6;
  local_88.right = fVar1;
  local_88.bottom = fVar5;
  local_78.left = fVar2;
  local_78.top = fVar6;
  local_78.right = fVar8;
  local_78.bottom = fVar5;
  CSprite2d::Draw(this_00,&local_78,aCStack_68,0.0,0.0,0.33,0.0,0.0,0.33,0.33,0.33);
  CSprite2d::Draw(this_00,&local_88,aCStack_68,0.33,0.0,0.66,0.0,0.33,0.33,0.66,0.33);
  CSprite2d::Draw(this_00,&local_98,aCStack_68,0.66,0.0,1.0,0.0,0.66,0.33,1.0,0.33);
  fVar7 = fVar3 - fVar7;
  local_c8.left = fVar1;
  local_c8.top = fVar7;
  local_c8.right = fVar4;
  local_c8.bottom = fVar6;
  CStack_b8.left = fVar8;
  CStack_b8.top = fVar7;
  CStack_b8.right = fVar1;
  CStack_b8.bottom = fVar6;
  CStack_a8.left = fVar2;
  CStack_a8.top = fVar7;
  CStack_a8.right = fVar8;
  CStack_a8.bottom = fVar6;
  CSprite2d::Draw(this_00,&CStack_a8,aCStack_68,0.0,0.33,0.33,0.33,0.0,0.66,0.33,0.66);
  CSprite2d::Draw(this_00,&CStack_b8,aCStack_68,0.33,0.33,0.66,0.33,0.33,0.66,0.66,0.66);
  CSprite2d::Draw(this_00,&local_c8,aCStack_68,0.66,0.33,1.0,0.33,0.66,0.66,1.0,0.66);
  local_f8.left = fVar1;
  local_f8.top = fVar3;
  local_f8.right = fVar4;
  local_f8.bottom = fVar7;
  local_e8.left = fVar8;
  local_e8.top = fVar3;
  local_e8.right = fVar1;
  local_e8.bottom = fVar7;
  local_d8.left = fVar2;
  local_d8.top = fVar3;
  local_d8.right = fVar8;
  local_d8.bottom = fVar7;
  CSprite2d::Draw(this_00,&local_d8,aCStack_68,0.0,0.66,0.33,0.66,0.0,1.0,0.33,1.0);
  CSprite2d::Draw(this_00,&local_e8,aCStack_68,0.33,0.66,0.66,0.66,0.33,1.0,0.66,1.0);
  CSprite2d::Draw(this_00,&local_f8,aCStack_68,0.66,0.66,1.0,0.66,0.66,1.0,1.0,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ff88` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x47ff88` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x47ff88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x47ff88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x47ffb0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 5 | `0x47ffb4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47ffd8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 7 | `0x47ffd8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x47ffe0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 9 | `0x47ffe4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 10 | `0x47ffec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 11 | `0x47fff0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 12 | `0x47fff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 13 | `0x47fff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 14 | `0x480000` | **CALLOTHER** | `(unique, 0x100002a2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x480000` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| 16 | `0x480004` | **CALLOTHER** | `(unique, 0x100002a6, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x480004` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| 18 | `0x48000c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48000c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x480014` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 21 | `0x480018` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point addition |
| 22 | `0x48001c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 23 | `0x480024` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x480028` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48006c` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 26 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000272, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000276, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000027a, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000027e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000282, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000286, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000028a, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000028e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000292, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000296, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000029a, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48006c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000029e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48006c` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 39 | `0x48006c` | **COPY** | `(unique, 0x10000276, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 40 | `0x48006c` | **COPY** | `(unique, 0x1000027a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 41 | `0x48006c` | **COPY** | `(unique, 0x1000027e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 42 | `0x48006c` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 43 | `0x48006c` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 44 | `0x48006c` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 45 | `0x48006c` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 46 | `0x48006c` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 47 | `0x48006c` | **COPY** | `(unique, 0x10000296, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 48 | `0x48006c` | **COPY** | `(unique, 0x1000029a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 49 | `0x48006c` | **COPY** | `(unique, 0x1000029e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 50 | `0x480078` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x48007c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4800a4` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 53 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4800a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4800ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4800b0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4800d8` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 68 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4800d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4800f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 81 | `0x4800f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4800f8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x480130` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 84 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000242, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000246, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000024a, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000024e, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000252, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000256, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000025a, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000025e, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000262, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000266, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000026a, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000026e, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x480130` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x480130` | **COPY** | `(unique, 0x10000242, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 109 | `0x480130` | **COPY** | `(unique, 0x10000246, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 110 | `0x480130` | **COPY** | `(unique, 0x1000024a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 111 | `0x480130` | **COPY** | `(unique, 0x1000024e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 112 | `0x480130` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 113 | `0x480130` | **COPY** | `(unique, 0x10000256, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 114 | `0x480130` | **COPY** | `(unique, 0x1000025a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 115 | `0x480130` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 116 | `0x480130` | **COPY** | `(unique, 0x10000262, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 117 | `0x480130` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 118 | `0x480130` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 119 | `0x480130` | **COPY** | `(unique, 0x1000026e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 120 | `0x480134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x480138` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x480160` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 123 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x480160` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x480164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x480168` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x480190` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 150 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x480190` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x480198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x48019c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4801dc` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 177 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000212, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000216, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000021a, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000021e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000222, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000226, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000022a, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000022e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000232, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000236, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000023a, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000023e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4801dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4801dc` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 214 | `0x4801dc` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 215 | `0x4801dc` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 216 | `0x4801dc` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 217 | `0x4801dc` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 218 | `0x4801dc` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 219 | `0x4801dc` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 220 | `0x4801dc` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 221 | `0x4801dc` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 222 | `0x4801dc` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 223 | `0x4801dc` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 224 | `0x4801dc` | **COPY** | `(unique, 0x1000023e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 225 | `0x4801e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4801e4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x48020c` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 228 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x48020c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x480210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x480214` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x48023c` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 267 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x48023c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x48025c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | ? | — | 76 | 2476 | 2400 |
| fVar4 | (register, 0x5060, 4) | ? | — | 71 | 2467 | 2396 |
| fVar3 | (register, 0x5040, 4) | ? | — | 76 | 2450 | 2374 |
| fVar2 | (register, 0x5020, 4) | ? | — | 71 | 2473 | 2402 |
| local_98 | (unique, 0x10000272, 4) | ? | — | 2180 | 2465 | 285 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2180 | 2181 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2181 | 2182 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2182 | 2183 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2183 | 2184 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2184 | 2185 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2185 | 2186 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2186 | 2187 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2187 | 2188 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2188 | 2188 | 0 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 124 | 2475 | 2351 |
| fVar7 | (register, 0x5120, 4) | ? | — | 318 | 2462 | 2144 |
| fVar7 | (register, 0x5120, 4) | ? | — | 129 | 2478 | 2349 |
| fVar6 | (register, 0x5100, 4) | ? | — | 129 | 2474 | 2345 |
| local_78 | (unique, 0x10000292, 4) | ? | — | 2260 | 2473 | 213 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2260 | 2261 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2261 | 2262 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2262 | 2263 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2263 | 2264 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2264 | 2265 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2265 | 2266 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2266 | 2267 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2267 | 2268 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2268 | 2268 | 0 |
| CStack_a8 | (unique, 0x10000262, 4) | ? | — | 2143 | 2461 | 318 |
| CStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2143 | 2144 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2144 | 2145 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2145 | 2146 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2146 | 2147 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2147 | 2148 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2148 | 2148 | 0 |
| fCornerSize | (register, 0x5000, 4) | ? | — | 107 | 108 | 1 |
| local_88 | (unique, 0x10000282, 4) | ? | — | 2220 | 2469 | 249 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2220 | 2221 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2221 | 2222 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2222 | 2223 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2223 | 2224 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2224 | 2225 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2225 | 2226 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2226 | 2227 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2227 | 2228 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2228 | 2228 | 0 |
| CStack_b8 | (unique, 0x10000252, 4) | ? | — | 2103 | 2457 | 354 |
| CStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2103 | 2104 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2104 | 2105 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2105 | 2106 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2106 | 2107 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2107 | 2108 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2108 | 2108 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2420 | 2420 | 0 |
| fAlpha | (register, 0x50a0, 4) | ? | — | 40 | 40 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 124 | 2477 | 2353 |
| fVar1 | (register, 0x51e0, 4) | ? | — | 134 | 2471 | 2337 |
| rect | (VARIABLE, 0x0, 16) | ? | — | 670 | 673 | 3 |
| this_00 | (unique, 0x23700, 8) | ? | — | 205 | 2440 | 2235 |
| local_e8 | (unique, 0x10000222, 4) | ? | — | 1986 | 2445 | 459 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1986 | 1987 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1987 | 1988 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1988 | 1988 | 0 |
| local_f8 | (unique, 0x10000212, 4) | ? | — | 1946 | 2441 | 495 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1946 | 1947 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1947 | 1948 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1948 | 1948 | 0 |
| local_c8 | (unique, 0x10000242, 4) | ? | — | 2063 | 2453 | 390 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2063 | 2064 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2064 | 2065 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2065 | 2066 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2066 | 2067 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2067 | 2068 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2068 | 2068 | 0 |
| local_d8 | (unique, 0x10000232, 4) | ? | — | 2026 | 2449 | 423 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2026 | 2027 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2027 | 2028 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2028 | 2028 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fCornerSize | float | 1 |
| this | CWidgetRegion * | 1 |
| fAlpha | float | 1 |
| rect | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 193

## Decompiler AST

Nodes: 610 | Edges: 609

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ff88 | — |
| stmt_0 | StmtNode | assignment | 0x47ff88 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47ff88 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47ff88 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ff88 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47ffb0 | 4 |
| expr_9 | ExprNode | (register, 0x4020, 4) (register, 0x50a0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47ffb4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_12 | StmtNode | call | 0x47ffd8 | 6 |
| expr_13 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_14 | StmtNode | assignment | 0x47ffd8 | 7 |
| expr_15 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47ffe0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47ffe4 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47ffec | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47fff0 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47fff4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47fff8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x480000 | 14 |
| expr_29 | ExprNode | (unique, 0x100002a2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x480000 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x100002a2, 4) | — | — |
| stmt_32 | StmtNode | call | 0x480004 | 16 |
| expr_33 | ExprNode | (unique, 0x100002a6, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x480004 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (unique, 0x100002a6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48000c | 18 |
| expr_37 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48000c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x480014 | 20 |
| expr_41 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x480018 | 21 |
| expr_43 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (register, 0x5120, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48001c | 22 |
| expr_45 | ExprNode | (register, 0x51e0, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x480024 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x480028 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_50 | StmtNode | call | 0x48006c | 25 |
| expr_51 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_52 | StmtNode | assignment | 0x48006c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x10000272, 4), (const, 0xcd, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48006c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x10000276, 4), (const, 0xcd, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48006c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000027a, 4), (const, 0xcd, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48006c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000027e, 4), (const, 0xcd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48006c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000282, 4), (const, 0xcd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48006c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000286, 4), (const, 0xcd, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48006c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x1000028a, 4), (const, 0xcd, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48006c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000028e, 4), (const, 0xcd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48006c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000292, 4), (const, 0xcd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48006c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000296, 4), (const, 0xcd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48006c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000029a, 4), (const, 0xcd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48006c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x1000029e, 4), (const, 0xcd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48006c | 38 |
| expr_77 | ExprNode | (unique, 0x10000272, 4) (register, 0x51e0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48006c | 39 |
| expr_79 | ExprNode | (unique, 0x10000276, 4) (register, 0x5100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48006c | 40 |
| expr_81 | ExprNode | (unique, 0x1000027a, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48006c | 41 |
| expr_83 | ExprNode | (unique, 0x1000027e, 4) (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48006c | 42 |
| expr_85 | ExprNode | (unique, 0x10000282, 4) (register, 0x51c0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48006c | 43 |
| expr_87 | ExprNode | (unique, 0x10000286, 4) (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48006c | 44 |
| expr_89 | ExprNode | (unique, 0x1000028a, 4) (register, 0x51e0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48006c | 45 |
| expr_91 | ExprNode | (unique, 0x1000028e, 4) (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48006c | 46 |
| expr_93 | ExprNode | (unique, 0x10000292, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48006c | 47 |
| expr_95 | ExprNode | (unique, 0x10000296, 4) (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48006c | 48 |
| expr_97 | ExprNode | (unique, 0x1000029a, 4) (register, 0x51c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48006c | 49 |
| expr_99 | ExprNode | (unique, 0x1000029e, 4) (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x480078 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48007c | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4800a4 | 52 |
| expr_105 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_106 | StmtNode | assignment | 0x4800a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4800a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4800a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4800a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4800a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4800a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4800a4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4800a4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4800a4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4800a4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4800a4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4800a4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4800ac | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4800b0 | 66 |
| expr_133 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4800d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_136 | StmtNode | assignment | 0x4800d8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x125, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4800d8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x125, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4800d8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4800d8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x125, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4800d8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x125, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4800d8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x125, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4800d8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x125, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4800d8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x125, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4800d8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x125, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4800d8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x125, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4800d8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x125, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4800d8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x125, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4800f0 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4800f4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4800f8 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_166 | StmtNode | call | 0x480130 | 83 |
| expr_167 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_168 | StmtNode | assignment | 0x480130 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x10000242, 4), (const, 0x177, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x480130 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10000246, 4), (const, 0x177, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x480130 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x1000024a, 4), (const, 0x177, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x480130 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x1000024e, 4), (const, 0x177, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x480130 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000252, 4), (const, 0x177, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x480130 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x10000256, 4), (const, 0x177, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x480130 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000025a, 4), (const, 0x177, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x480130 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000025e, 4), (const, 0x177, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x480130 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000262, 4), (const, 0x177, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x480130 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000266, 4), (const, 0x177, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x480130 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x1000026a, 4), (const, 0x177, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x480130 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x1000026e, 4), (const, 0x177, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x480130 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x177, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x480130 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x177, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x480130 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x177, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x480130 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x177, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x480130 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x177, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x480130 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x177, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x480130 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x177, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x480130 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x177, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x480130 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x177, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x480130 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x177, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x480130 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x177, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x480130 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x177, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x480130 | 108 |
| expr_217 | ExprNode | (unique, 0x10000242, 4) (register, 0x51e0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x480130 | 109 |
| expr_219 | ExprNode | (unique, 0x10000246, 4) (register, 0x5120, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x480130 | 110 |
| expr_221 | ExprNode | (unique, 0x1000024a, 4) (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x480130 | 111 |
| expr_223 | ExprNode | (unique, 0x1000024e, 4) (register, 0x5100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x480130 | 112 |
| expr_225 | ExprNode | (unique, 0x10000252, 4) (register, 0x51c0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x480130 | 113 |
| expr_227 | ExprNode | (unique, 0x10000256, 4) (register, 0x5120, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x480130 | 114 |
| expr_229 | ExprNode | (unique, 0x1000025a, 4) (register, 0x51e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x480130 | 115 |
| expr_231 | ExprNode | (unique, 0x1000025e, 4) (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x480130 | 116 |
| expr_233 | ExprNode | (unique, 0x10000262, 4) (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x480130 | 117 |
| expr_235 | ExprNode | (unique, 0x10000266, 4) (register, 0x5120, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x480130 | 118 |
| expr_237 | ExprNode | (unique, 0x1000026a, 4) (register, 0x51c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x480130 | 119 |
| expr_239 | ExprNode | (unique, 0x1000026e, 4) (register, 0x5100, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x480134 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x480138 | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_244 | StmtNode | call | 0x480160 | 122 |
| expr_245 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_246 | StmtNode | assignment | 0x480160 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x19a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x480160 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x19a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x480160 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x19a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x480160 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x19a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x480160 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x19a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x480160 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x480160 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x19a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x480160 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x19a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x480160 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x480160 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x480160 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x19a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x480160 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x480160 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x19a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x480160 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x480160 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x19a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x480160 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x19a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x480160 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x19a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x480160 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x19a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x480160 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x19a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x480160 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x19a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x480160 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x19a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x480160 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x19a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x480160 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x19a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x480160 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x19a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x480164 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x480168 | 148 |
| expr_297 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_298 | StmtNode | call | 0x480190 | 149 |
| expr_299 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_300 | StmtNode | assignment | 0x480190 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1bd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x480190 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x1bd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x480190 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1bd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x480190 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1bd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x480190 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1bd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x480190 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1bd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x480190 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1bd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x480190 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1bd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x480190 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x480190 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1bd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x480190 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x480190 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x480190 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x480190 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x480190 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x480190 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x480190 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x480190 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x480190 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x480190 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x480190 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x480190 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1bd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x480190 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x480190 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x480198 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x48019c | 175 |
| expr_351 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_352 | StmtNode | call | 0x4801dc | 176 |
| expr_353 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_354 | StmtNode | assignment | 0x4801dc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x10000212, 4), (const, 0x204, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4801dc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff0c, 4) (unique, 0x10000216, 4), (const, 0x204, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4801dc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x1000021a, 4), (const, 0x204, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4801dc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff14, 4) (unique, 0x1000021e, 4), (const, 0x204, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4801dc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff18, 4) (unique, 0x10000222, 4), (const, 0x204, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4801dc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x10000226, 4), (const, 0x204, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4801dc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x1000022a, 4), (const, 0x204, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4801dc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x1000022e, 4), (const, 0x204, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4801dc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x10000232, 4), (const, 0x204, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4801dc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x10000236, 4), (const, 0x204, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4801dc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x1000023a, 4), (const, 0x204, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4801dc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x1000023e, 4), (const, 0x204, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4801dc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x204, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4801dc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x204, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4801dc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x204, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4801dc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x204, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4801dc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x204, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4801dc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x204, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4801dc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x204, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4801dc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x204, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4801dc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x204, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4801dc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x204, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4801dc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x204, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4801dc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x204, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4801dc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x204, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4801dc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x204, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4801dc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x204, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4801dc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x204, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4801dc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x204, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4801dc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x204, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4801dc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x204, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4801dc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x204, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4801dc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x204, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4801dc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x204, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4801dc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x204, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4801dc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x204, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4801dc | 213 |
| expr_427 | ExprNode | (unique, 0x10000212, 4) (register, 0x51e0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4801dc | 214 |
| expr_429 | ExprNode | (unique, 0x10000216, 4) (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4801dc | 215 |
| expr_431 | ExprNode | (unique, 0x1000021a, 4) (register, 0x5060, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4801dc | 216 |
| expr_433 | ExprNode | (unique, 0x1000021e, 4) (register, 0x5120, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4801dc | 217 |
| expr_435 | ExprNode | (unique, 0x10000222, 4) (register, 0x51c0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4801dc | 218 |
| expr_437 | ExprNode | (unique, 0x10000226, 4) (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4801dc | 219 |
| expr_439 | ExprNode | (unique, 0x1000022a, 4) (register, 0x51e0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4801dc | 220 |
| expr_441 | ExprNode | (unique, 0x1000022e, 4) (register, 0x5120, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4801dc | 221 |
| expr_443 | ExprNode | (unique, 0x10000232, 4) (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4801dc | 222 |
| expr_445 | ExprNode | (unique, 0x10000236, 4) (register, 0x5040, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4801dc | 223 |
| expr_447 | ExprNode | (unique, 0x1000023a, 4) (register, 0x51c0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4801dc | 224 |
| expr_449 | ExprNode | (unique, 0x1000023e, 4) (register, 0x5120, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4801e0 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4801e4 | 226 |
| expr_453 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_454 | StmtNode | call | 0x48020c | 227 |
| expr_455 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_456 | StmtNode | assignment | 0x48020c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x227, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x48020c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x227, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x48020c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x227, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x48020c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x227, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x48020c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x227, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x48020c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x227, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x48020c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x227, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x48020c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x227, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x48020c | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x227, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x48020c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x227, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x48020c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x227, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x48020c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x227, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x48020c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x227, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x48020c | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x227, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x48020c | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x227, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x48020c | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x227, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x48020c | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x227, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x48020c | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x227, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x48020c | 246 |
| expr_493 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x227, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x48020c | 247 |
| expr_495 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x227, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x48020c | 248 |
| expr_497 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x227, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ff88 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x47ff88 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x47ff88 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x47ff88 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x47ffb0 | (register, 0x4020, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4020, 4) | (register, 0x50a0, 4) | inferred |
| 5 | 0x47ffb4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 6 | 0x47ffd8 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 7 | 0x47ffd8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 8 | 0x47ffe0 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x47ffe4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 10 | 0x47ffec | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x47fff0 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x47fff4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 13 | 0x47fff8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 14 | 0x480000 | (unique, 0x100002a2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100002a2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x480000 | (register, 0x5000, 4) = cast((unique, 0x100002a2, 4)) | (register, 0x5000, 4) | (unique, 0x100002a2, 4) | inferred |
| 16 | 0x480004 | (unique, 0x100002a6, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100002a6, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x480004 | (register, 0x5120, 4) = cast((unique, 0x100002a6, 4)) | (register, 0x5120, 4) | (unique, 0x100002a6, 4) | inferred |
| 18 | 0x48000c | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x48000c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x10, 8) | inferred |
| 20 | 0x480014 | (register, 0x51c0, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x480018 | (register, 0x5100, 4) = float_add((register, 0x5080, 4), (register, 0x5120, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 22 | 0x48001c | (register, 0x51e0, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x480024 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 24 | 0x480028 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 25 | 0x48006c | (ram, 0x327030, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3ea8f5c3, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3ea8f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3ea8f5c3, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 26 | 0x48006c | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000272, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000272, 4), (const, 0xcd, 4) | inferred |
| 27 | 0x48006c | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x10000276, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000276, 4), (const, 0xcd, 4) | inferred |
| 28 | 0x48006c | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000027a, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000027a, 4), (const, 0xcd, 4) | inferred |
| 29 | 0x48006c | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000027e, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000027e, 4), (const, 0xcd, 4) | inferred |
| 30 | 0x48006c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000282, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000282, 4), (const, 0xcd, 4) | inferred |
| 31 | 0x48006c | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000286, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000286, 4), (const, 0xcd, 4) | inferred |
| 32 | 0x48006c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x1000028a, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000028a, 4), (const, 0xcd, 4) | inferred |
| 33 | 0x48006c | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000028e, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000028e, 4), (const, 0xcd, 4) | inferred |
| 34 | 0x48006c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000292, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000292, 4), (const, 0xcd, 4) | inferred |
| 35 | 0x48006c | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000296, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000296, 4), (const, 0xcd, 4) | inferred |
| 36 | 0x48006c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000029a, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000029a, 4), (const, 0xcd, 4) | inferred |
| 37 | 0x48006c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x1000029e, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000029e, 4), (const, 0xcd, 4) | inferred |
| 38 | 0x48006c | (unique, 0x10000272, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000272, 4) | (register, 0x51e0, 4) | inferred |
| 39 | 0x48006c | (unique, 0x10000276, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000276, 4) | (register, 0x5100, 4) | inferred |
| 40 | 0x48006c | (unique, 0x1000027a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000027a, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x48006c | (unique, 0x1000027e, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000027e, 4) | (register, 0x5080, 4) | inferred |
| 42 | 0x48006c | (unique, 0x10000282, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000282, 4) | (register, 0x51c0, 4) | inferred |
| 43 | 0x48006c | (unique, 0x10000286, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000286, 4) | (register, 0x5100, 4) | inferred |
| 44 | 0x48006c | (unique, 0x1000028a, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000028a, 4) | (register, 0x51e0, 4) | inferred |
| 45 | 0x48006c | (unique, 0x1000028e, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000028e, 4) | (register, 0x5080, 4) | inferred |
| 46 | 0x48006c | (unique, 0x10000292, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000292, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x48006c | (unique, 0x10000296, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000296, 4) | (register, 0x5100, 4) | inferred |
| 48 | 0x48006c | (unique, 0x1000029a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000029a, 4) | (register, 0x51c0, 4) | inferred |
| 49 | 0x48006c | (unique, 0x1000029e, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000029e, 4) | (register, 0x5080, 4) | inferred |
| 50 | 0x480078 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 51 | 0x48007c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 52 | 0x4800a4 | (ram, 0x327030, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x3ea8f5c3, 4), (const, 0x0, 4), (const, 0x3f28f5c3, 4), (const, 0x0, 4), (const, 0x3ea8f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3ea8f5c3, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 53 | 0x4800a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf7, 4) | inferred |
| 54 | 0x4800a4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4) | inferred |
| 55 | 0x4800a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf7, 4) | inferred |
| 56 | 0x4800a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf7, 4) | inferred |
| 57 | 0x4800a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf7, 4) | inferred |
| 58 | 0x4800a4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4) | inferred |
| 59 | 0x4800a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | inferred |
| 60 | 0x4800a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | inferred |
| 61 | 0x4800a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | inferred |
| 62 | 0x4800a4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4) | inferred |
| 63 | 0x4800a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf7, 4) | inferred |
| 64 | 0x4800a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf7, 4) | inferred |
| 65 | 0x4800ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 66 | 0x4800b0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 67 | 0x4800d8 | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x3f28f5c3, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x3f28f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f800000, 4), (const, 0x3ea8f5c3, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 68 | 0x4800d8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x125, 4) | inferred |
| 69 | 0x4800d8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x125, 4) | inferred |
| 70 | 0x4800d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | inferred |
| 71 | 0x4800d8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x125, 4) | inferred |
| 72 | 0x4800d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x125, 4) | inferred |
| 73 | 0x4800d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x125, 4) | inferred |
| 74 | 0x4800d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x125, 4) | inferred |
| 75 | 0x4800d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x125, 4) | inferred |
| 76 | 0x4800d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x125, 4) | inferred |
| 77 | 0x4800d8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x125, 4) | inferred |
| 78 | 0x4800d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x125, 4) | inferred |
| 79 | 0x4800d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x125, 4) | inferred |
| 80 | 0x4800f0 | (register, 0x5120, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 81 | 0x4800f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 82 | 0x4800f8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 83 | 0x480130 | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3ea8f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x0, 4), (const, 0x3f28f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f28f5c3, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 84 | 0x480130 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x10000242, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10000242, 4), (const, 0x177, 4) | inferred |
| 85 | 0x480130 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000246, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000246, 4), (const, 0x177, 4) | inferred |
| 86 | 0x480130 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x1000024a, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x1000024a, 4), (const, 0x177, 4) | inferred |
| 87 | 0x480130 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x1000024e, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x1000024e, 4), (const, 0x177, 4) | inferred |
| 88 | 0x480130 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000252, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000252, 4), (const, 0x177, 4) | inferred |
| 89 | 0x480130 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10000256, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000256, 4), (const, 0x177, 4) | inferred |
| 90 | 0x480130 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000025a, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000025a, 4), (const, 0x177, 4) | inferred |
| 91 | 0x480130 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000025e, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000025e, 4), (const, 0x177, 4) | inferred |
| 92 | 0x480130 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000262, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000262, 4), (const, 0x177, 4) | inferred |
| 93 | 0x480130 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000266, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000266, 4), (const, 0x177, 4) | inferred |
| 94 | 0x480130 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x1000026a, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x1000026a, 4), (const, 0x177, 4) | inferred |
| 95 | 0x480130 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x1000026e, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x1000026e, 4), (const, 0x177, 4) | inferred |
| 96 | 0x480130 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x177, 4) | inferred |
| 97 | 0x480130 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x177, 4) | inferred |
| 98 | 0x480130 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x177, 4) | inferred |
| 99 | 0x480130 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x177, 4) | inferred |
| 100 | 0x480130 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x177, 4) | inferred |
| 101 | 0x480130 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x177, 4) | inferred |
| 102 | 0x480130 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x177, 4) | inferred |
| 103 | 0x480130 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x177, 4) | inferred |
| 104 | 0x480130 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x177, 4) | inferred |
| 105 | 0x480130 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x177, 4) | inferred |
| 106 | 0x480130 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x177, 4) | inferred |
| 107 | 0x480130 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x177, 4) | inferred |
| 108 | 0x480130 | (unique, 0x10000242, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000242, 4) | (register, 0x51e0, 4) | inferred |
| 109 | 0x480130 | (unique, 0x10000246, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000246, 4) | (register, 0x5120, 4) | inferred |
| 110 | 0x480130 | (unique, 0x1000024a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000024a, 4) | (register, 0x5060, 4) | inferred |
| 111 | 0x480130 | (unique, 0x1000024e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000024e, 4) | (register, 0x5100, 4) | inferred |
| 112 | 0x480130 | (unique, 0x10000252, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000252, 4) | (register, 0x51c0, 4) | inferred |
| 113 | 0x480130 | (unique, 0x10000256, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000256, 4) | (register, 0x5120, 4) | inferred |
| 114 | 0x480130 | (unique, 0x1000025a, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000025a, 4) | (register, 0x51e0, 4) | inferred |
| 115 | 0x480130 | (unique, 0x1000025e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000025e, 4) | (register, 0x5100, 4) | inferred |
| 116 | 0x480130 | (unique, 0x10000262, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000262, 4) | (register, 0x5020, 4) | inferred |
| 117 | 0x480130 | (unique, 0x10000266, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000266, 4) | (register, 0x5120, 4) | inferred |
| 118 | 0x480130 | (unique, 0x1000026a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000026a, 4) | (register, 0x51c0, 4) | inferred |
| 119 | 0x480130 | (unique, 0x1000026e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000026e, 4) | (register, 0x5100, 4) | inferred |
| 120 | 0x480134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 121 | 0x480138 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 122 | 0x480160 | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x3ea8f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f28f5c3, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 123 | 0x480160 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x19a, 4) | inferred |
| 124 | 0x480160 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x19a, 4) | inferred |
| 125 | 0x480160 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19a, 4) | inferred |
| 126 | 0x480160 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x19a, 4) | inferred |
| 127 | 0x480160 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19a, 4) | inferred |
| 128 | 0x480160 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4) | inferred |
| 129 | 0x480160 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19a, 4) | inferred |
| 130 | 0x480160 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x19a, 4) | inferred |
| 131 | 0x480160 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | inferred |
| 132 | 0x480160 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4) | inferred |
| 133 | 0x480160 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19a, 4) | inferred |
| 134 | 0x480160 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19a, 4) | inferred |
| 135 | 0x480160 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19a, 4) | inferred |
| 136 | 0x480160 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | inferred |
| 137 | 0x480160 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x19a, 4) | inferred |
| 138 | 0x480160 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x19a, 4) | inferred |
| 139 | 0x480160 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19a, 4) | inferred |
| 140 | 0x480160 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x19a, 4) | inferred |
| 141 | 0x480160 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19a, 4) | inferred |
| 142 | 0x480160 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x19a, 4) | inferred |
| 143 | 0x480160 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19a, 4) | inferred |
| 144 | 0x480160 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x19a, 4) | inferred |
| 145 | 0x480160 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x19a, 4) | inferred |
| 146 | 0x480160 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x19a, 4) | inferred |
| 147 | 0x480164 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 148 | 0x480168 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 149 | 0x480190 | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x3f28f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f800000, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x3f28f5c3, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 150 | 0x480190 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1bd, 4) | inferred |
| 151 | 0x480190 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1bd, 4) | inferred |
| 152 | 0x480190 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1bd, 4) | inferred |
| 153 | 0x480190 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1bd, 4) | inferred |
| 154 | 0x480190 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1bd, 4) | inferred |
| 155 | 0x480190 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1bd, 4) | inferred |
| 156 | 0x480190 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1bd, 4) | inferred |
| 157 | 0x480190 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1bd, 4) | inferred |
| 158 | 0x480190 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4) | inferred |
| 159 | 0x480190 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1bd, 4) | inferred |
| 160 | 0x480190 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4) | inferred |
| 161 | 0x480190 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4) | inferred |
| 162 | 0x480190 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4) | inferred |
| 163 | 0x480190 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1bd, 4) | inferred |
| 164 | 0x480190 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4) | inferred |
| 165 | 0x480190 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4) | inferred |
| 166 | 0x480190 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4) | inferred |
| 167 | 0x480190 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4) | inferred |
| 168 | 0x480190 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4) | inferred |
| 169 | 0x480190 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4) | inferred |
| 170 | 0x480190 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4) | inferred |
| 171 | 0x480190 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1bd, 4) | inferred |
| 172 | 0x480190 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4) | inferred |
| 173 | 0x480190 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4) | inferred |
| 174 | 0x480198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 175 | 0x48019c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 176 | 0x4801dc | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f28f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 177 | 0x4801dc | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x10000212, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000212, 4), (const, 0x204, 4) | inferred |
| 178 | 0x4801dc | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x10000216, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x10000216, 4), (const, 0x204, 4) | inferred |
| 179 | 0x4801dc | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x1000021a, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x1000021a, 4), (const, 0x204, 4) | inferred |
| 180 | 0x4801dc | (stack, 0xffffffffffffff14, 4) = indirect((unique, 0x1000021e, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff14, 4) | (unique, 0x1000021e, 4), (const, 0x204, 4) | inferred |
| 181 | 0x4801dc | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x10000222, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x10000222, 4), (const, 0x204, 4) | inferred |
| 182 | 0x4801dc | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x10000226, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000226, 4), (const, 0x204, 4) | inferred |
| 183 | 0x4801dc | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x1000022a, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x1000022a, 4), (const, 0x204, 4) | inferred |
| 184 | 0x4801dc | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x1000022e, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x1000022e, 4), (const, 0x204, 4) | inferred |
| 185 | 0x4801dc | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x10000232, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000232, 4), (const, 0x204, 4) | inferred |
| 186 | 0x4801dc | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x10000236, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x10000236, 4), (const, 0x204, 4) | inferred |
| 187 | 0x4801dc | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x1000023a, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x1000023a, 4), (const, 0x204, 4) | inferred |
| 188 | 0x4801dc | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x1000023e, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x1000023e, 4), (const, 0x204, 4) | inferred |
| 189 | 0x4801dc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x204, 4) | inferred |
| 190 | 0x4801dc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x204, 4) | inferred |
| 191 | 0x4801dc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x204, 4) | inferred |
| 192 | 0x4801dc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x204, 4) | inferred |
| 193 | 0x4801dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x204, 4) | inferred |
| 194 | 0x4801dc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x204, 4) | inferred |
| 195 | 0x4801dc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x204, 4) | inferred |
| 196 | 0x4801dc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x204, 4) | inferred |
| 197 | 0x4801dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x204, 4) | inferred |
| 198 | 0x4801dc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x204, 4) | inferred |
| 199 | 0x4801dc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x204, 4) | inferred |
| 200 | 0x4801dc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x204, 4) | inferred |
| 201 | 0x4801dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x204, 4) | inferred |
| 202 | 0x4801dc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x204, 4) | inferred |
| 203 | 0x4801dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x204, 4) | inferred |
| 204 | 0x4801dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x204, 4) | inferred |
| 205 | 0x4801dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x204, 4) | inferred |
| 206 | 0x4801dc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x204, 4) | inferred |
| 207 | 0x4801dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x204, 4) | inferred |
| 208 | 0x4801dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x204, 4) | inferred |
| 209 | 0x4801dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x204, 4) | inferred |
| 210 | 0x4801dc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x204, 4) | inferred |
| 211 | 0x4801dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x204, 4) | inferred |
| 212 | 0x4801dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x204, 4) | inferred |
| 213 | 0x4801dc | (unique, 0x10000212, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000212, 4) | (register, 0x51e0, 4) | inferred |
| 214 | 0x4801dc | (unique, 0x10000216, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000216, 4) | (register, 0x5040, 4) | inferred |
| 215 | 0x4801dc | (unique, 0x1000021a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000021a, 4) | (register, 0x5060, 4) | inferred |
| 216 | 0x4801dc | (unique, 0x1000021e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000021e, 4) | (register, 0x5120, 4) | inferred |
| 217 | 0x4801dc | (unique, 0x10000222, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000222, 4) | (register, 0x51c0, 4) | inferred |
| 218 | 0x4801dc | (unique, 0x10000226, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000226, 4) | (register, 0x5040, 4) | inferred |
| 219 | 0x4801dc | (unique, 0x1000022a, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000022a, 4) | (register, 0x51e0, 4) | inferred |
| 220 | 0x4801dc | (unique, 0x1000022e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000022e, 4) | (register, 0x5120, 4) | inferred |
| 221 | 0x4801dc | (unique, 0x10000232, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000232, 4) | (register, 0x5020, 4) | inferred |
| 222 | 0x4801dc | (unique, 0x10000236, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000236, 4) | (register, 0x5040, 4) | inferred |
| 223 | 0x4801dc | (unique, 0x1000023a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000023a, 4) | (register, 0x51c0, 4) | inferred |
| 224 | 0x4801dc | (unique, 0x1000023e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000023e, 4) | (register, 0x5120, 4) | inferred |
| 225 | 0x4801e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 226 | 0x4801e4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 227 | 0x48020c | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x3ea8f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3ea8f5c3, 4), (const, 0x3f800000, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 228 | 0x48020c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x227, 4) | inferred |
| 229 | 0x48020c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x227, 4) | inferred |
| 230 | 0x48020c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x227, 4) | inferred |
| 231 | 0x48020c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x227, 4) | inferred |
| 232 | 0x48020c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x227, 4) | inferred |
| 233 | 0x48020c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x227, 4) | inferred |
| 234 | 0x48020c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x227, 4) | inferred |
| 235 | 0x48020c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x227, 4) | inferred |
| 236 | 0x48020c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x227, 4) | inferred |
| 237 | 0x48020c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x227, 4) | inferred |
| 238 | 0x48020c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x227, 4) | inferred |
| 239 | 0x48020c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x227, 4) | inferred |
| 240 | 0x48020c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x227, 4) | inferred |
| 241 | 0x48020c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x227, 4) | inferred |
| 242 | 0x48020c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x227, 4) | inferred |
| 243 | 0x48020c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x227, 4) | inferred |
| 244 | 0x48020c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x227, 4) | inferred |
| 245 | 0x48020c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x227, 4) | inferred |
| 246 | 0x48020c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x227, 4) | inferred |
| 247 | 0x48020c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x227, 4) | inferred |
| 248 | 0x48020c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x227, 4) | inferred |
| 249 | 0x48020c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x227, 4) | inferred |
| 250 | 0x48020c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x227, 4) | inferred |
| 251 | 0x48020c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x227, 4) | inferred |
| 252 | 0x48020c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x227, 4) | inferred |
| 253 | 0x48020c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x227, 4) | inferred |
| 254 | 0x48020c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x227, 4) | inferred |
| 255 | 0x48020c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x227, 4) | inferred |
| 256 | 0x48020c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x227, 4) | inferred |
| 257 | 0x48020c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x227, 4) | inferred |
| 258 | 0x48020c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x227, 4) | inferred |
| 259 | 0x48020c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x227, 4) | inferred |
| 260 | 0x48020c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x227, 4) | inferred |
| 261 | 0x48020c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x227, 4) | inferred |
| 262 | 0x48020c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x227, 4) | inferred |
| 263 | 0x48020c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x227, 4) | inferred |
| 264 | 0x480210 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 265 | 0x480214 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 266 | 0x48023c | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x3f28f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x3f28f5c3, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 267 | 0x48023c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x24a, 4) | inferred |
| 268 | 0x48023c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x24a, 4) | inferred |
| 269 | 0x48023c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x24a, 4) | inferred |
| 270 | 0x48023c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x24a, 4) | inferred |
| 271 | 0x48023c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x24a, 4) | inferred |
| 272 | 0x48023c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x24a, 4) | inferred |
| 273 | 0x48023c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x24a, 4) | inferred |
| 274 | 0x48023c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x24a, 4) | inferred |
| 275 | 0x48023c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x24a, 4) | inferred |
| 276 | 0x48023c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x24a, 4) | inferred |
| 277 | 0x48023c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x24a, 4) | inferred |
| 278 | 0x48023c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x24a, 4) | inferred |
| 279 | 0x48023c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x24a, 4) | inferred |
| 280 | 0x48023c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x24a, 4) | inferred |
| 281 | 0x48023c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x24a, 4) | inferred |
| 282 | 0x48023c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x24a, 4) | inferred |
| 283 | 0x48023c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x24a, 4) | inferred |
| 284 | 0x48023c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x24a, 4) | inferred |
| 285 | 0x48023c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x24a, 4) | inferred |
| 286 | 0x48023c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x24a, 4) | inferred |
| 287 | 0x48023c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x24a, 4) | inferred |
| 288 | 0x48023c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x24a, 4) | inferred |
| 289 | 0x48023c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x24a, 4) | inferred |
| 290 | 0x48023c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x24a, 4) | inferred |
| 291 | 0x48023c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x24a, 4) | inferred |
| 292 | 0x48023c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x24a, 4) | inferred |
| 293 | 0x48023c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x24a, 4) | inferred |
| 294 | 0x48023c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x24a, 4) | inferred |
| 295 | 0x48023c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24a, 4) | inferred |
| 296 | 0x48023c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4) | inferred |
| 297 | 0x48023c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x24a, 4) | inferred |
| 298 | 0x48023c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x24a, 4) | inferred |
| 299 | 0x48023c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24a, 4) | inferred |
| 300 | 0x48023c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x24a, 4) | inferred |
| 301 | 0x48023c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x24a, 4) | inferred |
| 302 | 0x48023c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24a, 4) | inferred |
| 303 | 0x48025c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47ff88\n0x48025c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ff88 | 0x48025c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47ff88\n0x48025f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ff88 | 0x48025f | 182 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fCornerSize | float |
| parameter | this | CWidgetRegion * |
| parameter | fAlpha | float |
| parameter | rect | /DWARF/Rect.h/CRect pack() Structure ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawFrame["DrawFrame"]
    CRGBA_callee["CRGBA"]
    DrawFrame -->|"call"| CRGBA_callee
    None_callee[""]
    DrawFrame -->|"call"| None_callee
    None_callee[""]
    DrawFrame -->|"call"| None_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawFrame -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ffd8` | No | Yes | CRGBA |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x480000` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x480004` | No | No |  |
| `Draw` | `CSprite2d` | `0x327030` | `0x48006c` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x4800a4` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x4800d8` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x480130` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x480160` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x480190` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x4801dc` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x48020c` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x327030` | `0x48023c` | No | Yes | Draw |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fc68` | — | — | INDIRECTION | No | Yes |
| `0x8ac870` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
