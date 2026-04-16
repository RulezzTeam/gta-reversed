# Function: `Render`

> **Qualified Name:** `YesNoScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467770` |
| **Signature** | `void Render(YesNoScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `YesNoScreen` |
| **Class** | `YesNoScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x467770` .. `0x46799f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2120
DWARF DIE: 2df5d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(YesNoScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467770
 * Qualified namespace: YesNoScreen
 * Class / struct (namespace): YesNoScreen
 * Signature: void Render(YesNoScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x32a7a0 | CharSelectScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetHelpSprite @ 0x328ec0 | CHID
 * CALLEE: DrawSprite @ 0x31e5a0 | MenuScreen
 * TYPE: float | float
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
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 * TYPE: char * | char
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: GxtChar * | GxtChar
 * TYPE: HIDInputType | HIDInputType
 * TYPE: YesNoScreen * | YesNoScreen
 * TYPE: bool | bool
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[3] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[3
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* WARNING: Type propagation algorithm not settling */
/* MobileMenu.cpp:2120
   DWARF DIE: 2df5d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(YesNoScreen * this, int stackPos) */

void __thiscall YesNoScreen::Render(YesNoScreen *this,int stackPos)

{
  bool bVar1;
  HIDInputType HVar2;
  GxtChar *pGVar3;
  CSprite2d *pCVar4;
  char *Ident;
  RwTexture *texture;
  float extraout_s0;
  float fVar5;
  undefined8 extraout_d0;
  float fVar6;
  float fVar7;
  CVector2D lr;
  CVector2D position;
  CVector2D position_00;
  CVector2D ul;
  CRGBA aCStack_50 [2];
  CVector2D local_48;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_40 [3];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_34;
  CVector2D CVar8;
  
                    /* Begin: inline void Render(ConfirmationScreen * this, int stackPos) */
  CharSelectScreen::Render((CharSelectScreen *)this,stackPos);
  Ident = (this->super_ConfirmationScreen).subtitle;
  CRGBA::CRGBA((CRGBA *)&local_48,0xf0,0xf0,0xf0,0xff);
  (*(this->super_ConfirmationScreen).super_CharSelectScreen.super_SelectScreen.super_MenuScreen.
    _vptr_MenuScreen[0xc])(this);
  (*(this->super_ConfirmationScreen).super_CharSelectScreen.super_SelectScreen.super_MenuScreen.
    _vptr_MenuScreen[0xc])(this);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  pGVar3 = CText::Get(&TheText,Ident);
  CVar8.y = 18.0;
  CVar8.x = 630.0 - extraout_s0;
  position.x = (float)extraout_d0;
  position.y = 70.0;
  MenuScreen::DrawTextDirect
            ((MenuScreen *)this,pGVar3,TA_Left,1,(RwRGBA)SUB84(local_40,0),true,position,CVar8,true,
             (int *)0x0);
  if ((((this->super_ConfirmationScreen).super_CharSelectScreen.super_SelectScreen.super_MenuScreen.
        hasBack == false) && (bVar1 = CHID::Implements(HID_MAPPING_MENU_ACCEPT), bVar1)) &&
     (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_JOYPAD)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float virtualX@[???]
                       Unresolved local var: float atY@[???]
                       Unresolved local var: CVector2D lr@[???]
                       Unresolved local var: CVector2D vecUVlr@[???]
                       Unresolved local var: CVector2D vecUVul@[???] */
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
    fVar7 = (float)RsGlobal.screenWidth;
    fVar5 = fVar7 * 0.0;
    if (fVar5 <= 12.5) {
      fVar5 = 12.5;
    }
    fVar6 = (float)RsGlobal.screenHeight;
    CRGBA::CRGBA((CRGBA *)&local_34.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    pGVar3 = CText::Get(&TheText,"FEH_SEL");
    local_40[0] = local_34;
    position_00.y = 431.0;
    position_00.x = (fVar7 * -240.0 + (fVar7 - fVar5) * 480.0) / fVar6 + 320.0 + -120.0;
    CVar8 = MenuScreen::DrawTextDirect
                      ((MenuScreen *)this,pGVar3,TA_Right,0,(RwRGBA)SUB84(local_40,0),true,
                       position_00,(CVector2D)0x41d8000042f00000,false,(int *)0x0);
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
    local_48.x = 1.0;
    local_48.y = 1.0;
    local_40[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    local_40[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    pCVar4 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MENU_ACCEPT,
                                 (CVector2D *)&local_40[0].field_0,&local_48);
    if (pCVar4 != (CSprite2d *)0x0) {
      texture = pCVar4->mpTexture;
      CRGBA::CRGBA(aCStack_50,0xff,0xff,0xff,0xff);
      lr.x = CVar8.x + -5.0;
      ul.x = CVar8.x + -25.0;
      lr.y = 456.0;
      ul.y = 436.0;
      MenuScreen::DrawSprite
                ((MenuScreen *)this,texture,(RwRGBA)SUB84(aCStack_50,0),ul,lr,
                 (CVector2D)local_40._0_8_,local_48);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467770` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x467770` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x467770` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x467788` | **CALL** | `` | `(ram, 0x32a7a0, 8), (unique, 0x100001d3, 8), (register, 0x4008, 4)` | Direct function call |
| 4 | `0x467788` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x467788` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x467788` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x467788` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x467788` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x46778c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x46778c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x46778c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x467790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4677a4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001db, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 14 | `0x4677a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4677a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4677a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4677a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4677a4` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x4677a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 20 | `0x4677a8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4677a8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4677a8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4677a8` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4677a8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4677b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x4677b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4677b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x4677b4` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4677b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4677b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4677b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4677b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4677b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 34 | `0x4677b8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4677b8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4677b8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4677b8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4677b8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4677c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4677c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4677c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x4677c8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4677c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4677c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4677c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4677c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4677e0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x441d8000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 48 | `0x4677e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000bb, 8), (register, 0x40a0, 8)` | Direct function call |
| 49 | `0x4677e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4677e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4677e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4677e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4677e4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x467804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x467824` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100001e7, 8), (register, 0x4000, 8), (...` | Direct function call |
| 56 | `0x467824` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 57 | `0x467824` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 58 | `0x467824` | **SUBPIECE** | `(unique, 0x100001e3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x467824` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x467824` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x467824` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x467824` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x467824` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x467824` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 65 | `0x467824` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 66 | `0x467824` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 67 | `0x467824` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| 68 | `0x467824` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x467828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x467828` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x467828` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x467828` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x467828` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x467828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000143, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x46782c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x46782c` | **CBRANCH** | `` | `(ram, 0x46798c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x467834` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 78 | `0x467834` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x467834` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x467834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x467834` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x467838` | **CBRANCH** | `` | `(ram, 0x46798c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 83 | `0x46783c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 84 | `0x46783c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x46783c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x46783c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x46783c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x467840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 89 | `0x467844` | **CBRANCH** | `` | `(ram, 0x46798c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x46786c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 91 | `0x467870` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 92 | `0x467874` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x41480000, 4)` | Floating-point less-than-or-equal |
| 93 | `0x467874` | **CBRANCH** | `` | `(ram, 0x467878, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x467874` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41480000, 4)` | Direct copy/assignment of a value |
| 95 | `0x467878` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x46787c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 97 | `0x467880` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 98 | `0x467888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 99 | `0x467888` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x46788c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 101 | `0x467890` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 102 | `0x467894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4678a8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 104 | `0x4678ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001f7, 8), (const, 0xff, 1), (const...` | Direct function call |
| 105 | `0x4678ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4678ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4678ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4678ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4678ac` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x4678ac` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 111 | `0x4678c8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 112 | `0x4678cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000c3, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 113 | `0x4678cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4678cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4678cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4678cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4678cc` | **COPY** | `(unique, 0x100000b3, 8)` | `(const, 0x83ae3a, 8)` | Direct copy/assignment of a value |
| 118 | `0x4678cc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4678e0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 120 | `0x4678e0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 121 | `0x4678f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x467910` | **CALL** | `(VARIABLE, 0x10, 8)` | `(ram, 0x32be50, 8), (unique, 0x10000203, 8), (register, 0x4000, 8), (...` | Direct function call |
| 123 | `0x467910` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 124 | `0x467910` | **SUBPIECE** | `(unique, 0x100001ff, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x467910` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x467910` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x467910` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x467910` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43d78000, 4)` | Direct copy/assignment of a value |
| 129 | `0x467910` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 130 | `0x467910` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 131 | `0x467910` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x46791c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x467920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x46792c` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 135 | `0x46792c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 136 | `0x46792c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 137 | `0x46792c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 138 | `0x46792c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x46792c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x467930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x40, 4), (unique, 0x100...` | Direct function call |
| 141 | `0x467930` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x467930` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x467930` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x467930` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x467930` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x467930` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 147 | `0x467934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x467934` | **CBRANCH** | `` | `(ram, 0x46798c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x467938` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 150 | `0x467938` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x467950` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xf...` | Direct function call |
| 152 | `0x467950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x467950` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x467950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x467950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x467968` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 157 | `0x467968` | **SUBPIECE** | `(register, 0x5100, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x467978` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 159 | `0x467988` | **CALL** | `` | `(ram, 0x31e5a0, 8), (unique, 0x1000021f, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 160 | `0x467988` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 161 | `0x467988` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 162 | `0x467988` | **SUBPIECE** | `(unique, 0x1000021b, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x467988` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x467988` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x467988` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x467988` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x467988` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43e40000, 4)` | Direct copy/assignment of a value |
| 168 | `0x467988` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43da0000, 4)` | Direct copy/assignment of a value |
| 169 | `0x467988` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| 170 | `0x467988` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x467988` | **CAST** | `(unique, 0x10000227, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Type cast without changing bit representation |
| 172 | `0x46798c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x46798c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x46799c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 175 | `0x46799c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 176 | `0x46799c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5060, 4) | ? | — | 189 | 222 | 33 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 452 | 523 | 71 |
| CVar8 | (VARIABLE, 0x0, 8) | ? | — | 126 | 517 | 391 |
| CVar8 | (VARIABLE, 0x10, 8) | ? | — | 340 | 1574 | 1234 |
| fVar6 | (register, 0x5020, 4) | ? | — | 235 | 240 | 5 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 921 | 974 | 53 |
| stackPos | (register, 0x4008, 4) | ? | — | 26 | 26 | 0 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 452 | 536 | 84 |
| position_00 | (VARIABLE, 0x10, 8) | ? | — | 340 | 533 | 193 |
| fVar5 | (register, 0x5000, 4) | ? | — | 222 | 1703 | 1481 |
| fVar5 | (register, 0x5000, 4) | ? | — | 194 | 1703 | 1509 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1703 | 1704 | 1 |
| position | (VARIABLE, 0x10, 8) | ? | — | 126 | 530 | 404 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 80 | 1685 | 1605 |
| texture | (register, 0x40a0, 8) | ? | — | 374 | 452 | 78 |
| Ident | (register, 0x40a0, 8) | ? | — | 28 | 86 | 58 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 370 | 1975 | 1605 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 86 | 126 | 40 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 295 | 340 | 45 |
| HVar2 | (register, 0x4000, 4) | ? | — | 141 | 147 | 6 |
| this | (register, 0x4000, 8) | ? | — | 57 | 2011 | 1954 |
| bVar1 | (register, 0x4000, 1) | ? | — | 134 | 139 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1916 | 1916 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1758 | 1769 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1769 | 1769 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1770 | 1995 | 225 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1770 | 1771 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1771 | 2012 | 241 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1772 | 1772 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1774 | 1774 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1774 | 1775 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1775 | 1776 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1776 | 1777 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1777 | 1778 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1778 | 1779 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1779 | 1780 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1780 | 1781 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1781 | 1782 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1782 | 1783 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1783 | 1989 | 206 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1751 | 1992 | 241 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1751 | 1752 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 452 | 1753 | 1301 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1753 | 1753 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stackPos | int | 1 |
| this | YesNoScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x467878 | FLOAT_SUB@0x467880 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 96

## Decompiler AST

Nodes: 363 | Edges: 362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467770 | — |
| block_1 | BlockNode | B1 | 0x467830 | — |
| block_2 | BlockNode | B2 | 0x46783c | — |
| block_3 | BlockNode | B3 | 0x467848 | — |
| block_4 | BlockNode | B4 | 0x467874 | — |
| block_5 | BlockNode | B5 | 0x467878 | — |
| block_6 | BlockNode | B6 | 0x467938 | — |
| block_7 | BlockNode | B7 | 0x46798c | — |
| stmt_0 | StmtNode | assignment | 0x467770 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x467770 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x467770 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x467788 | 3 |
| expr_7 | ExprNode | None (ram, 0x32a7a0, 8), (unique, 0x100001d3, 8), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x467788 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467788 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x467788 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x467788 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x467788 | 8 |
| expr_17 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x46778c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46778c | 10 |
| expr_21 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46778c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x467790 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4677a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001db, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4677a4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4677a4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4677a4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4677a4 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4677a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4677a8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4677a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4677a8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4677a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4677a8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4677a8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4677b0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4677b0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4677b4 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4677b4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4677b4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4677b4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4677b4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4677b4 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4677b8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4677b8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4677b8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4677b8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4677b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4677b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4677c4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4677c4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4677c8 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4677c8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4677c8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4677c8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4677c8 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4677c8 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4677e0 | 47 |
| expr_95 | ExprNode | (register, 0x5120, 4) (const, 0x441d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4677e4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000bb, 8), (register,... | — | — |
| stmt_98 | StmtNode | assignment | 0x4677e4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4677e4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4677e4 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4677e4 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x56, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4677e4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x467804 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x467824 | 55 |
| expr_111 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x100001e7, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_112 | StmtNode | assignment | 0x467824 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x467824 | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x467824 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e3, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x467824 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x467824 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x467824 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x467824 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x467824 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x467824 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x41900000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x467824 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x467824 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x428c0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x467824 | 67 |
| expr_135 | ExprNode | (register, 0x4020, 4) (unique, 0x100001e3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x467824 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x467828 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x467828 | 70 |
| expr_141 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x467828 | 71 |
| expr_143 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x467828 | 72 |
| expr_145 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x467828 | 73 |
| expr_147 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x467828 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000143, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46782c | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x46782c | 76 |
| expr_153 | ExprNode | None (ram, 0x46798c, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | call | 0x467834 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x467834 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x86, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x467834 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x86, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x467834 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x86, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x467834 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x86, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x467838 | 82 |
| expr_165 | ExprNode | None (ram, 0x46798c, 1), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | call | 0x46783c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46783c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x46783c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x46783c | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x46783c | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x467840 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x467844 | 89 |
| expr_179 | ExprNode | None (ram, 0x46798c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x46786c | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x467870 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x467874 | 92 |
| expr_185 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x41480000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x467874 | 93 |
| expr_187 | ExprNode | None (ram, 0x467878, 1), (unique, 0x177b00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x467874 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x41480000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x467878 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46787c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0xc3700000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x467880 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x467888 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x467888 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46788c | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x467890 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x467894 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4678a8 | 103 |
| expr_207 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4678ac | 104 |
| expr_209 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001f7, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x4678ac | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4678ac | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4678ac | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4678ac | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4678ac | 109 |
| expr_219 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4678ac | 110 |
| expr_221 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4678c8 | 111 |
| expr_223 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0xc2f00000, 4) | — | — |
| stmt_224 | StmtNode | call | 0x4678cc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000c3, 8), (unique, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x4678cc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x127, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4678cc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x127, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4678cc | 115 |
| expr_231 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x127, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4678cc | 116 |
| expr_233 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x127, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4678cc | 117 |
| expr_235 | ExprNode | (unique, 0x100000b3, 8) (const, 0x83ae3a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4678cc | 118 |
| expr_237 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4678e0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x4678e0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4678f4 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_244 | StmtNode | call | 0x467910 | 122 |
| expr_245 | ExprNode | (VARIABLE, 0x10, 8) (ram, 0x32be50, 8), (unique, 0x10000203, 8), (register, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x467910 | 123 |
| expr_247 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x467910 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ff, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x467910 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x154, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x467910 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x154, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x467910 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x154, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x467910 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x43d78000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x467910 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x467910 | 130 |
| expr_261 | ExprNode | (register, 0x4020, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x467910 | 131 |
| expr_263 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x46791c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x467920 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x46792c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x46792c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46792c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46792c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x46792c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46792c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x467930 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x40, 4), ... | — | — |
| stmt_282 | StmtNode | assignment | 0x467930 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x172, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x467930 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x172, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x467930 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x172, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x467930 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x172, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x467930 | 145 |
| expr_291 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x467930 | 146 |
| expr_293 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x467934 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x467934 | 148 |
| expr_297 | ExprNode | None (ram, 0x46798c, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x467938 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x467938 | 150 |
| expr_301 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | call | 0x467950 | 151 |
| expr_303 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xff, ... | — | — |
| stmt_304 | StmtNode | assignment | 0x467950 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x185, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x467950 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x185, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x467950 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x185, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x467950 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x185, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x467968 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x467968 | 157 |
| expr_315 | ExprNode | (register, 0x5100, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x467978 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc1c80000, 4) | — | — |
| stmt_318 | StmtNode | call | 0x467988 | 159 |
| expr_319 | ExprNode | None (ram, 0x31e5a0, 8), (unique, 0x1000021f, 8), (register, 0x40a0, 8), (reg... | — | — |
| stmt_320 | StmtNode | assignment | 0x467988 | 160 |
| expr_321 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x467988 | 161 |
| expr_323 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x467988 | 162 |
| expr_325 | ExprNode | (unique, 0x1000021b, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x467988 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1c4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x467988 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1c4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x467988 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x467988 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x467988 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (const, 0x43e40000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x467988 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (const, 0x43da0000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x467988 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 4) (unique, 0x1000021b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x467988 | 170 |
| expr_341 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x467988 | 171 |
| expr_343 | ExprNode | (unique, 0x10000227, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x46798c | 172 |
| expr_345 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_346 | StmtNode | assignment | 0x46798c | 173 |
| expr_347 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_348 | StmtNode | return | 0x46799c | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x46799c | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46799c | 176 |
| expr_353 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467770 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x467770 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x467770 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x467788 | (ram, 0x32a7a0, 8)((unique, 0x100001d3, 8), (register, 0x4008, 4)) |  | (ram, 0x32a7a0, 8), (unique, 0x100001d3, 8), (register, 0x4008, 4) | inferred |
| 4 | 0x467788 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x467788 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x467788 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x467788 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x467788 | (unique, 0x100001d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x46778c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x46778c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x46778c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x60, 8) | inferred |
| 12 | 0x467790 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 13 | 0x4677a4 | (ram, 0x327980, 8)((unique, 0x100001db, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001db, 8), (const, 0xf0, 1), (con... | inferred |
| 14 | 0x4677a4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x31, 4) | inferred |
| 15 | 0x4677a4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x31, 4) | inferred |
| 16 | 0x4677a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31, 4) | inferred |
| 17 | 0x4677a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31, 4) | inferred |
| 18 | 0x4677a4 | (unique, 0x100001db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x4677a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 20 | 0x4677a8 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4677a8 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4677a8 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4677a8 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4677a8 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4677b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x4677b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4677b4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x4677b4 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x39, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x39, 4) | inferred |
| 29 | 0x4677b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x39, 4) | inferred |
| 30 | 0x4677b4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x39, 4) | inferred |
| 31 | 0x4677b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x39, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x39, 4) | inferred |
| 32 | 0x4677b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x39, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x39, 4) | inferred |
| 33 | 0x4677b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 34 | 0x4677b8 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4677b8 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4677b8 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4677b8 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4677b8 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4677c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4677c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4677c8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x4677c8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x44, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x44, 4) | inferred |
| 43 | 0x4677c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x44, 4) | inferred |
| 44 | 0x4677c8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x44, 4) | inferred |
| 45 | 0x4677c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44, 4) | inferred |
| 46 | 0x4677c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44, 4) | inferred |
| 47 | 0x4677e0 | (register, 0x5120, 4) = float_sub((const, 0x441d8000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x441d8000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4677e4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000bb, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000bb, 8), (register, 0x40a0, 8) | inferred |
| 49 | 0x4677e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | inferred |
| 50 | 0x4677e4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | inferred |
| 51 | 0x4677e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56, 4) | inferred |
| 52 | 0x4677e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x56, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x56, 4) | inferred |
| 53 | 0x4677e4 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 54 | 0x467804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 55 | 0x467824 | (ram, 0x32be50, 8)((unique, 0x100001e7, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100001e7, 8), (register, 0x4000, 8),... | inferred |
| 56 | 0x467824 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x467824 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x467824 | (unique, 0x100001e3, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e3, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 59 | 0x467824 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x467824 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | inferred |
| 61 | 0x467824 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4) | inferred |
| 62 | 0x467824 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7e, 4) | inferred |
| 63 | 0x467824 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7e, 4) | inferred |
| 64 | 0x467824 | (register, 0x5060, 4) = copy((const, 0x41900000, 4)) | (register, 0x5060, 4) | (const, 0x41900000, 4) | inferred |
| 65 | 0x467824 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 66 | 0x467824 | (register, 0x5020, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5020, 4) | (const, 0x428c0000, 4) | inferred |
| 67 | 0x467824 | (register, 0x4020, 4) = cast((unique, 0x100001e3, 4)) | (register, 0x4020, 4) | (unique, 0x100001e3, 4) | inferred |
| 68 | 0x467824 | (unique, 0x100001e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x467828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x467828 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x467828 | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 72 | 0x467828 | (unique, 0x10000133, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 73 | 0x467828 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 74 | 0x467828 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000143, 8), (const, 0x14, 8) | inferred |
| 75 | 0x46782c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 76 | 0x46782c | if ((unique, 0x31300, 1)) goto (ram, 0x46798c, 1) |  | (ram, 0x46798c, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x467834 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 78 | 0x467834 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x86, 4) | inferred |
| 79 | 0x467834 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x86, 4) | inferred |
| 80 | 0x467834 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x86, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x86, 4) | inferred |
| 81 | 0x467834 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x86, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x86, 4) | inferred |
| 82 | 0x467838 | if ((register, 0x4000, 1)) goto (ram, 0x46798c, 1) |  | (ram, 0x46798c, 1), (register, 0x4000, 1) | inferred |
| 83 | 0x46783c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 84 | 0x46783c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8d, 4) | inferred |
| 85 | 0x46783c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8d, 4) | inferred |
| 86 | 0x46783c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8d, 4) | inferred |
| 87 | 0x46783c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8d, 4) | inferred |
| 88 | 0x467840 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 89 | 0x467844 | if ((register, 0x108, 1)) goto (ram, 0x46798c, 1) |  | (ram, 0x46798c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x46786c | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 91 | 0x467870 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 92 | 0x467874 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41480000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x41480000, 4) | inferred |
| 93 | 0x467874 | if ((unique, 0x177b00, 1)) goto (ram, 0x467878, 1) |  | (ram, 0x467878, 1), (unique, 0x177b00, 1) | inferred |
| 94 | 0x467874 | (register, 0x5000, 4) = copy((const, 0x41480000, 4)) | (register, 0x5000, 4) | (const, 0x41480000, 4) | inferred |
| 95 | 0x467878 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x46787c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0xc3700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0xc3700000, 4) | inferred |
| 97 | 0x467880 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x467888 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 99 | 0x467888 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x46788c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 101 | 0x467890 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x467894 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 103 | 0x4678a8 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 104 | 0x4678ac | (ram, 0x327980, 8)((unique, 0x100001f7, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001f7, 8), (const, 0xff, 1), (con... | inferred |
| 105 | 0x4678ac | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4) | inferred |
| 106 | 0x4678ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4) | inferred |
| 107 | 0x4678ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10e, 4) | inferred |
| 108 | 0x4678ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10e, 4) | inferred |
| 109 | 0x4678ac | (unique, 0x100001ef, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ef, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 110 | 0x4678ac | (unique, 0x100001f7, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8) | inferred |
| 111 | 0x4678c8 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0xc2f00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0xc2f00000, 4) | inferred |
| 112 | 0x4678cc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000c3, 8), (unique, 0x100000b3, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000c3, 8), (unique, 0x100000b3, 8) | inferred |
| 113 | 0x4678cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x127, 4) | inferred |
| 114 | 0x4678cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x127, 4) | inferred |
| 115 | 0x4678cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x127, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x127, 4) | inferred |
| 116 | 0x4678cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x127, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x127, 4) | inferred |
| 117 | 0x4678cc | (unique, 0x100000b3, 8) = copy((const, 0x83ae3a, 8)) | (unique, 0x100000b3, 8) | (const, 0x83ae3a, 8) | inferred |
| 118 | 0x4678cc | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 119 | 0x4678e0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 120 | 0x4678e0 | (stack, 0xffffffffffffffc0, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 121 | 0x4678f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 122 | 0x467910 | (VARIABLE, 0x10, 8) = (ram, 0x32be50, 8)((unique, 0x10000203, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (const, 0x41d8000042f00000, 8), (const, 0x0, 1), (const, 0x0, 8)) | (VARIABLE, 0x10, 8) | (ram, 0x32be50, 8), (unique, 0x10000203, 8), (register, 0x4000, 8),... | inferred |
| 123 | 0x467910 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x467910 | (unique, 0x100001ff, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ff, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 125 | 0x467910 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x154, 4) | inferred |
| 126 | 0x467910 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x154, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x154, 4) | inferred |
| 127 | 0x467910 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x154, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x154, 4) | inferred |
| 128 | 0x467910 | (register, 0x5020, 4) = copy((const, 0x43d78000, 4)) | (register, 0x5020, 4) | (const, 0x43d78000, 4) | inferred |
| 129 | 0x467910 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 130 | 0x467910 | (register, 0x4020, 4) = cast((unique, 0x100001ff, 4)) | (register, 0x4020, 4) | (unique, 0x100001ff, 4) | inferred |
| 131 | 0x467910 | (unique, 0x10000203, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x46791c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 133 | 0x467920 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 134 | 0x46792c | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 135 | 0x46792c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f800000, 4) | inferred |
| 136 | 0x46792c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x3f800000, 4) | inferred |
| 137 | 0x46792c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 138 | 0x46792c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x46792c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x467930 | (register, 0x4000, 8) = (ram, 0x328ec0, 8)((const, 0x0, 8), (const, 0x40, 4), (unique, 0x10000213, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x40, 4), (unique, 0x1... | inferred |
| 141 | 0x467930 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x172, 4) | inferred |
| 142 | 0x467930 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x172, 4) | inferred |
| 143 | 0x467930 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x172, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x172, 4) | inferred |
| 144 | 0x467930 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x172, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x172, 4) | inferred |
| 145 | 0x467930 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000020b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 146 | 0x467930 | (unique, 0x10000213, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8) | inferred |
| 147 | 0x467934 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x467934 | if ((unique, 0x31600, 1)) goto (ram, 0x46798c, 1) |  | (ram, 0x46798c, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x467938 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 150 | 0x467938 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x467950 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0... | inferred |
| 152 | 0x467950 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x185, 4) | inferred |
| 153 | 0x467950 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x185, 4) | inferred |
| 154 | 0x467950 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 155 | 0x467950 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 156 | 0x467968 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (const, 0xc0a00000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0xc0a00000, 4) | inferred |
| 157 | 0x467968 | (register, 0x5100, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 158 | 0x467978 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc1c80000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc1c80000, 4) | inferred |
| 159 | 0x467988 | (ram, 0x31e5a0, 8)((unique, 0x1000021f, 8), (register, 0x40a0, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (unique, 0x10000227, 8), (stack, 0xffffffffffffffb8, 8)) |  | (ram, 0x31e5a0, 8), (unique, 0x1000021f, 8), (register, 0x40a0, 8),... | inferred |
| 160 | 0x467988 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x467988 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x467988 | (unique, 0x1000021b, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000021b, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 163 | 0x467988 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1c4, 4) | inferred |
| 164 | 0x467988 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1c4, 4) | inferred |
| 165 | 0x467988 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c4, 4) | inferred |
| 166 | 0x467988 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c4, 4) | inferred |
| 167 | 0x467988 | (register, 0x5060, 4) = copy((const, 0x43e40000, 4)) | (register, 0x5060, 4) | (const, 0x43e40000, 4) | inferred |
| 168 | 0x467988 | (register, 0x5020, 4) = copy((const, 0x43da0000, 4)) | (register, 0x5020, 4) | (const, 0x43da0000, 4) | inferred |
| 169 | 0x467988 | (register, 0x4010, 4) = cast((unique, 0x1000021b, 4)) | (register, 0x4010, 4) | (unique, 0x1000021b, 4) | inferred |
| 170 | 0x467988 | (unique, 0x1000021f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x467988 | (unique, 0x10000227, 8) = cast((stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000227, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 172 | 0x46798c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 173 | 0x46798c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 174 | 0x46799c | return  |  | (const, 0x0, 8) | inferred |
| 175 | 0x46799c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 176 | 0x46799c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x467770\n0x46782c"]
    BB1["Block 1\n0x467830\n0x467838"]
    BB2["Block 2\n0x46783c\n0x467844"]
    BB3["Block 3\n0x467848\n0x467874"]
    BB4["Block 4\n0x467874\n0x467874"]
    BB5["Block 5\n0x467878\n0x467934"]
    BB6["Block 6\n0x467938\n0x467988"]
    BB7["Block 7\n0x46798c\n0x46799c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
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
| 0 | 0x467770 | 0x46782c | 0 | 2 |
| 1 | 0x467830 | 0x467838 | 1 | 2 |
| 2 | 0x46783c | 0x467844 | 1 | 2 |
| 3 | 0x467848 | 0x467874 | 1 | 2 |
| 4 | 0x467874 | 0x467874 | 1 | 1 |
| 5 | 0x467878 | 0x467934 | 2 | 2 |
| 6 | 0x467938 | 0x467988 | 1 | 1 |
| 7 | 0x46798c | 0x46799c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x467770\n0x46782f"]
    BB1["Block 1\n0x467830\n0x46783b"]
    BB2["Block 2\n0x46783c\n0x467847"]
    BB3["Block 3\n0x467848\n0x467937"]
    BB4["Block 4\n0x467938\n0x46798b"]
    BB5["Block 5\n0x46798c\n0x46799f"]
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
| 0 | 0x467770 | 0x46782f | 48 |
| 1 | 0x467830 | 0x46783b | 3 |
| 2 | 0x46783c | 0x467847 | 3 |
| 3 | 0x467848 | 0x467937 | 60 |
| 4 | 0x467938 | 0x46798b | 21 |
| 5 | 0x46798c | 0x46799f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stackPos | int |
| parameter | this | YesNoScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a7a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x328ec0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31e5a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    Implements_callee["Implements"]
    Render -->|"call"| Implements_callee
    GetInputType_callee["GetInputType"]
    Render -->|"call"| GetInputType_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    GetHelpSprite_callee["GetHelpSprite"]
    Render -->|"call"| GetHelpSprite_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    Render -->|"call"| DrawSprite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CharSelectScreen` | `0x32a7a0` | `0x467788` | No | Yes | Render |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4677a4` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4677b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4677c8` | Yes | No |  |
| `Get` | `CText` | `0x319730` | `0x4677e4` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x467824` | No | Yes | DrawTextDirect |
| `Implements` | `CHID` | `0x321cd0` | `0x467834` | No | Yes | Implements |
| `GetInputType` | `CHID` | `0x319b50` | `0x46783c` | No | Yes | GetInputType |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4678ac` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x4678cc` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x467910` | No | Yes | DrawTextDirect |
| `GetHelpSprite` | `CHID` | `0x328ec0` | `0x467930` | No | Yes | GetHelpSprite |
| `CRGBA` | `CRGBA` | `0x327980` | `0x467950` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x31e5a0` | `0x467988` | No | Yes | DrawSprite |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ef50` | — | — | INDIRECTION | No | Yes |
| `0x8a91d0` | — | — | DATA | No | Yes |
| `0x926a70` | — | — | DATA | No | Yes |

## Class Context: `YesNoScreen`

```mermaid
classDiagram
    class YesNoScreen {
        ConfirmationScreen super_ConfirmationScreen
        _func_void_void_ptr * yesFunc
        void * yesData
        _func_void_void_ptr * noFunc
        NoFunc()
        YesFunc()
        virtual ~YesNoScreen()
        virtual Render()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926a48`
