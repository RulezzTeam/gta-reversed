# Function: `Render`

> **Qualified Name:** `KeyboardControlsScreen::KeyboardMappingSelection::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460f30` |
| **Signature** | `void Render(KeyboardMappingSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen::KeyboardMappingSelection` |
| **Class** | `KeyboardMappingSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x460f30` .. `0x4611bb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2309
DWARF DIE: 2da709
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(KeyboardMappingSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460f30
 * Qualified namespace: KeyboardControlsScreen::KeyboardMappingSelection
 * Class / struct (namespace): KeyboardMappingSelection
 * Signature: void Render(KeyboardMappingSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: IsConflictedControl @ 0x31bad0 | KeyboardControlsScreen
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: GetMappingFromTag @ 0x32f300 | KeyboardControlsScreen
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: SelectScreen * | SelectScreen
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
 * TYPE: float | float
 * TYPE: KeyboardMappingSelection * | KeyboardMappingSelection
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: TextAlign | TextAlign
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* MobileMenu.cpp:2309
   DWARF DIE: 2da709
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(KeyboardMappingSelection * this, SelectScreen * fromScreen,
   CVector2D location, CVector2D bounds, float selectAlpha) */

void __thiscall
KeyboardControlsScreen::KeyboardMappingSelection::Render
          (KeyboardMappingSelection *this,SelectScreen *fromScreen,CVector2D location,
          CVector2D bounds,float selectAlpha)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  GxtChar *pGVar4;
  UInt8 red;
  UInt8 green;
  TextAlign alignment;
  UInt8 blue;
  UInt8 alpha;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector2D bounds_00;
  CVector2D bounds_01;
  CVector2D bounds_02;
  CVector2D bounds_03;
  CVector2D position;
  CVector2D position_00;
  CVector2D position_01;
  CVector2D position_02;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_48;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_44;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_28;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_24;
  
                    /* Unresolved local var: CRGBA color@[???]
                       Unresolved local var: float midY@[???]
                       Unresolved local var: bool bConflicted@[???] */
  CRGBA::CRGBA((CRGBA *)&local_24.field_0,0xff,0xff,0xff,0xff);
  if (bInputDialogActive == '\x01') {
    if (selectAlpha <= 0.0) {
      red = 0x80;
      green = 0x80;
      blue = 0x80;
      alpha = 0x80;
    }
    else {
      red = 0xff;
      green = 0xff;
      blue = 0xff;
      alpha = 0xff;
    }
    CRGBA::CRGBA((CRGBA *)&local_28.field_0,red,green,blue,alpha);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    local_24 = local_28;
  }
  fVar7 = (location.y + bounds.y * 0.5 + -8.0) - selectAlpha;
  bVar2 = IsConflictedControl((KeyboardControlsScreen *)fromScreen,(this->super_MenuSelection).tag);
  uVar3 = (*(this->super_MenuSelection)._vptr_MenuSelection[5])(this);
  fVar8 = selectAlpha * 2.0 + 16.0;
  iVar1 = (int)&stack0xfffffffffffffff0;
  if (bVar2) {
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, GxtChar * pString,
                       TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position,
                       CVector2D bounds, bool wrap) */
    local_28 = local_24;
    bounds_00.y = fVar8;
    bounds_00.x = 300.0;
    position.y = fVar7;
    position.x = 35.0;
    MenuScreen::DrawTextDirect
              (&fromScreen->super_MenuScreen,(GxtChar *)(ulong)uVar3,TA_Left,2,
               (CRGBA)(iVar1 + -0x18),true,position,bounds_00,false,(int *)0x0);
    pGVar4 = GetMappingFromTag((KeyboardControlsScreen *)fromScreen,(this->super_MenuSelection).tag)
    ;
    CRGBA::CRGBA((CRGBA *)&local_44.field_0,0xff,'\0','\0',0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, GxtChar * pString,
                       TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position,
                       CVector2D bounds, bool wrap) */
    local_28 = local_44;
    bounds_01.y = fVar8;
    bounds_01.x = 280.0;
    position_00.y = fVar7;
    position_00.x = 345.0;
    MenuScreen::DrawTextDirect
              (&fromScreen->super_MenuScreen,pGVar4,TA_Right,2,(CRGBA)(iVar1 + -0x18),true,
               position_00,bounds_01,false,(int *)0x0);
    CRGBA::CRGBA((CRGBA *)&local_48.field_0,0xff,'\0','\0',0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    pGVar4 = CText::Get(&TheText,"MOB_X99");
    fVar5 = 20.0;
    fVar6 = 10.0;
    local_28 = local_48;
    alignment = TA_Left;
  }
  else {
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, GxtChar * pString,
                       TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position,
                       CVector2D bounds, bool wrap) */
    local_28 = local_24;
    bounds_02.y = fVar8;
    bounds_02.x = 300.0;
    position_01.y = fVar7;
    position_01.x = 20.0;
    MenuScreen::DrawTextDirect
              (&fromScreen->super_MenuScreen,(GxtChar *)(ulong)uVar3,TA_Left,2,
               (CRGBA)(iVar1 + -0x18),true,position_01,bounds_02,false,(int *)0x0);
    pGVar4 = GetMappingFromTag((KeyboardControlsScreen *)fromScreen,(this->super_MenuSelection).tag)
    ;
    fVar6 = 280.0;
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, GxtChar * pString,
                       TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position,
                       CVector2D bounds, bool wrap) */
    local_28 = local_24;
    fVar5 = 345.0;
    alignment = TA_Right;
  }
  bounds_03.y = fVar8;
  bounds_03.x = fVar6;
  position_02.y = fVar7;
  position_02.x = fVar5;
  MenuScreen::DrawTextDirect
            (&fromScreen->super_MenuScreen,pGVar4,alignment,2,(CRGBA)(iVar1 + -0x18),true,
             position_02,bounds_03,false,(int *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x460f54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000009d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2 | `0x460f54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000095, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3 | `0x460f54` | **SUBPIECE** | `(unique, 0x10000095, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x460f54` | **SUBPIECE** | `(unique, 0x1000009d, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x460f5c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x460f74` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 7 | `0x460f78` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001c1, 8), (const, 0xff, 1), (const...` | Direct function call |
| 8 | `0x460f78` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x460f78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x460f78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x460f78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x460f78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x460f78` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x460f78` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 15 | `0x460f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 16 | `0x460f88` | **CBRANCH** | `` | `(ram, 0x460fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x460f8c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x460f94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 19 | `0x460f94` | **CBRANCH** | `` | `(ram, 0x460fac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x460f98` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 21 | `0x460f9c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 22 | `0x460fa0` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 23 | `0x460fa4` | **COPY** | `(register, 0x4020, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 24 | `0x460fa8` | **BRANCH** | `` | `(ram, 0x460fbc, 1)` | Unconditional jump to target address |
| 25 | `0x460fac` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 26 | `0x460fb0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 27 | `0x460fb4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 28 | `0x460fb8` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 29 | `0x460fbc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001d1, 8), (register, 0x4008, 1), (...` | Direct function call |
| 30 | `0x460fbc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x460fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x460fbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x460fbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x460fbc` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x460fbc` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x460fbc` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x460fbc` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x460fbc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x460fbc` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 40 | `0x460fdc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 41 | `0x460fe0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x460fe0` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x460fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x460fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x460fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x460fe0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x460fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x460fe8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 49 | `0x460fec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bad0, 8), (unique, 0x100001d9, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x460fec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x460fec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x460fec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x460fec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x460fec` | **CAST** | `(unique, 0x100001d9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x460ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 56 | `0x460ff0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x460ff0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x460ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x460ffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x461000` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x461000` | **INT_ZEXT** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x461000` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x461000` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x461000` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x461000` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x461000` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 67 | `0x461014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 68 | `0x461014` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x41800000, 4)` | Floating-point addition |
| 69 | `0x461018` | **CBRANCH** | `` | `(ram, 0x46111c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x461018` | **SUBPIECE** | `(unique, 0x100000ef, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x46101c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 72 | `0x461034` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100000ef, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 73 | `0x461054` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100001fd, 8), (register, 0x4000, 8), (...` | Direct function call |
| 74 | `0x461054` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 75 | `0x461054` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 76 | `0x461054` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x461054` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x461054` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x461054` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x461054` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 81 | `0x461054` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 82 | `0x461054` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 83 | `0x461054` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x420c0000, 4)` | Direct copy/assignment of a value |
| 84 | `0x461054` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x461054` | **CAST** | `(unique, 0x10000205, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 86 | `0x461058` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x461058` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x461058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x461060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f300, 8), (unique, 0x10000209, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x461060` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x461060` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x461060` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x461060` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x461060` | **CAST** | `(unique, 0x10000209, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x461068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x46107c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000219, 8), (const, 0xff, 1), (const...` | Direct function call |
| 97 | `0x46107c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x46107c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x46107c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x46107c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x46107c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x46107c` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 103 | `0x461090` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 104 | `0x4610a0` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100000ef, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 105 | `0x4610c0` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000221, 8), (register, 0x4000, 8), (...` | Direct function call |
| 106 | `0x4610c0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 107 | `0x4610c0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 108 | `0x4610c0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4610c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4610c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4610c0` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 112 | `0x4610c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x438c0000, 4)` | Direct copy/assignment of a value |
| 113 | `0x4610c0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 114 | `0x4610c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43ac8000, 4)` | Direct copy/assignment of a value |
| 115 | `0x4610c0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x4610c0` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 117 | `0x4610c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4610d8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000235, 8), (const, 0xff, 1), (const...` | Direct function call |
| 119 | `0x4610d8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4610d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4610d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4610d8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x4610d8` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 124 | `0x4610ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000129, 8), (unique, 0x10000121, 8)` | Direct function call |
| 125 | `0x4610ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4610ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4610ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4610ec` | **COPY** | `(unique, 0x10000121, 8)` | `(const, 0x83b05d, 8)` | Direct copy/assignment of a value |
| 129 | `0x4610ec` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4610f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 131 | `0x4610fc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 132 | `0x461100` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 133 | `0x461108` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100000ef, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 134 | `0x461114` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x461118` | **BRANCH** | `` | `(ram, 0x461190, 1)` | Unconditional jump to target address |
| 136 | `0x46111c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 137 | `0x461130` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100000ef, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 138 | `0x461150` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100001e9, 8), (register, 0x4000, 8), (...` | Direct function call |
| 139 | `0x461150` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 140 | `0x461150` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 141 | `0x461150` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x461150` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x461150` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x461150` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 145 | `0x461150` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 146 | `0x461150` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 147 | `0x461150` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 148 | `0x461150` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x461150` | **CAST** | `(unique, 0x100001f1, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 150 | `0x461154` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x461154` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x461154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x46115c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f300, 8), (unique, 0x100001f5, 8), (register, 0x4008, 8)` | Direct function call |
| 154 | `0x46115c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x46115c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x46115c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x46115c` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 158 | `0x461168` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x438c0000, 4)` | Direct copy/assignment of a value |
| 159 | `0x461170` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 160 | `0x461178` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43ac8000, 4)` | Direct copy/assignment of a value |
| 161 | `0x46117c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 162 | `0x461190` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x461190` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x461190` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x461190` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x461190` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x461190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4611a0` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x1000023d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 169 | `0x4611a0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 170 | `0x4611a0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 171 | `0x4611a0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4611a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4611a0` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 174 | `0x4611a0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 175 | `0x4611a0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 176 | `0x4611a0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 177 | `0x4611a0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x4611a0` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 179 | `0x4611b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x4611b8` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1588 | 1588 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1588 | 1589 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1589 | 1614 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 177 | 1594 | 1417 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1594 | 1595 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1595 | 1596 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1596 | 1596 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 247 | 1597 | 1350 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1597 | 1598 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1598 | 1599 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1599 | 1599 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 319 | 1602 | 1283 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 373 | 1592 | 1219 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1592 | 1593 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1593 | 1593 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 421 | 1602 | 1181 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1600 | 1602 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1600 | 1600 | 0 |
| fromScreen | (register, 0x4008, 8) | ? | — | 1751 | 1765 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1524 | 1524 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1524 | 1537 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1525 | 1537 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1526 | 1537 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1526 | 1527 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1527 | 1530 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1530 | 1531 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1531 | 1532 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 247 | 1532 | 1285 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 1401 | 1401 | 0 |
| location | (VARIABLE, 0x10, 8) | ? | — | 1399 | 1399 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1615 | 1615 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1615 | 1628 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1614 | 1628 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1617 | 1628 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1617 | 1618 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 177 | 1619 | 1442 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1619 | 1620 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 421 | 1620 | 1199 |
| selectAlpha | (register, 0x5080, 4) | ? | — | 94 | 168 | 74 |
| this | (register, 0x4000, 8) | ? | — | 153 | 1724 | 1571 |
| fVar5 | (register, 0x5000, 4) | ? | — | 941 | 1746 | 805 |
| fVar5 | (register, 0x5000, 4) | ? | — | 307 | 941 | 634 |
| fVar5 | (register, 0x5000, 4) | ? | — | 424 | 941 | 517 |
| position_01 | (VARIABLE, 0x10, 8) | ? | — | 402 | 490 | 88 |
| position_02 | (VARIABLE, 0x10, 8) | ? | — | 337 | 499 | 162 |
| bounds_00 | (VARIABLE, 0x0, 8) | ? | — | 208 | 471 | 263 |
| blue | (register, 0x4018, 1) | ? | — | 110 | 1700 | 1590 |
| blue | (register, 0x4018, 1) | ? | — | 1698 | 1700 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 1699 | 1700 | 1 |
| alpha | (register, 0x4020, 1) | ? | — | 110 | 1703 | 1593 |
| alpha | (register, 0x4020, 1) | ? | — | 1701 | 1703 | 2 |
| alpha | (register, 0x4020, 1) | ? | — | 1702 | 1703 | 1 |
| position | (VARIABLE, 0x10, 8) | ? | — | 208 | 493 | 285 |
| position_00 | (VARIABLE, 0x10, 8) | ? | — | 270 | 496 | 226 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 302 | 725 | 423 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 407 | 725 | 318 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 213 | 270 | 57 |
| pGVar4 | (register, 0x4008, 8) | ? | — | 337 | 725 | 388 |
| red | (register, 0x4008, 1) | ? | — | 110 | 1694 | 1584 |
| red | (register, 0x4008, 1) | ? | — | 1692 | 1694 | 2 |
| red | (register, 0x4008, 1) | ? | — | 1693 | 1694 | 1 |
| green | (register, 0x4010, 1) | ? | — | 110 | 1697 | 1587 |
| green | (register, 0x4010, 1) | ? | — | 1695 | 1697 | 2 |
| green | (register, 0x4010, 1) | ? | — | 1696 | 1697 | 1 |
| alignment | (register, 0x4010, 4) | ? | — | 337 | 1480 | 1143 |
| alignment | (register, 0x4010, 4) | ? | — | 1479 | 1480 | 1 |
| alignment | (register, 0x4010, 4) | ? | — | 1480 | 1481 | 1 |
| iVar1 | (unique, 0x100000ef, 4) | ? | — | 193 | 1708 | 1515 |
| bVar2 | (register, 0x4000, 1) | ? | — | 144 | 174 | 30 |
| uVar3 | (register, 0x4000, 4) | ? | — | 153 | 693 | 540 |
| fVar7 | (register, 0x5100, 4) | ? | — | 138 | 1745 | 1607 |
| fVar8 | (register, 0x5120, 4) | ? | — | 169 | 1743 | 1574 |
| bounds_01 | (VARIABLE, 0x0, 8) | ? | — | 270 | 474 | 204 |
| fVar6 | (register, 0x5040, 4) | ? | — | 1109 | 1744 | 635 |
| fVar6 | (register, 0x5040, 4) | ? | — | 312 | 1109 | 797 |
| fVar6 | (register, 0x5040, 4) | ? | — | 413 | 1109 | 696 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1509 | 1509 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1509 | 1522 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1510 | 1522 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1511 | 1522 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1511 | 1512 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1512 | 1515 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1515 | 1516 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1516 | 1517 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1517 | 1518 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1518 | 1519 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1519 | 1520 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 319 | 1520 | 1201 |
| bounds_02 | (VARIABLE, 0x0, 8) | ? | — | 402 | 468 | 66 |
| bounds_03 | (VARIABLE, 0x0, 8) | ? | — | 337 | 477 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromScreen | SelectScreen * | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| location | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| selectAlpha | float | 1 |
| this | KeyboardMappingSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x461190 | INDIRECT@0x4611a0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x460fe0 | INDIRECT@0x460fec |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x460fe0 | INDIRECT@0x460fec |
| fVar5 | (register, 0x5000, 4) | 0x461190 | COPY@0x4611a0 |
| blue | (register, 0x4018, 1) | 0x460fbc | CALL@0x460fbc |
| alpha | (register, 0x4020, 1) | 0x460fbc | CALL@0x460fbc |
| pGVar4 | (register, 0x4008, 8) | 0x461190 | CALL@0x4611a0 |
| red | (register, 0x4008, 1) | 0x460fbc | CALL@0x460fbc |
| green | (register, 0x4010, 1) | 0x460fbc | CALL@0x460fbc |
| alignment | (register, 0x4010, 4) | 0x461190 | CALL@0x4611a0 |
| fVar6 | (register, 0x5040, 4) | 0x461190 | COPY@0x4611a0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x460fe0 | INDIRECT@0x460fec |

### SSA Def-Use Graph

Nodes: 90 | Edges: 192

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x460f30 | — |
| block_1 | BlockNode | B1 | 0x460f8c | — |
| block_2 | BlockNode | B2 | 0x460fac | — |
| block_3 | BlockNode | B3 | 0x460f98 | — |
| block_4 | BlockNode | B4 | 0x460fbc | — |
| block_5 | BlockNode | B5 | 0x460fe0 | — |
| block_6 | BlockNode | B6 | 0x46111c | — |
| block_7 | BlockNode | B7 | 0x46101c | — |
| block_8 | BlockNode | B8 | 0x461190 | — |
| stmt_0 | StmtNode | assignment | 0x460f44 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x460f54 | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000009d, 4), (const, 0x3f000000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x460f54 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (unique, 0x10000095, 4), (unique, 0x176400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x460f54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000095, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x460f54 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009d, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x460f5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x460f74 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0xc1000000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x460f78 | 7 |
| expr_15 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001c1, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x460f78 | 8 |
| expr_17 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x460f78 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x460f78 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x460f78 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x460f78 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x460f78 | 13 |
| expr_27 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x460f78 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x460f84 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0x9be8d8, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x460f88 | 16 |
| expr_33 | ExprNode | None (ram, 0x460fe0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x460f8c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x460f94 | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x460f94 | 19 |
| expr_39 | ExprNode | None (ram, 0x460fac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x460f98 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 1) (const, 0xff, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x460f9c | 21 |
| expr_43 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x460fa0 | 22 |
| expr_45 | ExprNode | (register, 0x4018, 1) (const, 0xff, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x460fa4 | 23 |
| expr_47 | ExprNode | (register, 0x4020, 1) (const, 0xff, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x460fa8 | 24 |
| expr_49 | ExprNode | None (ram, 0x460fbc, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x460fac | 25 |
| expr_51 | ExprNode | (register, 0x4008, 1) (const, 0x80, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x460fb0 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 1) (const, 0x80, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x460fb4 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 1) (const, 0x80, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x460fb8 | 28 |
| expr_57 | ExprNode | (register, 0x4020, 1) (const, 0x80, 1) | — | — |
| stmt_58 | StmtNode | call | 0x460fbc | 29 |
| expr_59 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001d1, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_60 | StmtNode | assignment | 0x460fbc | 30 |
| expr_61 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x460fbc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x460fbc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x460fbc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x460fbc | 34 |
| expr_69 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x460fbc | 35 |
| expr_71 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x460fbc | 36 |
| expr_73 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x460fbc | 37 |
| expr_75 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (register, 0x4020, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x460fbc | 38 |
| expr_77 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x460fbc | 39 |
| expr_79 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x460fdc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_82 | StmtNode | load | 0x460fe0 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x460fe0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x460fe0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x460fe0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x460fe0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x460fe0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x460fe0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x460fe8 | 48 |
| expr_97 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | call | 0x460fec | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x31bad0, 8), (unique, 0x100001d9, 8), (register,... | — | — |
| stmt_100 | StmtNode | assignment | 0x460fec | 50 |
| expr_101 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x90, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x460fec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x460fec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x460fec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x460fec | 54 |
| expr_109 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | load | 0x460ff0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x460ff0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x460ff0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x460ffc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x460ffc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x461000 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x461000 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x461000 | 62 |
| expr_125 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x99, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x461000 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x99, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x461000 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x99, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x461000 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x99, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x461000 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x461014 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x40000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x461014 | 68 |
| expr_137 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0x41800000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x461018 | 69 |
| expr_139 | ExprNode | None (ram, 0x46111c, 1), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x461018 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ef, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46101c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x461034 | 72 |
| expr_145 | ExprNode | (register, 0x4020, 4) (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_146 | StmtNode | call | 0x461054 | 73 |
| expr_147 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x100001fd, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_148 | StmtNode | assignment | 0x461054 | 74 |
| expr_149 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x461054 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x461054 | 76 |
| expr_153 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xd0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x461054 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x461054 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x461054 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x461054 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x461054 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x43960000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x461054 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x461054 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x420c0000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x461054 | 84 |
| expr_169 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x461054 | 85 |
| expr_171 | ExprNode | (unique, 0x10000205, 4) (register, 0x4020, 4) | — | — |
| stmt_172 | StmtNode | load | 0x461058 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x461058 | 87 |
| expr_175 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x461058 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x461060 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32f300, 8), (unique, 0x10000209, 8), (register,... | — | — |
| stmt_180 | StmtNode | assignment | 0x461060 | 90 |
| expr_181 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xd5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x461060 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x461060 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x461060 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x461060 | 94 |
| expr_189 | ExprNode | (unique, 0x10000209, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x461068 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_192 | StmtNode | call | 0x46107c | 96 |
| expr_193 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000219, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x46107c | 97 |
| expr_195 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xe9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x46107c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46107c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46107c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46107c | 101 |
| expr_203 | ExprNode | (unique, 0x10000211, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46107c | 102 |
| expr_205 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x461090 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4610a0 | 104 |
| expr_209 | ExprNode | (register, 0x4020, 4) (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_210 | StmtNode | call | 0x4610c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x10000221, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_212 | StmtNode | assignment | 0x4610c0 | 106 |
| expr_213 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4610c0 | 107 |
| expr_215 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4610c0 | 108 |
| expr_217 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x10e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4610c0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4610c0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4610c0 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4610c0 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x438c0000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4610c0 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4610c0 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x43ac8000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4610c0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000221, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4610c0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000229, 4) (register, 0x4020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4610c4 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x4610d8 | 118 |
| expr_237 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000235, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x4610d8 | 119 |
| expr_239 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x121, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4610d8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x121, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4610d8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x121, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4610d8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4610d8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_248 | StmtNode | call | 0x4610ec | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000129, 8), (unique, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x4610ec | 125 |
| expr_251 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x12e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4610ec | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4610ec | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4610ec | 128 |
| expr_257 | ExprNode | (unique, 0x10000121, 8) (const, 0x83b05d, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4610ec | 129 |
| expr_259 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4610f8 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4610fc | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x41200000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x461100 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x461108 | 133 |
| expr_267 | ExprNode | (register, 0x4020, 4) (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x461114 | 134 |
| expr_269 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x461118 | 135 |
| expr_271 | ExprNode | None (ram, 0x461190, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x46111c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x461130 | 137 |
| expr_275 | ExprNode | (register, 0x4020, 4) (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_276 | StmtNode | call | 0x461150 | 138 |
| expr_277 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x100001e9, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_278 | StmtNode | assignment | 0x461150 | 139 |
| expr_279 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x461150 | 140 |
| expr_281 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x461150 | 141 |
| expr_283 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x192, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x461150 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x192, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x461150 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x192, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x461150 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x461150 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (const, 0x43960000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x461150 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x461150 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x461150 | 148 |
| expr_297 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x461150 | 149 |
| expr_299 | ExprNode | (unique, 0x100001f1, 4) (register, 0x4020, 4) | — | — |
| stmt_300 | StmtNode | load | 0x461154 | 150 |
| expr_301 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x461154 | 151 |
| expr_303 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x461154 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x46115c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x32f300, 8), (unique, 0x100001f5, 8), (register,... | — | — |
| stmt_308 | StmtNode | assignment | 0x46115c | 154 |
| expr_309 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x197, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x46115c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x197, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x46115c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x197, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x46115c | 157 |
| expr_315 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x461168 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (const, 0x438c0000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x461170 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x461178 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (const, 0x43ac8000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46117c | 161 |
| expr_323 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x461190 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x461190 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x461190 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x461190 | 165 |
| expr_331 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x461190 | 166 |
| expr_333 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x461190 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | call | 0x4611a0 | 168 |
| expr_337 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x1000023d, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_338 | StmtNode | assignment | 0x4611a0 | 169 |
| expr_339 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4611a0 | 170 |
| expr_341 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4611a0 | 171 |
| expr_343 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x151, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4611a0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x151, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4611a0 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4611a0 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4611a0 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4611a0 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4611a0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4611a0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000245, 4) (register, 0x4020, 4) | — | — |
| stmt_358 | StmtNode | return | 0x4611b8 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4611b8 | 180 |
| expr_361 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460f44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x460f54 | (unique, 0x176400, 4) = float_mult((unique, 0x1000009d, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000009d, 4), (const, 0x3f000000, 4) | inferred |
| 2 | 0x460f54 | (register, 0x5000, 4) = float_add((unique, 0x10000095, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000095, 4), (unique, 0x176400, 4) | inferred |
| 3 | 0x460f54 | (unique, 0x10000095, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (unique, 0x10000095, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 4 | 0x460f54 | (unique, 0x1000009d, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x1000009d, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 5 | 0x460f5c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 6 | 0x460f74 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc1000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc1000000, 4) | inferred |
| 7 | 0x460f78 | (ram, 0x327980, 8)((unique, 0x100001c1, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001c1, 8), (const, 0xff, 1), (con... | inferred |
| 8 | 0x460f78 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x3e, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x3e, 4) | inferred |
| 9 | 0x460f78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | inferred |
| 10 | 0x460f78 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x460f78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x460f78 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x460f78 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x460f78 | (unique, 0x100001c1, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8) | inferred |
| 15 | 0x460f84 | (register, 0x108, 1) = int_equal((ram, 0x9be8d8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9be8d8, 1), (const, 0x1, 1) | inferred |
| 16 | 0x460f88 | if ((register, 0x108, 1)) goto (ram, 0x460fe0, 1) |  | (ram, 0x460fe0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x460f8c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 18 | 0x460f94 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 19 | 0x460f94 | if ((unique, 0x2b00, 1)) goto (ram, 0x460fac, 1) |  | (ram, 0x460fac, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x460f98 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 21 | 0x460f9c | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 22 | 0x460fa0 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 23 | 0x460fa4 | (register, 0x4020, 1) = copy((const, 0xff, 1)) | (register, 0x4020, 1) | (const, 0xff, 1) | inferred |
| 24 | 0x460fa8 | branch((ram, 0x460fbc, 1)) |  | (ram, 0x460fbc, 1) | inferred |
| 25 | 0x460fac | (register, 0x4008, 1) = copy((const, 0x80, 1)) | (register, 0x4008, 1) | (const, 0x80, 1) | inferred |
| 26 | 0x460fb0 | (register, 0x4010, 1) = copy((const, 0x80, 1)) | (register, 0x4010, 1) | (const, 0x80, 1) | inferred |
| 27 | 0x460fb4 | (register, 0x4018, 1) = copy((const, 0x80, 1)) | (register, 0x4018, 1) | (const, 0x80, 1) | inferred |
| 28 | 0x460fb8 | (register, 0x4020, 1) = copy((const, 0x80, 1)) | (register, 0x4020, 1) | (const, 0x80, 1) | inferred |
| 29 | 0x460fbc | (ram, 0x327980, 8)((unique, 0x100001d1, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001d1, 8), (register, 0x4008, 1),... | inferred |
| 30 | 0x460fbc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x6e, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x6e, 4) | inferred |
| 31 | 0x460fbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4) | inferred |
| 32 | 0x460fbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4) | inferred |
| 33 | 0x460fbc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 34 | 0x460fbc | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 35 | 0x460fbc | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 36 | 0x460fbc | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 37 | 0x460fbc | (register, 0x4020, 1) = phi((register, 0x4020, 1), (register, 0x4020, 1)) | (register, 0x4020, 1) | (register, 0x4020, 1), (register, 0x4020, 1) | inferred |
| 38 | 0x460fbc | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x460fbc | (unique, 0x100001d1, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8) | inferred |
| 40 | 0x460fdc | (stack, 0xffffffffffffffdc, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 41 | 0x460fe0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x460fe0 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 43 | 0x460fe0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 44 | 0x460fe0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 45 | 0x460fe0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 46 | 0x460fe0 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x460fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 48 | 0x460fe8 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x460fec | (register, 0x4000, 1) = (ram, 0x31bad0, 8)((unique, 0x100001d9, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31bad0, 8), (unique, 0x100001d9, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x460fec | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x90, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x90, 4) | inferred |
| 51 | 0x460fec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 52 | 0x460fec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | inferred |
| 53 | 0x460fec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | inferred |
| 54 | 0x460fec | (unique, 0x100001d9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d9, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x460ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 56 | 0x460ff0 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x460ff0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 58 | 0x460ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x460ffc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 60 | 0x461000 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x461000 | (unique, 0x100001e1, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001e1, 8) | (register, 0x4000, 4) | inferred |
| 62 | 0x461000 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x99, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x99, 4) | inferred |
| 63 | 0x461000 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x99, 4) | inferred |
| 64 | 0x461000 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x99, 4) | inferred |
| 65 | 0x461000 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x99, 4) | inferred |
| 66 | 0x461000 | (register, 0x4000, 8) = cast((unique, 0x100001e1, 8)) | (register, 0x4000, 8) | (unique, 0x100001e1, 8) | inferred |
| 67 | 0x461014 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 68 | 0x461014 | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x41800000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x41800000, 4) | inferred |
| 69 | 0x461018 | if ((register, 0x4000, 1)) goto (ram, 0x46111c, 1) |  | (ram, 0x46111c, 1), (register, 0x4000, 1) | inferred |
| 70 | 0x461018 | (unique, 0x100000ef, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x46101c | (stack, 0xffffffffffffffd8, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 72 | 0x461034 | (register, 0x4020, 4) = (unique, 0x100000ef, 4) + (const, 0xffffffe8, 4) | (register, 0x4020, 4) | (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | exact |
| 73 | 0x461054 | (ram, 0x32be50, 8)((unique, 0x100001fd, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (unique, 0x10000205, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100001fd, 8), (register, 0x4000, 8),... | inferred |
| 74 | 0x461054 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x461054 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x461054 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xd0, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xd0, 4) | inferred |
| 77 | 0x461054 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | inferred |
| 78 | 0x461054 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | inferred |
| 79 | 0x461054 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4) | inferred |
| 80 | 0x461054 | (register, 0x5060, 4) = copy((register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4) | inferred |
| 81 | 0x461054 | (register, 0x5040, 4) = copy((const, 0x43960000, 4)) | (register, 0x5040, 4) | (const, 0x43960000, 4) | inferred |
| 82 | 0x461054 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 83 | 0x461054 | (register, 0x5000, 4) = copy((const, 0x420c0000, 4)) | (register, 0x5000, 4) | (const, 0x420c0000, 4) | inferred |
| 84 | 0x461054 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001fd, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 85 | 0x461054 | (unique, 0x10000205, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000205, 4) | (register, 0x4020, 4) | inferred |
| 86 | 0x461058 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x461058 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x461058 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 89 | 0x461060 | (register, 0x4000, 8) = (ram, 0x32f300, 8)((unique, 0x10000209, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32f300, 8), (unique, 0x10000209, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x461060 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xd5, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xd5, 4) | inferred |
| 91 | 0x461060 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4) | inferred |
| 92 | 0x461060 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | inferred |
| 93 | 0x461060 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4) | inferred |
| 94 | 0x461060 | (unique, 0x10000209, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000209, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x461068 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 96 | 0x46107c | (ram, 0x327980, 8)((unique, 0x10000219, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000219, 8), (const, 0xff, 1), (con... | inferred |
| 97 | 0x46107c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xe9, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xe9, 4) | inferred |
| 98 | 0x46107c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | inferred |
| 99 | 0x46107c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | inferred |
| 100 | 0x46107c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4) | inferred |
| 101 | 0x46107c | (unique, 0x10000211, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000211, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 102 | 0x46107c | (unique, 0x10000219, 8) = cast((unique, 0x10000211, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8) | inferred |
| 103 | 0x461090 | (stack, 0xffffffffffffffd8, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 104 | 0x4610a0 | (register, 0x4020, 4) = (unique, 0x100000ef, 4) + (const, 0xffffffe8, 4) | (register, 0x4020, 4) | (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | exact |
| 105 | 0x4610c0 | (ram, 0x32be50, 8)((unique, 0x10000221, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (unique, 0x10000229, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x10000221, 8), (register, 0x4000, 8),... | inferred |
| 106 | 0x4610c0 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x4610c0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4610c0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x10e, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x10e, 4) | inferred |
| 109 | 0x4610c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | inferred |
| 110 | 0x4610c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4) | inferred |
| 111 | 0x4610c0 | (register, 0x5060, 4) = copy((register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4) | inferred |
| 112 | 0x4610c0 | (register, 0x5040, 4) = copy((const, 0x438c0000, 4)) | (register, 0x5040, 4) | (const, 0x438c0000, 4) | inferred |
| 113 | 0x4610c0 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 114 | 0x4610c0 | (register, 0x5000, 4) = copy((const, 0x43ac8000, 4)) | (register, 0x5000, 4) | (const, 0x43ac8000, 4) | inferred |
| 115 | 0x4610c0 | (unique, 0x10000221, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000221, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 116 | 0x4610c0 | (unique, 0x10000229, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000229, 4) | (register, 0x4020, 4) | inferred |
| 117 | 0x4610c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 118 | 0x4610d8 | (ram, 0x327980, 8)((unique, 0x10000235, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000235, 8), (const, 0xff, 1), (con... | inferred |
| 119 | 0x4610d8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x121, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x121, 4) | inferred |
| 120 | 0x4610d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x121, 4) | inferred |
| 121 | 0x4610d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x121, 4) | inferred |
| 122 | 0x4610d8 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 123 | 0x4610d8 | (unique, 0x10000235, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8) | inferred |
| 124 | 0x4610ec | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000129, 8), (unique, 0x10000121, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000129, 8), (unique, 0x10000121, 8) | inferred |
| 125 | 0x4610ec | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x12e, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x12e, 4) | inferred |
| 126 | 0x4610ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | inferred |
| 127 | 0x4610ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4) | inferred |
| 128 | 0x4610ec | (unique, 0x10000121, 8) = copy((const, 0x83b05d, 8)) | (unique, 0x10000121, 8) | (const, 0x83b05d, 8) | inferred |
| 129 | 0x4610ec | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 130 | 0x4610f8 | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 131 | 0x4610fc | (register, 0x5040, 4) = copy((const, 0x41200000, 4)) | (register, 0x5040, 4) | (const, 0x41200000, 4) | inferred |
| 132 | 0x461100 | (stack, 0xffffffffffffffd8, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 133 | 0x461108 | (register, 0x4020, 4) = (unique, 0x100000ef, 4) + (const, 0xffffffe8, 4) | (register, 0x4020, 4) | (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | exact |
| 134 | 0x461114 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x461118 | branch((ram, 0x461190, 1)) |  | (ram, 0x461190, 1) | inferred |
| 136 | 0x46111c | (stack, 0xffffffffffffffd8, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 137 | 0x461130 | (register, 0x4020, 4) = (unique, 0x100000ef, 4) + (const, 0xffffffe8, 4) | (register, 0x4020, 4) | (unique, 0x100000ef, 4), (const, 0xffffffe8, 4) | exact |
| 138 | 0x461150 | (ram, 0x32be50, 8)((unique, 0x100001e9, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (unique, 0x100001f1, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100001e9, 8), (register, 0x4000, 8),... | inferred |
| 139 | 0x461150 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x461150 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x461150 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x192, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x192, 4) | inferred |
| 142 | 0x461150 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x192, 4) | inferred |
| 143 | 0x461150 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x192, 4) | inferred |
| 144 | 0x461150 | (register, 0x5060, 4) = copy((register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4) | inferred |
| 145 | 0x461150 | (register, 0x5040, 4) = copy((const, 0x43960000, 4)) | (register, 0x5040, 4) | (const, 0x43960000, 4) | inferred |
| 146 | 0x461150 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 147 | 0x461150 | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 148 | 0x461150 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001e9, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 149 | 0x461150 | (unique, 0x100001f1, 4) = cast((register, 0x4020, 4)) | (unique, 0x100001f1, 4) | (register, 0x4020, 4) | inferred |
| 150 | 0x461154 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x461154 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x461154 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 153 | 0x46115c | (register, 0x4000, 8) = (ram, 0x32f300, 8)((unique, 0x100001f5, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32f300, 8), (unique, 0x100001f5, 8), (register, 0x4008, 8) | inferred |
| 154 | 0x46115c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x197, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x197, 4) | inferred |
| 155 | 0x46115c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x197, 4) | inferred |
| 156 | 0x46115c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x197, 4) | inferred |
| 157 | 0x46115c | (unique, 0x100001f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f5, 8) | (register, 0x4008, 8) | inferred |
| 158 | 0x461168 | (register, 0x5040, 4) = copy((const, 0x438c0000, 4)) | (register, 0x5040, 4) | (const, 0x438c0000, 4) | inferred |
| 159 | 0x461170 | (stack, 0xffffffffffffffd8, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 160 | 0x461178 | (register, 0x5000, 4) = copy((const, 0x43ac8000, 4)) | (register, 0x5000, 4) | (const, 0x43ac8000, 4) | inferred |
| 161 | 0x46117c | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 162 | 0x461190 | (register, 0x4008, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x461190 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x461190 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x461190 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 166 | 0x461190 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 167 | 0x461190 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 168 | 0x4611a0 | (ram, 0x32be50, 8)((unique, 0x1000023d, 8), (register, 0x4008, 8), (register, 0x4010, 4), (const, 0x2, 4), (unique, 0x10000245, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x1000023d, 8), (register, 0x4008, 8),... | inferred |
| 169 | 0x4611a0 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x4611a0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x4611a0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x151, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x151, 4) | inferred |
| 172 | 0x4611a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x151, 4) | inferred |
| 173 | 0x4611a0 | (register, 0x5060, 4) = copy((register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4) | inferred |
| 174 | 0x4611a0 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 175 | 0x4611a0 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 176 | 0x4611a0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 177 | 0x4611a0 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 178 | 0x4611a0 | (unique, 0x10000245, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000245, 4) | (register, 0x4020, 4) | inferred |
| 179 | 0x4611b8 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x4611b8 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x460f30\n0x460f88"]
    BB1["Block 1\n0x460f8c\n0x460f94"]
    BB2["Block 2\n0x460fac\n0x460fb8"]
    BB3["Block 3\n0x460f98\n0x460fa8"]
    BB4["Block 4\n0x460fbc\n0x460fdc"]
    BB5["Block 5\n0x460fe0\n0x461018"]
    BB6["Block 6\n0x46111c\n0x46118c"]
    BB7["Block 7\n0x46101c\n0x461118"]
    BB8["Block 8\n0x461190\n0x4611b8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460f30 | 0x460f88 | 0 | 2 |
| 1 | 0x460f8c | 0x460f94 | 1 | 2 |
| 2 | 0x460fac | 0x460fb8 | 1 | 1 |
| 3 | 0x460f98 | 0x460fa8 | 1 | 1 |
| 4 | 0x460fbc | 0x460fdc | 2 | 1 |
| 5 | 0x460fe0 | 0x461018 | 2 | 2 |
| 6 | 0x46111c | 0x46118c | 1 | 1 |
| 7 | 0x46101c | 0x461118 | 1 | 1 |
| 8 | 0x461190 | 0x4611b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x460f30\n0x460f8b"]
    BB1["Block 1\n0x460f8c\n0x460f97"]
    BB2["Block 2\n0x460f98\n0x460fab"]
    BB3["Block 3\n0x460fac\n0x460fbb"]
    BB4["Block 4\n0x460fbc\n0x460fdf"]
    BB5["Block 5\n0x460fe0\n0x46101b"]
    BB6["Block 6\n0x46101c\n0x46111b"]
    BB7["Block 7\n0x46111c\n0x46118f"]
    BB8["Block 8\n0x461190\n0x4611bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460f30 | 0x460f8b | 23 |
| 1 | 0x460f8c | 0x460f97 | 3 |
| 2 | 0x460f98 | 0x460fab | 5 |
| 3 | 0x460fac | 0x460fbb | 4 |
| 4 | 0x460fbc | 0x460fdf | 9 |
| 5 | 0x460fe0 | 0x46101b | 15 |
| 6 | 0x46101c | 0x46111b | 64 |
| 7 | 0x46111c | 0x46118f | 29 |
| 8 | 0x461190 | 0x4611bb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromScreen | SelectScreen * |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | location | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | selectAlpha | float |
| parameter | this | KeyboardMappingSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31bad0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x32f300, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x32f300, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    IsConflictedControl_callee["IsConflictedControl"]
    Render -->|"call"| IsConflictedControl_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    GetMappingFromTag_callee["GetMappingFromTag"]
    Render -->|"call"| GetMappingFromTag_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    GetMappingFromTag_callee["GetMappingFromTag"]
    Render -->|"call"| GetMappingFromTag_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460f78` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460fbc` | No | Yes | CRGBA |
| `IsConflictedControl` | `KeyboardControlsScreen` | `0x31bad0` | `0x460fec` | No | Yes | IsConflictedControl |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461000` | Yes | No |  |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x461054` | No | Yes | DrawTextDirect |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x32f300` | `0x461060` | No | Yes | GetMappingFromTag |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46107c` | No | Yes | CRGBA |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4610c0` | No | Yes | DrawTextDirect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4610d8` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x4610ec` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x461150` | No | Yes | DrawTextDirect |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x32f300` | `0x46115c` | No | Yes | GetMappingFromTag |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4611a0` | No | Yes | DrawTextDirect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec30` | — | — | INDIRECTION | No | Yes |
| `0x8a84d0` | — | — | DATA | No | Yes |
| `0x925ef0` | — | — | DATA | No | Yes |

## Class Context: `KeyboardMappingSelection`

```mermaid
classDiagram
    class KeyboardMappingSelection {
        MenuSelection super_MenuSelection
        _func_void_SelectScreen_ptr_int32 * OnSelect
        int data
        ~KeyboardMappingSelection()
        Render()
        HandleInput()
    }
    note "No inheritance relations found"
```

