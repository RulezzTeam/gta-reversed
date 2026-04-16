# Function: `Render`

> **Qualified Name:** `SelectScreen::SettingSelection::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461c3c` |
| **Signature** | `void Render(SettingSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen::SettingSelection` |
| **Class** | `SettingSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x461c3c` .. `0x461e6f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1488
DWARF DIE: 2daeab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(SettingSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x461c3c
 * Qualified namespace: SelectScreen::SettingSelection
 * Class / struct (namespace): SettingSelection
 * Signature: void Render(SettingSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: DrawSlider @ 0x32b840 | MenuScreen
 * TYPE: float | float
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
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
 * TYPE: SettingSelection * | SettingSelection
 * TYPE: MobileSetting | MobileSetting
 * TYPE: int | int
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 */

/* MobileMenu.cpp:1488
   DWARF DIE: 2daeab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(SettingSelection * this, SelectScreen * fromScreen,
   CVector2D location, CVector2D bounds, float selectAlpha) */

void __thiscall
SelectScreen::SettingSelection::Render
          (SettingSelection *this,SelectScreen *fromScreen,CVector2D location,CVector2D bounds,
          float selectAlpha)

{
  MobileSetting MVar1;
  int iVar2;
  uint uVar3;
  GxtChar *text;
  char *Ident;
  float extraout_s0;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector2D bounds_00;
  CVector2D bounds_01;
  CVector2D lr;
  CVector2D position;
  CVector2D position_00;
  CVector2D ul;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_64;
  undefined1[4] auStack_28 [4];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_24;
  
  position.x = location.x;
                    /* Unresolved local var: float midY@[???]
                       Unresolved local var: float textSizeX@[???] */
  fVar4 = bounds.x;
                    /* Begin: inline void Render(MenuSelection * this, SelectScreen * fromScreen,
                       CVector2D location, CVector2D bounds, float selectAlpha)
                       Unresolved local var: float midY@[???]
                       Unresolved local var: float textSizeX@[???] */
  fVar8 = location.y + bounds.y * 0.5;
  fVar5 = (fVar8 + -8.0) - selectAlpha;
  (*(this->super_MenuSelection)._vptr_MenuSelection[3])();
  uVar3 = (*(this->super_MenuSelection)._vptr_MenuSelection[5])(this);
  (*(this->super_MenuSelection)._vptr_MenuSelection[4])(auStack_28,this);
  fVar6 = selectAlpha * 2.0 + 16.0;
  bounds_00.y = fVar6;
  bounds_00.x = fVar4 * extraout_s0;
  position.y = fVar5;
  MenuScreen::DrawTextDirect
            (&fromScreen->super_MenuScreen,(GxtChar *)(ulong)uVar3,TA_Left,2,
             (CRGBA)((int)&stack0xfffffffffffffff0 + -0x18),true,position,bounds_00,false,(int *)0x0
            );
                    /* Begin: inline MobileSettingType GetType(MobileSetting setting) */
  MVar1 = this->forSetting;
  fVar7 = fVar4 * 0.6;
  if (MobileSettings::settings[MVar1].type == MST_Range) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float minValue@[???]
                       Unresolved local var: float maxValue@[???]
                       Unresolved local var: float curValue@[???]
                       Unresolved local var: CVector2D ul@[???]
                       Unresolved local var: CVector2D lr@[???] */
    ul.y = fVar8 + -9.0;
    lr.y = fVar8 + 9.0;
                    /* Begin: inline float Clamp(float a, float x, float y) */
    fVar6 = ((float)MobileSettings::settings[MVar1].value -
            (float)MobileSettings::settings[MVar1].min) /
            ((float)MobileSettings::settings[MVar1].max - (float)MobileSettings::settings[MVar1].min
            );
    fVar8 = (float)NEON_fminnm(fVar6,0x3f800000);
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar8;
    }
    lr.x = position.x + fVar4;
    ul.x = position.x + fVar7;
    MenuScreen::DrawSlider(&fromScreen->super_MenuScreen,ul,lr,fVar5,true,0xff,false);
    this->sliderX1 = position.x + fVar7;
    this->sliderX2 = position.x + fVar4;
  }
  else if (MobileSettings::settings[MVar1].type == MST_Toggle) {
                    /* Begin: inline bool IsValid(MobileSetting setting) */
    iVar2 = MobileSettings::settings[MVar1].value;
    if ((MobileSettings::settings[MVar1].min <= iVar2) &&
       (iVar2 <= MobileSettings::settings[MVar1].max)) {
                    /* Begin: inline char * GetValueName(MobileSetting setting)
                       Begin: inline char * GetValueName(Setting * this) */
      Ident = MobileSettings::settings[MVar1].values[iVar2 - MobileSettings::settings[MVar1].min];
      CRGBA::CRGBA((CRGBA *)&local_64.field_0,0xf0,0xf0,0xf0,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
      text = CText::Get(&TheText,Ident);
      local_24 = local_64;
      bounds_01.y = fVar6;
      bounds_01.x = fVar4 - fVar7;
      position_00.y = fVar5;
      position_00.x = position.x + fVar7;
      MenuScreen::DrawTextDirect
                (&fromScreen->super_MenuScreen,text,TA_Right,2,
                 (CRGBA)((int)&stack0xfffffffffffffff0 + -0x14),true,position_00,bounds_01,false,
                 (int *)0x0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x461c3c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x461c3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x461c3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x461c3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x461c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x461c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 6 | `0x461c60` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x461c60` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x461c6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 9 | `0x461c6c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x461c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x461c70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x461c7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 13 | `0x461c88` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 14 | `0x461c8c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x461c8c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x461c8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x461c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 18 | `0x461c90` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x461c90` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x461c98` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x461c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x461c9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x461ca0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x461ca0` | **INT_ZEXT** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x461ca0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x461ca0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 27 | `0x461ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 28 | `0x461ca4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x461ca4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x461cb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x461cb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x461cb4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x461cb8` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x461cb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x461cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 36 | `0x461cc4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x41800000, 4)` | Floating-point addition |
| 37 | `0x461ccc` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000068, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 38 | `0x461cf8` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000278, 8), (register, 0x4000, 8), (...` | Direct function call |
| 39 | `0x461cf8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 40 | `0x461cf8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 41 | `0x461cf8` | **SUBPIECE** | `(unique, 0x10000068, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x461cf8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x461cf8` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 44 | `0x461cf8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 45 | `0x461cf8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 46 | `0x461cf8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x461cf8` | **CAST** | `(unique, 0x10000280, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 48 | `0x461d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x461d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x461d00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x461d1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x461d1c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x461d1c` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x461d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x461d20` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 63 | `0x461d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 64 | `0x461d28` | **CBRANCH** | `` | `(ram, 0x461ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x461d2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x461d2c` | **CBRANCH** | `` | `(ram, 0x461e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x461d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x461d38` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x461d38` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x461d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x461d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x461d3c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x461d3c` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x461d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x461d40` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 76 | `0x461d44` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 77 | `0x461d44` | **CBRANCH** | `` | `(ram, 0x461e50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x461d50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x461d50` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x461d50` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x461d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x461d58` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 83 | `0x461d58` | **CBRANCH** | `` | `(ram, 0x461e50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x461d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x461d64` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x461d64` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000a0, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x461d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x461d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x461d74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7b600, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x461d74` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x461d74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x461d80` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000298, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 93 | `0x461d80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x461d80` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x461d80` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 96 | `0x461d90` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 97 | `0x461d94` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 98 | `0x461d98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000120, 8), (register, 0x40a0, 8)` | Direct function call |
| 99 | `0x461d98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x461d98` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x461dac` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000068, 4), (const, 0xffffffec, 4)` | Integer addition |
| 102 | `0x461dd0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 103 | `0x461dd4` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100002a0, 8), (register, 0x4000, 8), (...` | Direct function call |
| 104 | `0x461dd4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 105 | `0x461dd4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 106 | `0x461dd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x461dd4` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 108 | `0x461dd4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 109 | `0x461dd4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 110 | `0x461dd4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 111 | `0x461dd4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x461dd4` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 113 | `0x461dd8` | **BRANCH** | `` | `(ram, 0x461e50, 1)` | Unconditional jump to target address |
| 114 | `0x461dec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| 115 | `0x461df0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (const, 0x41100000, 4)` | Floating-point addition |
| 116 | `0x461df4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 117 | `0x461df4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x461df4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x461df4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x461df4` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x461df4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000200, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x461df4` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x461df4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000210, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x461df8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x461df8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x461df8` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x461df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x461e00` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 129 | `0x461e04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 130 | `0x461e08` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 131 | `0x461e0c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 132 | `0x461e10` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 133 | `0x461e14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 134 | `0x461e18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 135 | `0x461e1c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 136 | `0x461e20` | **CALLOTHER** | `(unique, 0x10000284, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x461e20` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| 138 | `0x461e24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 139 | `0x461e28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x461e2c` | **CBRANCH** | `` | `(ram, 0x461e30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x461e2c` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 142 | `0x461e2c` | **COPY** | `(unique, 0x1000026c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 143 | `0x461e30` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x461e48` | **CALL** | `` | `(ram, 0x32b840, 8), (unique, 0x10000288, 8), (VARIABLE, 0x10, 8), (VA...` | Direct function call |
| 145 | `0x461e48` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 146 | `0x461e48` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 147 | `0x461e48` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 148 | `0x461e48` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 149 | `0x461e48` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x461e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 151 | `0x461e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 152 | `0x461e4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x461e4c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x461e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5040, 4) | ? | — | 1710 | 1714 | 4 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 46 | 359 | 313 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1513 | 1513 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1513 | 1514 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1514 | 1515 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1515 | 1516 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1516 | 1518 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1518 | 1519 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 284 | 1519 | 1235 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 284 | 1592 | 1308 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1592 | 1592 | 0 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 474 | 518 | 44 |
| fVar4 | (register, 0x5040, 4) | ? | — | 77 | 499 | 422 |
| bounds_00 | (VARIABLE, 0x0, 8) | ? | — | 132 | 500 | 368 |
| bounds_01 | (VARIABLE, 0x0, 8) | ? | — | 286 | 506 | 220 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 474 | 503 | 29 |
| fVar5 | (unique, 0x10000268, 4) | ? | — | 1126 | 1709 | 583 |
| fVar5 | (unique, 0x1000026c, 4) | ? | — | 1126 | 1710 | 584 |
| fVar5 | (register, 0x5080, 4) | ? | — | 474 | 1126 | 652 |
| fVar5 | (register, 0x5120, 4) | ? | — | 66 | 1705 | 1639 |
| fVar6 | (register, 0x5000, 4) | ? | — | 417 | 1504 | 1087 |
| fVar6 | (register, 0x5160, 4) | ? | — | 108 | 1703 | 1595 |
| fVar7 | (register, 0x5180, 4) | ? | — | 152 | 387 | 235 |
| this | (register, 0x4000, 8) | ? | — | 86 | 1668 | 1582 |
| MVar1 | (unique, 0x48f00, 4) | ? | — | 135 | 1702 | 1567 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 174 | 209 | 35 |
| fromScreen | (register, 0x4008, 8) | ? | — | 1712 | 1718 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 86 | 672 | 586 |
| text | (register, 0x4000, 8) | ? | — | 257 | 286 | 29 |
| Ident | (register, 0x40a0, 8) | ? | — | 233 | 257 | 24 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 498 | 499 | 1 |
| location | (VARIABLE, 0x10, 8) | ? | — | 509 | 510 | 1 |
| position | (VARIABLE, 0x10, 8) | ? | — | 132 | 515 | 383 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 77 | 1435 | 1358 |
| position_00 | (VARIABLE, 0x10, 8) | ? | — | 286 | 521 | 235 |
| selectAlpha | (register, 0x5080, 4) | ? | — | 66 | 107 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SettingSelection * | 1 |
| fromScreen | SelectScreen * | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| location | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| selectAlpha | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | 0x461e30 | CALL@0x461e48 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 96

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x461c3c | — |
| block_1 | BlockNode | B1 | 0x461ddc | — |
| block_2 | BlockNode | B2 | 0x461e2c | — |
| block_3 | BlockNode | B3 | 0x461e30 | — |
| block_4 | BlockNode | B4 | 0x461d2c | — |
| block_5 | BlockNode | B5 | 0x461d30 | — |
| block_6 | BlockNode | B6 | 0x461d48 | — |
| block_7 | BlockNode | B7 | 0x461d5c | — |
| block_8 | BlockNode | B8 | 0x461e50 | — |
| stmt_0 | StmtNode | assignment | 0x461c3c | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x461c3c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x461c3c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x461c3c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x461c58 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x461c60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x461c60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x461c60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x461c6c | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x461c6c | 9 |
| expr_19 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | load | 0x461c70 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x461c70 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x461c7c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (const, 0xc1000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x461c88 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | call | 0x461c8c | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x461c8c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x461c8c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | load | 0x461c90 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x461c90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x461c90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x461c98 | 20 |
| expr_41 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x461c9c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x461c9c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x461ca0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x461ca0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x461ca0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x461ca0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x10000270, 8) | — | — |
| stmt_54 | StmtNode | load | 0x461ca4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x461ca4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x461ca4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x461cb0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x461cb0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x461cb4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x461cb8 | 33 |
| expr_67 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x461cb8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x461cc4 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x40000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x461cc4 | 36 |
| expr_73 | ExprNode | (register, 0x5160, 4) (unique, 0x176400, 4), (const, 0x41800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x461ccc | 37 |
| expr_75 | ExprNode | (register, 0x4020, 4) (unique, 0x10000068, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_76 | StmtNode | call | 0x461cf8 | 38 |
| expr_77 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x10000278, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_78 | StmtNode | assignment | 0x461cf8 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x461cf8 | 40 |
| expr_81 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x461cf8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000068, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x461cf8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x461cf8 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x461cf8 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x461cf8 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x461cf8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x461cf8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000280, 4) (register, 0x4020, 4) | — | — |
| stmt_96 | StmtNode | load | 0x461d00 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x461d00 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x461d00 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x461d00 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x461d00 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x461d00 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x461d00 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x461d00 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x461d00 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x461d00 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | load | 0x461d1c | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x461d1c | 59 |
| expr_119 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x461d1c | 60 |
| expr_121 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000110, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x461d1c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x461d20 | 62 |
| expr_125 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x461d24 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x461d28 | 64 |
| expr_129 | ExprNode | None (ram, 0x461ddc, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x461d2c | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x461d2c | 66 |
| expr_133 | ExprNode | None (ram, 0x461e50, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x461d38 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x461d38 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x461d38 | 69 |
| expr_139 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x461d38 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | load | 0x461d3c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x461d3c | 72 |
| expr_145 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x461d3c | 73 |
| expr_147 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000d0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x461d3c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x461d40 | 75 |
| expr_151 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x461d44 | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x461d44 | 77 |
| expr_155 | ExprNode | None (ram, 0x461e50, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | load | 0x461d50 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x461d50 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x461d50 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000f0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x461d50 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x461d58 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x461d58 | 83 |
| expr_167 | ExprNode | None (ram, 0x461e50, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | load | 0x461d64 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x461d64 | 85 |
| expr_171 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x461d64 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000a0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x461d64 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x461d68 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x461d74 | 89 |
| expr_179 | ExprNode | (unique, 0xb700, 8) (unique, 0x7b600, 4) | — | — |
| stmt_180 | StmtNode | load | 0x461d74 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x461d74 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x461d80 | 92 |
| expr_185 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000298, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x461d80 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x461d80 | 94 |
| expr_189 | ExprNode | (unique, 0x10000290, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x461d80 | 95 |
| expr_191 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x461d90 | 96 |
| expr_193 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x461d94 | 97 |
| expr_195 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_196 | StmtNode | call | 0x461d98 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000120, 8), (register,... | — | — |
| stmt_198 | StmtNode | assignment | 0x461d98 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x101, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x461d98 | 100 |
| expr_201 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x461dac | 101 |
| expr_203 | ExprNode | (register, 0x4020, 4) (unique, 0x10000068, 4), (const, 0xffffffec, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x461dd0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_206 | StmtNode | call | 0x461dd4 | 103 |
| expr_207 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x100002a0, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_208 | StmtNode | assignment | 0x461dd4 | 104 |
| expr_209 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x461dd4 | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x461dd4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x461dd4 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x461dd4 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x461dd4 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x461dd4 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x461dd4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x461dd4 | 112 |
| expr_225 | ExprNode | (unique, 0x100002a8, 4) (register, 0x4020, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x461dd8 | 113 |
| expr_227 | ExprNode | None (ram, 0x461e50, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x461dec | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (const, 0xc1100000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x461df0 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x51a0, 4), (const, 0x41100000, 4) | — | — |
| stmt_232 | StmtNode | load | 0x461df4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x461df4 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x461df4 | 118 |
| expr_237 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x461df4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x461df4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000e0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x461df4 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000200, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x461df4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000100, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x461df4 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000210, 8), (const, 0x1c, 8) | — | — |
| stmt_248 | StmtNode | load | 0x461df8 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x461df8 | 125 |
| expr_251 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x461df8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000c0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x461df8 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x461e00 | 128 |
| expr_257 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x461e04 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x461e08 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x461e0c | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x461e10 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x461e14 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x461e18 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x461e1c | 135 |
| expr_271 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | call | 0x461e20 | 136 |
| expr_273 | ExprNode | (unique, 0x10000284, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_274 | StmtNode | assignment | 0x461e20 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (unique, 0x10000284, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x461e24 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x461e28 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x461e2c | 140 |
| expr_281 | ExprNode | None (ram, 0x461e30, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x461e2c | 141 |
| expr_283 | ExprNode | (unique, 0x10000268, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x461e2c | 142 |
| expr_285 | ExprNode | (unique, 0x1000026c, 4) (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x461e30 | 143 |
| expr_287 | ExprNode | (register, 0x5080, 4) (unique, 0x10000268, 4), (unique, 0x1000026c, 4) | — | — |
| stmt_288 | StmtNode | call | 0x461e48 | 144 |
| expr_289 | ExprNode | None (ram, 0x32b840, 8), (unique, 0x10000288, 8), (VARIABLE, 0x10, 8), (VARIA... | — | — |
| stmt_290 | StmtNode | assignment | 0x461e48 | 145 |
| expr_291 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x461e48 | 146 |
| expr_293 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x461e48 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x461e48 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x461e48 | 149 |
| expr_299 | ExprNode | (unique, 0x10000288, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x461e4c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | — | — |
| stmt_302 | StmtNode | store | 0x461e4c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x461e4c | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x461e4c | 153 |
| expr_307 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_308 | StmtNode | return | 0x461e6c | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x461c3c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x461c3c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x461c3c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 3 | 0x461c3c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 4 | 0x461c58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 5 | 0x461c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 6 | 0x461c60 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x461c60 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 8 | 0x461c6c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x461c6c | (register, 0x51a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x461c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x461c70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 12 | 0x461c7c | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (const, 0xc1000000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0xc1000000, 4) | inferred |
| 13 | 0x461c88 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x461c8c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 15 | 0x461c8c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x49, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x49, 4) | inferred |
| 16 | 0x461c8c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x49, 4) | inferred |
| 17 | 0x461c90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 18 | 0x461c90 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x461c90 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 20 | 0x461c98 | (register, 0x5180, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x461c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x461c9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 23 | 0x461ca0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x461ca0 | (unique, 0x10000270, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000270, 8) | (register, 0x4000, 4) | inferred |
| 25 | 0x461ca0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x56, 4) | inferred |
| 26 | 0x461ca0 | (register, 0x4000, 8) = cast((unique, 0x10000270, 8)) | (register, 0x4000, 8) | (unique, 0x10000270, 8) | inferred |
| 27 | 0x461ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 28 | 0x461ca4 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x461ca4 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 30 | 0x461cb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x461cb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x461cb4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x461cb8 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x461cb8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x60, 4) | inferred |
| 35 | 0x461cc4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 36 | 0x461cc4 | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0x41800000, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0x41800000, 4) | inferred |
| 37 | 0x461ccc | (register, 0x4020, 4) = (unique, 0x10000068, 4) + (const, 0xffffffe8, 4) | (register, 0x4020, 4) | (unique, 0x10000068, 4), (const, 0xffffffe8, 4) | exact |
| 38 | 0x461cf8 | (ram, 0x32be50, 8)((unique, 0x10000278, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (unique, 0x10000280, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x10000278, 8), (register, 0x4000, 8),... | inferred |
| 39 | 0x461cf8 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x461cf8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x461cf8 | (unique, 0x10000068, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000068, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 42 | 0x461cf8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | inferred |
| 43 | 0x461cf8 | (register, 0x5060, 4) = copy((register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4) | inferred |
| 44 | 0x461cf8 | (register, 0x5040, 4) = copy((register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4) | inferred |
| 45 | 0x461cf8 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 46 | 0x461cf8 | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 47 | 0x461cf8 | (unique, 0x10000280, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000280, 4) | (register, 0x4020, 4) | inferred |
| 48 | 0x461d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x461d00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x461d00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x461d1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x461d1c | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 60 | 0x461d1c | (unique, 0x100001b0, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 61 | 0x461d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8), (const, 0x24, 8) | inferred |
| 62 | 0x461d20 | (register, 0x5180, 4) = float_mult((register, 0x5040, 4), (const, 0x3f19999a, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (const, 0x3f19999a, 4) | inferred |
| 63 | 0x461d24 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 64 | 0x461d28 | if ((register, 0x108, 1)) goto (ram, 0x461ddc, 1) |  | (ram, 0x461ddc, 1), (register, 0x108, 1) | inferred |
| 65 | 0x461d2c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x461d2c | if ((unique, 0x31300, 1)) goto (ram, 0x461e50, 1) |  | (ram, 0x461e50, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x461d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x461d38 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 69 | 0x461d38 | (unique, 0x100001c0, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 70 | 0x461d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8), (const, 0x10, 8) | inferred |
| 71 | 0x461d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x461d3c | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 73 | 0x461d3c | (unique, 0x100001d0, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 74 | 0x461d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0x18, 8) | inferred |
| 75 | 0x461d40 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 76 | 0x461d44 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x461d44 | if ((unique, 0x2400, 1)) goto (ram, 0x461e50, 1) |  | (ram, 0x461e50, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x461d50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x461d50 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 80 | 0x461d50 | (unique, 0x100001e0, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 81 | 0x461d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x461d58 | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 83 | 0x461d58 | if ((unique, 0x2800, 1)) goto (ram, 0x461e50, 1) |  | (ram, 0x461e50, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x461d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x461d64 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 86 | 0x461d64 | (unique, 0x100001f0, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000a0, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 87 | 0x461d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x461d68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 89 | 0x461d74 | (unique, 0xb700, 8) = int_sext((unique, 0x7b600, 4)) | (unique, 0xb700, 8) | (unique, 0x7b600, 4) | inferred |
| 90 | 0x461d74 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x461d74 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 92 | 0x461d80 | (ram, 0x327980, 8)((unique, 0x10000298, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000298, 8), (const, 0xf0, 1), (con... | inferred |
| 93 | 0x461d80 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4) | inferred |
| 94 | 0x461d80 | (unique, 0x10000290, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000290, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 95 | 0x461d80 | (unique, 0x10000298, 8) = cast((unique, 0x10000290, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8) | inferred |
| 96 | 0x461d90 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 97 | 0x461d94 | (register, 0x5100, 4) = float_sub((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 98 | 0x461d98 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000120, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000120, 8), (register, 0x40a0, 8) | inferred |
| 99 | 0x461d98 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x101, 4) | inferred |
| 100 | 0x461d98 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 101 | 0x461dac | (register, 0x4020, 4) = (unique, 0x10000068, 4) + (const, 0xffffffec, 4) | (register, 0x4020, 4) | (unique, 0x10000068, 4), (const, 0xffffffec, 4) | exact |
| 102 | 0x461dd0 | (stack, 0xffffffffffffffdc, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 103 | 0x461dd4 | (ram, 0x32be50, 8)((unique, 0x100002a0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (unique, 0x100002a8, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100002a0, 8), (register, 0x4000, 8),... | inferred |
| 104 | 0x461dd4 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x461dd4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x461dd4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4) | inferred |
| 107 | 0x461dd4 | (register, 0x5060, 4) = copy((register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4) | inferred |
| 108 | 0x461dd4 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 109 | 0x461dd4 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 110 | 0x461dd4 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 111 | 0x461dd4 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100002a0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 112 | 0x461dd4 | (unique, 0x100002a8, 4) = cast((register, 0x4020, 4)) | (unique, 0x100002a8, 4) | (register, 0x4020, 4) | inferred |
| 113 | 0x461dd8 | branch((ram, 0x461e50, 1)) |  | (ram, 0x461e50, 1) | inferred |
| 114 | 0x461dec | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (const, 0xc1100000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0xc1100000, 4) | inferred |
| 115 | 0x461df0 | (register, 0x5060, 4) = float_add((register, 0x51a0, 4), (const, 0x41100000, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (const, 0x41100000, 4) | inferred |
| 116 | 0x461df4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 117 | 0x461df4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x461df4 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 119 | 0x461df4 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 120 | 0x461df4 | (unique, 0x10000200, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 121 | 0x461df4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000200, 8), (const, 0x18, 8) | inferred |
| 122 | 0x461df4 | (unique, 0x10000210, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 123 | 0x461df4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000210, 8), (const, 0x1c, 8) | inferred |
| 124 | 0x461df8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x461df8 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 126 | 0x461df8 | (unique, 0x10000220, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 127 | 0x461df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x10, 8) | inferred |
| 128 | 0x461e00 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 129 | 0x461e04 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x461e08 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 131 | 0x461e0c | (register, 0x5080, 4) = int2float((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 132 | 0x461e10 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x461e14 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x461e18 | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x461e1c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x461e20 | (unique, 0x10000284, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000284, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 137 | 0x461e20 | (register, 0x5040, 4) = cast((unique, 0x10000284, 4)) | (register, 0x5040, 4) | (unique, 0x10000284, 4) | inferred |
| 138 | 0x461e24 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x461e28 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x461e2c | if ((register, 0x100, 1)) goto (ram, 0x461e30, 1) |  | (ram, 0x461e30, 1), (register, 0x100, 1) | inferred |
| 141 | 0x461e2c | (unique, 0x10000268, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000268, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x461e2c | (unique, 0x1000026c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000026c, 4) | (register, 0x5040, 4) | inferred |
| 143 | 0x461e30 | (register, 0x5080, 4) = phi((unique, 0x10000268, 4), (unique, 0x1000026c, 4)) | (register, 0x5080, 4) | (unique, 0x10000268, 4), (unique, 0x1000026c, 4) | inferred |
| 144 | 0x461e48 | (ram, 0x32b840, 8)((unique, 0x10000288, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (register, 0x5080, 4), (const, 0x1, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x32b840, 8), (unique, 0x10000288, 8), (VARIABLE, 0x10, 8), (... | inferred |
| 145 | 0x461e48 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x461e48 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x461e48 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 148 | 0x461e48 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 149 | 0x461e48 | (unique, 0x10000288, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000288, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 150 | 0x461e4c | *((unique, 0xef00, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | exact |
| 151 | 0x461e4c | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 152 | 0x461e4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 153 | 0x461e4c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 154 | 0x461e6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x461c3c\n0x461d28"]
    BB1["Block 1\n0x461ddc\n0x461e2c"]
    BB2["Block 2\n0x461e2c\n0x461e2c"]
    BB3["Block 3\n0x461e30\n0x461e4c"]
    BB4["Block 4\n0x461d2c\n0x461d2c"]
    BB5["Block 5\n0x461d30\n0x461d44"]
    BB6["Block 6\n0x461d48\n0x461d58"]
    BB7["Block 7\n0x461d5c\n0x461dd8"]
    BB8["Block 8\n0x461e50\n0x461e6c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461c3c | 0x461d28 | 0 | 2 |
| 1 | 0x461ddc | 0x461e2c | 1 | 2 |
| 2 | 0x461e2c | 0x461e2c | 1 | 1 |
| 3 | 0x461e30 | 0x461e4c | 2 | 1 |
| 4 | 0x461d2c | 0x461d2c | 1 | 2 |
| 5 | 0x461d30 | 0x461d44 | 1 | 2 |
| 6 | 0x461d48 | 0x461d58 | 1 | 2 |
| 7 | 0x461d5c | 0x461dd8 | 1 | 1 |
| 8 | 0x461e50 | 0x461e6c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x461c3c\n0x461d2b"]
    BB1["Block 1\n0x461d2c\n0x461d2f"]
    BB2["Block 2\n0x461d30\n0x461d47"]
    BB3["Block 3\n0x461d48\n0x461d5b"]
    BB4["Block 4\n0x461d5c\n0x461ddb"]
    BB5["Block 5\n0x461ddc\n0x461e4f"]
    BB6["Block 6\n0x461e50\n0x461e6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x461c3c | 0x461d2b | 60 |
| 1 | 0x461d2c | 0x461d2f | 1 |
| 2 | 0x461d30 | 0x461d47 | 6 |
| 3 | 0x461d48 | 0x461d5b | 5 |
| 4 | 0x461d5c | 0x461ddb | 32 |
| 5 | 0x461ddc | 0x461e4f | 29 |
| 6 | 0x461e50 | 0x461e6f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SettingSelection * |
| parameter | fromScreen | SelectScreen * |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | location | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | selectAlpha | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32b840, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    None_callee[""]
    Render -->|"call"| None_callee
    DrawSlider_callee["DrawSlider"]
    Render -->|"call"| DrawSlider_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461c8c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461ca0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x461cb8` | Yes | No |  |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x461cf8` | No | Yes | DrawTextDirect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x461d80` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x461d98` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x461dd4` | No | Yes | DrawTextDirect |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x461e20` | No | No |  |
| `DrawSlider` | `MenuScreen` | `0x32b840` | `0x461e48` | No | Yes | DrawSlider |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ecb0` | — | — | INDIRECTION | No | Yes |
| `0x8a86d8` | — | — | DATA | No | Yes |
| `0x925fa0` | — | — | DATA | No | Yes |

## Class Context: `SettingSelection`

```mermaid
classDiagram
    class SettingSelection {
        MenuSelection super_MenuSelection
        MobileSetting forSetting
        float curMoveReq
        float sliderX1
        float sliderX2
        HandleInput()
        ~SettingSelection()
        Render()
        HandleInput()
        SetDefault()
    }
    note "No inheritance relations found"
```

