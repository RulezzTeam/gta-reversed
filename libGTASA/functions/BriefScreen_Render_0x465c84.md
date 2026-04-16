# Function: `Render`

> **Qualified Name:** `BriefScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465c84` |
| **Signature** | `void Render(BriefScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `BriefScreen` |
| **Class** | `BriefScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x465c84` .. `0x465e97` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3723
DWARF DIE: 2dd5b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(BriefScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465c84
 * Qualified namespace: BriefScreen
 * Class / struct (namespace): BriefScreen
 * Signature: void Render(BriefScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: InsertStringInString @ 0x32c910 | CMessages
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: Render @ 0x32a7a0 | CharSelectScreen
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: GxtChar * * | GxtChar
 * TYPE: long | long
 * TYPE: BriefScreen * | BriefScreen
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
 */

/* MobileMenu.cpp:3723
   DWARF DIE: 2dd5b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(BriefScreen * this, int stackPos) */

void __thiscall BriefScreen::Render(BriefScreen *this,int stackPos)

{
  GxtChar **ppGVar1;
  long lVar2;
  GxtChar **ppGVar3;
  int iVar4;
  float fVar5;
  float extraout_s0;
  float fVar6;
  undefined8 extraout_d0;
  float fVar7;
  CVector2D bounds;
  CVector2D position;
  CRGBA CStack_98;
  int local_94;
  
                    /* Unresolved local var: float ScreenY@[???]
                       Unresolved local var: Int32 i@[???] */
  fVar7 = this->fBriefDisplay;
  iVar4 = this->numBriefs;
  do {
    lVar2 = (long)iVar4 + 1;
    ppGVar1 = &CMessages::PreviousBriefs[iVar4].pShortMessage;
    do {
      ppGVar3 = ppGVar1;
      lVar2 = lVar2 + -1;
      if (lVar2 < 1) {
        CharSelectScreen::Render(&this->super_CharSelectScreen,stackPos);
        return;
      }
      iVar4 = iVar4 + -1;
      ppGVar1 = ppGVar3 + -6;
    } while (ppGVar3[-10] == (GxtChar *)0x0);
                    /* Begin: lexical_block_0
                       Unresolved local var: GxtChar * BriefStr@[???]
                       Unresolved local var: float alpha@[???]
                       Unresolved local var: int nLines@[???] */
    CMessages::InsertNumberInString
              (ppGVar3[-10],*(Int32 *)(ppGVar3 + -9),*(Int32 *)((long)ppGVar3 + -0x44),
               *(Int32 *)(ppGVar3 + -8),*(Int32 *)((long)ppGVar3 + -0x3c),*(Int32 *)(ppGVar3 + -7),
               *(Int32 *)((long)ppGVar3 + -0x34),gGxtString);
    CMessages::InsertStringInString(gGxtString,ppGVar3[-6]);
    fVar5 = 1.0;
    if (fVar7 < 100.0) {
      fVar5 = fVar7 / 50.0 + -1.0;
    }
    if (410.0 < fVar7) {
      fVar5 = (410.0 - fVar7) / 20.0 + 1.0;
    }
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    local_94 = 0;
    CRGBA::CRGBA(&CStack_98,0xff,0xff,0xff,(UInt8)(int)(fVar5 * 255.0));
    (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])
              (this);
    (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])
              (this);
    bounds.x = 630.0 - extraout_s0;
    bounds.y = 20.0;
    position.x = (float)extraout_d0;
    position.y = fVar7;
    MenuScreen::DrawTextDirect
              ((MenuScreen *)this,gGxtString,TA_Left,1,(RwRGBA)SUB84(&CStack_98,0),true,position,
               bounds,true,&local_94);
    fVar5 = (float)local_94;
    fVar6 = CFont::GetHeight(false);
    fVar7 = fVar7 + (fVar6 * (fVar5 + 1.5)) / ((float)RsGlobal.screenHeight / 448.0);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x465cc8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x465cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x465ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x465ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x465d14` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x465d1c` | **BRANCH** | `` | `(ram, 0x465e2c, 1)` | Unconditional jump to target address |
| 6 | `0x465d20` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 7 | `0x465d20` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 8 | `0x465d20` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x465d20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x465d20` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11 | `0x465d20` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 12 | `0x465d20` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 13 | `0x465d24` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 14 | `0x465d24` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0xffffffffffffffc4, 8)` | Integer addition |
| 15 | `0x465d24` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 16 | `0x465d24` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x465d24` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 18 | `0x465d24` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 19 | `0x465d24` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 20 | `0x465d28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 21 | `0x465d28` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 22 | `0x465d28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 23 | `0x465d28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x465d28` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 25 | `0x465d28` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 26 | `0x465d28` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 27 | `0x465d30` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 28 | `0x465d30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x465d30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x465d30` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x465d34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 32 | `0x465d3c` | **CALL** | `` | `(ram, 0x32c910, 8), (unique, 0x100000a6, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x465d3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x465d3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x465d3c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x465d40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 37 | `0x465d48` | **CBRANCH** | `` | `(ram, 0x465d5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x465d54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point division |
| 39 | `0x465d58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 40 | `0x465d5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000186, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x465d60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43cd0000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 42 | `0x465d60` | **CBRANCH** | `` | `(ram, 0x465d70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x465d64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43cd0000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 44 | `0x465d68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 45 | `0x465d6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 46 | `0x465d70` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x465d70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x465d74` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 49 | `0x465d74` | **CBRANCH** | `` | `(ram, 0x465d78, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x465d74` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 51 | `0x465d74` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 52 | `0x465d78` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x465d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x465d88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000065, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 55 | `0x465d8c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x465d94` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x465d98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 58 | `0x465d98` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x465d98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x465d98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x465d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 62 | `0x465d9c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x465d9c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x465d9c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x465d9c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x465da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x465da4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x465da8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x465da8` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x465da8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x465da8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x465dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 73 | `0x465dac` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x465dac` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x465dac` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x465dac` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x465dbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x465dbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x465dc0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x465dc0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x465dc0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x465dc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x465dc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x441d8000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 84 | `0x465dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x465dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x465df4` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100001e6, 8), (unique, 0x100000ae, 8),...` | Direct function call |
| 87 | `0x465df4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 88 | `0x465df4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 89 | `0x465df4` | **SUBPIECE** | `(unique, 0x100001e2, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x465df4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x465df4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x465df4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x465df4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x465df4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 95 | `0x465df4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 96 | `0x465df4` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| 97 | `0x465df4` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x465e04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| 99 | `0x465e08` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 100 | `0x465e0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 101 | `0x465e0c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x465e0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x465e14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 104 | `0x465e1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 105 | `0x465e20` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 106 | `0x465e24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 107 | `0x465e28` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 108 | `0x465e2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x465e2c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x465e2c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x465e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x465e2c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x465e30` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x465e34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x465e38` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x465e38` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000008e, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x465e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x465e38` | **COPY** | `(unique, 0x1000016e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 119 | `0x465e3c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 120 | `0x465e3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x465e3c` | **MULTIEQUAL** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000016e, 8), (unique, 0x10000176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x465e3c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x465e3c` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x1000017e, 8)` | Direct copy/assignment of a value |
| 124 | `0x465e44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 125 | `0x465e44` | **CBRANCH** | `` | `(ram, 0x465e60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x465e48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 127 | `0x465e48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x465e4c` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x465e50` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 130 | `0x465e58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x465e58` | **CBRANCH** | `` | `(ram, 0x465e3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x465e58` | **COPY** | `(unique, 0x10000176, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 133 | `0x465e5c` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 134 | `0x465e68` | **CALL** | `` | `(ram, 0x32a7a0, 8), (unique, 0x10000192, 8), (register, 0x4008, 4)` | Direct function call |
| 135 | `0x465e68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x465e68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x465e68` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x465e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x465e94` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 349 | 1500 | 1151 |
| fVar5 | (unique, 0x10000065, 4) | ? | — | 312 | 1490 | 1178 |
| fVar5 | (unique, 0x10000186, 4) | ? | — | 1441 | 1767 | 326 |
| fVar5 | (unique, 0x1000018a, 4) | ? | — | 1490 | 1768 | 278 |
| fVar5 | (unique, 0x1000018e, 4) | ? | — | 1490 | 1769 | 279 |
| fVar5 | (register, 0x5000, 4) | ? | — | 286 | 1768 | 1482 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1441 | 1442 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 240 | 1441 | 1201 |
| fVar5 | (register, 0x5000, 4) | ? | — | 270 | 1442 | 1172 |
| fVar5 | (register, 0x5000, 4) | ? | — | 399 | 404 | 5 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 72 | 1423 | 1351 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 169 | 1424 | 1255 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 169 | 1424 | 1255 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 134 | 1424 | 1290 |
| ppGVar3 | (register, 0x4048, 8) | ? | — | 1741 | 1778 | 37 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 142 | 816 | 674 |
| lVar2 | (register, 0x4040, 8) | ? | — | 153 | 816 | 663 |
| lVar2 | (register, 0x4040, 8) | ? | — | 153 | 816 | 663 |
| ppGVar1 | (unique, 0x1000016e, 8) | ? | — | 826 | 1764 | 938 |
| ppGVar1 | (unique, 0x10000176, 8) | ? | — | 826 | 1765 | 939 |
| ppGVar1 | (unique, 0x1000017e, 8) | ? | — | 826 | 1766 | 940 |
| this | (register, 0x4000, 8) | ? | — | 334 | 1781 | 1447 |
| stackPos | (register, 0x4008, 4) | ? | — | 448 | 448 | 0 |
| fVar7 | (register, 0x5100, 4) | ? | — | 235 | 1763 | 1528 |
| fVar7 | (register, 0x5100, 4) | ? | — | 66 | 1419 | 1353 |
| fVar7 | (register, 0x5100, 4) | ? | — | 440 | 1419 | 979 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 385 | 547 | 162 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 853 | 924 | 71 |
| fVar6 | (register, 0x5000, 4) | ? | — | 410 | 417 | 7 |
| position | (VARIABLE, 0x10, 8) | ? | — | 385 | 552 | 167 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1552 | 1552 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1545 | 1546 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1546 | 1546 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 324 | 1547 | 1223 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1547 | 1548 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1548 | 1549 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1549 | 1550 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 399 | 1551 | 1152 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1551 | 1552 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1544 | 1552 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1544 | 1544 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BriefScreen * | 1 |
| stackPos | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (unique, 0x10000065, 4) | 0x465d78 | FLOAT_MULT@0x465d88 |
| fVar5 | (register, 0x5000, 4) | 0x465d70 | FLOAT_LESSEQUAL@0x465d74, COPY@0x465d74 |
| fVar5 | (register, 0x5000, 4) | 0x465d5c | MULTIEQUAL@0x465d70 |
| iVar4 | (register, 0x40b0, 4) | 0x465e3c | INT_ADD@0x465e50 |
| iVar4 | (register, 0x40b0, 4) | 0x465e2c | INT_SEXT@0x465e2c, INT_SEXT@0x465e30, MULTIEQUAL@0x465e3c |
| lVar2 | (register, 0x4040, 8) | 0x465e3c | INT_ADD@0x465e3c |
| ppGVar1 | (unique, 0x1000017e, 8) | 0x465e3c | COPY@0x465e3c |
| fVar7 | (register, 0x5100, 4) | 0x465e2c | FLOAT_LESS@0x465d40, FLOAT_DIV@0x465d54, FLOAT_LESS@0x465d60, FLOAT_SUB@0x465d64, COPY@... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x465e2c | INDIRECT@0x465e68, INDIRECT@0x465d30 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 103

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465c84 | — |
| block_1 | BlockNode | B1 | 0x465e2c | — |
| block_2 | BlockNode | B2 | 0x465e3c | — |
| block_3 | BlockNode | B3 | 0x465e60 | — |
| block_4 | BlockNode | B4 | 0x465e48 | — |
| block_5 | BlockNode | B5 | 0x465d20 | — |
| block_6 | BlockNode | B6 | 0x465d4c | — |
| block_7 | BlockNode | B7 | 0x465d5c | — |
| block_8 | BlockNode | B8 | 0x465d64 | — |
| block_9 | BlockNode | B9 | 0x465d70 | — |
| block_10 | BlockNode | B10 | 0x465d74 | — |
| block_11 | BlockNode | B11 | 0x465d78 | — |
| stmt_0 | StmtNode | load | 0x465cc8 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x465cc8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | load | 0x465ccc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x465ccc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x465d14 | 4 |
| expr_9 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x465d1c | 5 |
| expr_11 | ExprNode | None (ram, 0x465e2c, 1) | — | — |
| stmt_12 | StmtNode | load | 0x465d20 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x465d20 | 7 |
| expr_15 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x465d20 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x465d20 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_20 | StmtNode | assignment | 0x465d20 | 10 |
| expr_21 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x465d20 | 11 |
| expr_23 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x465d20 | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_26 | StmtNode | load | 0x465d24 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x465d24 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x465d24 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x465d24 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_34 | StmtNode | assignment | 0x465d24 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x465d24 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x465d24 | 19 |
| expr_39 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_40 | StmtNode | load | 0x465d28 | 20 |
| expr_41 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x465d28 | 21 |
| expr_43 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x465d28 | 22 |
| expr_45 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x465d28 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_48 | StmtNode | assignment | 0x465d28 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x465d28 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x465d28 | 26 |
| expr_53 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001da, 8) | — | — |
| stmt_54 | StmtNode | call | 0x465d30 | 27 |
| expr_55 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique... | — | — |
| stmt_56 | StmtNode | assignment | 0x465d30 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc9, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x465d30 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc9, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x465d30 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_62 | StmtNode | load | 0x465d34 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x465d3c | 32 |
| expr_65 | ExprNode | None (ram, 0x32c910, 8), (unique, 0x100000a6, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x465d3c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xce, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x465d3c | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xce, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x465d3c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x465d40 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x42c80000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x465d48 | 37 |
| expr_75 | ExprNode | None (ram, 0x465d5c, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x465d54 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x42480000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x465d58 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x465d5c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x10000186, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x465d60 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x43cd0000, 4), (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x465d60 | 42 |
| expr_85 | ExprNode | None (ram, 0x465d70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x465d64 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x43cd0000, 4), (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x465d68 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x465d6c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x465d70 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x465d70 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x465d74 | 48 |
| expr_97 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x465d74 | 49 |
| expr_99 | ExprNode | None (ram, 0x465d78, 1), (unique, 0x177b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x465d74 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018a, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x465d74 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018e, 4) (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x465d78 | 52 |
| expr_105 | ExprNode | (unique, 0x10000065, 4) (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x465d7c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x465d88 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x10000065, 4), (const, 0x437f0000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x465d8c | 55 |
| expr_111 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x465d94 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x465d98 | 57 |
| expr_115 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_116 | StmtNode | assignment | 0x465d98 | 58 |
| expr_117 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x465d98 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x146, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x465d98 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x146, 4) | — | — |
| stmt_122 | StmtNode | load | 0x465d9c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x465d9c | 62 |
| expr_125 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x465d9c | 63 |
| expr_127 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x465d9c | 64 |
| expr_129 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x465d9c | 65 |
| expr_131 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x465da4 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x465da4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x465da8 | 68 |
| expr_137 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x465da8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x14e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x465da8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x14e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x465da8 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x14e, 4) | — | — |
| stmt_144 | StmtNode | load | 0x465dac | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x465dac | 73 |
| expr_147 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x465dac | 74 |
| expr_149 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x465dac | 75 |
| expr_151 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x465dac | 76 |
| expr_153 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x465dbc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x465dbc | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x465dc0 | 79 |
| expr_159 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x465dc0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x15c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x465dc0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x15c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x465dc0 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x465dc4 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x441d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x465dcc | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x465dd8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_172 | StmtNode | call | 0x465df4 | 86 |
| expr_173 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x100001e6, 8), (unique, 0x100000ae, 8), (c... | — | — |
| stmt_174 | StmtNode | assignment | 0x465df4 | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x465df4 | 88 |
| expr_177 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x465df4 | 89 |
| expr_179 | ExprNode | (unique, 0x100001e2, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x465df4 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x465df4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x181, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x465df4 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x181, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x465df4 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x465df4 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x41a00000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x465df4 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x465df4 | 96 |
| expr_193 | ExprNode | (register, 0x4020, 4) (unique, 0x100001e2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x465df4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x465e04 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x465e08 | 99 |
| expr_199 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x465e0c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x465e0c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x465e0c | 102 |
| expr_205 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x465e14 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x465e1c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x465e20 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x465e24 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x465e28 | 107 |
| expr_215 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x465e2c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x465e2c | 109 |
| expr_219 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x465e2c | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x465e2c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x465e2c | 112 |
| expr_225 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x465e30 | 113 |
| expr_227 | ExprNode | (unique, 0x6db00, 8) (register, 0x40b0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x465e34 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x465e38 | 115 |
| expr_231 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x465e38 | 116 |
| expr_233 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000008e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_234 | StmtNode | assignment | 0x465e38 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011e, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x465e38 | 118 |
| expr_237 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x465e3c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x465e3c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x465e3c | 121 |
| expr_243 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x465e3c | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x465e3c | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x465e44 | 124 |
| expr_249 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x465e44 | 125 |
| expr_251 | ExprNode | None (ram, 0x465e60, 1), (unique, 0x2400, 1) | — | — |
| stmt_252 | StmtNode | load | 0x465e48 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x465e48 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_256 | StmtNode | assignment | 0x465e4c | 128 |
| expr_257 | ExprNode | (register, 0x40d0, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_258 | StmtNode | assignment | 0x465e50 | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x465e58 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x465e58 | 131 |
| expr_263 | ExprNode | None (ram, 0x465e3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x465e58 | 132 |
| expr_265 | ExprNode | (unique, 0x10000176, 8) (register, 0x40d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x465e5c | 133 |
| expr_267 | ExprNode | (unique, 0x10000186, 4) (register, 0x5140, 4) | — | — |
| stmt_268 | StmtNode | call | 0x465e68 | 134 |
| expr_269 | ExprNode | None (ram, 0x32a7a0, 8), (unique, 0x10000192, 8), (register, 0x4008, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x465e68 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x465e68 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x465e68 | 137 |
| expr_275 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | return | 0x465e94 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x465e94 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x465cc8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x465cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x465ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x465ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 4 | 0x465d14 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x465d1c | branch((ram, 0x465e2c, 1)) |  | (ram, 0x465e2c, 1) | inferred |
| 6 | 0x465d20 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 7 | 0x465d20 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0xffffffffffffffbc, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0xffffffffffffffbc, 8) | exact |
| 8 | 0x465d20 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x465d20 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x465d20 | (unique, 0x1000019a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000019a, 8) | (unique, 0xef00, 8) | inferred |
| 11 | 0x465d20 | (unique, 0x100001a2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a2, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x465d20 | (unique, 0x47f00, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001aa, 8) | inferred |
| 13 | 0x465d24 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 14 | 0x465d24 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0xffffffffffffffc4, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0xffffffffffffffc4, 8) | exact |
| 15 | 0x465d24 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 16 | 0x465d24 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8) | inferred |
| 17 | 0x465d24 | (unique, 0x100001b2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001b2, 8) | (unique, 0xef00, 8) | inferred |
| 18 | 0x465d24 | (unique, 0x100001ba, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ba, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x465d24 | (unique, 0x47f00, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001c2, 8) | inferred |
| 20 | 0x465d28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 21 | 0x465d28 | (unique, 0x100001da, 8) = (unique, 0x100001d2, 8) + (const, 0xffffffffffffffcc, 8) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0xffffffffffffffcc, 8) | exact |
| 22 | 0x465d28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 23 | 0x465d28 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8) | inferred |
| 24 | 0x465d28 | (unique, 0x100001ca, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ca, 8) | (unique, 0xef00, 8) | inferred |
| 25 | 0x465d28 | (unique, 0x100001d2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001d2, 8) | (register, 0x4048, 8) | inferred |
| 26 | 0x465d28 | (unique, 0x47f00, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001da, 8) | inferred |
| 27 | 0x465d30 | (ram, 0x326000, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x1000009e, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 28 | 0x465d30 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc9, 4) | inferred |
| 29 | 0x465d30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc9, 4) | inferred |
| 30 | 0x465d30 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 31 | 0x465d34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 32 | 0x465d3c | (ram, 0x32c910, 8)((unique, 0x100000a6, 8), (register, 0x4008, 8)) |  | (ram, 0x32c910, 8), (unique, 0x100000a6, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x465d3c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xce, 4) | inferred |
| 34 | 0x465d3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xce, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xce, 4) | inferred |
| 35 | 0x465d3c | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 36 | 0x465d40 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x42c80000, 4) | inferred |
| 37 | 0x465d48 | if ((register, 0x100, 1)) goto (ram, 0x465d5c, 1) |  | (ram, 0x465d5c, 1), (register, 0x100, 1) | inferred |
| 38 | 0x465d54 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 39 | 0x465d58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 40 | 0x465d5c | (register, 0x5000, 4) = phi((unique, 0x10000186, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000186, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x465d60 | (unique, 0x2b00, 1) = float_less((const, 0x43cd0000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x43cd0000, 4), (register, 0x5100, 4) | inferred |
| 42 | 0x465d60 | if ((unique, 0x2b00, 1)) goto (ram, 0x465d70, 1) |  | (ram, 0x465d70, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x465d64 | (register, 0x5000, 4) = float_sub((const, 0x43cd0000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0x43cd0000, 4), (register, 0x5100, 4) | inferred |
| 44 | 0x465d68 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 45 | 0x465d6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 46 | 0x465d70 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x465d70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x465d74 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x465d74 | if ((unique, 0x177b00, 1)) goto (ram, 0x465d78, 1) |  | (ram, 0x465d78, 1), (unique, 0x177b00, 1) | inferred |
| 50 | 0x465d74 | (unique, 0x1000018a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000018a, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x465d74 | (unique, 0x1000018e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000018e, 4) | (register, 0x5020, 4) | inferred |
| 52 | 0x465d78 | (unique, 0x10000065, 4) = phi((unique, 0x1000018a, 4), (unique, 0x1000018e, 4)) | (unique, 0x10000065, 4) | (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | inferred |
| 53 | 0x465d7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 54 | 0x465d88 | (register, 0x5000, 4) = float_mult((unique, 0x10000065, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (unique, 0x10000065, 4), (const, 0x437f0000, 4) | inferred |
| 55 | 0x465d8c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x465d94 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x465d98 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 58 | 0x465d98 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 59 | 0x465d98 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x146, 4) | inferred |
| 60 | 0x465d98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x146, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x146, 4) | inferred |
| 61 | 0x465d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 62 | 0x465d9c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x465d9c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 64 | 0x465d9c | (unique, 0x1000013e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x465d9c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 66 | 0x465da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x465da4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 68 | 0x465da8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x465da8 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x14e, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x14e, 4) | inferred |
| 70 | 0x465da8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x14e, 4) | inferred |
| 71 | 0x465da8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14e, 4) | inferred |
| 72 | 0x465dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 73 | 0x465dac | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x465dac | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 75 | 0x465dac | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 76 | 0x465dac | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 77 | 0x465dbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x465dbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 79 | 0x465dc0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x465dc0 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x15c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x15c, 4) | inferred |
| 81 | 0x465dc0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x15c, 4) | inferred |
| 82 | 0x465dc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15c, 4) | inferred |
| 83 | 0x465dc4 | (register, 0x5040, 4) = float_sub((const, 0x441d8000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x441d8000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x465dcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 85 | 0x465dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 86 | 0x465df4 | (ram, 0x32be50, 8)((unique, 0x100001e6, 8), (unique, 0x100000ae, 8), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x1, 1), (unique, 0x23700, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100001e6, 8), (unique, 0x100000ae, 8... | inferred |
| 87 | 0x465df4 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x465df4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x465df4 | (unique, 0x100001e2, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e2, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 90 | 0x465df4 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 91 | 0x465df4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x181, 4) | inferred |
| 92 | 0x465df4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x181, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x181, 4) | inferred |
| 93 | 0x465df4 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 94 | 0x465df4 | (register, 0x5060, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5060, 4) | (const, 0x41a00000, 4) | inferred |
| 95 | 0x465df4 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 96 | 0x465df4 | (register, 0x4020, 4) = cast((unique, 0x100001e2, 4)) | (register, 0x4020, 4) | (unique, 0x100001e2, 4) | inferred |
| 97 | 0x465df4 | (unique, 0x100001e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x465e04 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff6c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 99 | 0x465e08 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 100 | 0x465e0c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 101 | 0x465e0c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | inferred |
| 102 | 0x465e0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19a, 4) | inferred |
| 103 | 0x465e14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 104 | 0x465e1c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 105 | 0x465e20 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 106 | 0x465e24 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x465e28 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x465e2c | (register, 0x4040, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x4040, 8) | (register, 0x40b0, 4) | inferred |
| 109 | 0x465e2c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 110 | 0x465e2c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 111 | 0x465e2c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 112 | 0x465e2c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 113 | 0x465e30 | (unique, 0x6db00, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0x6db00, 8) | (register, 0x40b0, 4) | inferred |
| 114 | 0x465e34 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 115 | 0x465e38 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 116 | 0x465e38 | (unique, 0x1000011e, 8) = ptradd((unique, 0x1000008e, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000008e, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 117 | 0x465e38 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011e, 8), (const, 0x28, 8) | inferred |
| 118 | 0x465e38 | (unique, 0x1000016e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016e, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x465e3c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 120 | 0x465e3c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 121 | 0x465e3c | (unique, 0x1000017e, 8) = phi((unique, 0x1000016e, 8), (unique, 0x10000176, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | inferred |
| 122 | 0x465e3c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x78c00, 4) | inferred |
| 123 | 0x465e3c | (register, 0x4048, 8) = copy((unique, 0x1000017e, 8)) | (register, 0x4048, 8) | (unique, 0x1000017e, 8) | inferred |
| 124 | 0x465e44 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 125 | 0x465e44 | if ((unique, 0x2400, 1)) goto (ram, 0x465e60, 1) |  | (ram, 0x465e60, 1), (unique, 0x2400, 1) | inferred |
| 126 | 0x465e48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 127 | 0x465e48 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8) | inferred |
| 128 | 0x465e4c | (register, 0x40d0, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (register, 0x40d0, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 129 | 0x465e50 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 130 | 0x465e58 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x465e58 | if ((unique, 0x31600, 1)) goto (ram, 0x465e3c, 1) |  | (ram, 0x465e3c, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x465e58 | (unique, 0x10000176, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000176, 8) | (register, 0x40d0, 8) | inferred |
| 133 | 0x465e5c | (unique, 0x10000186, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000186, 4) | (register, 0x5140, 4) | inferred |
| 134 | 0x465e68 | (ram, 0x32a7a0, 8)((unique, 0x10000192, 8), (register, 0x4008, 4)) |  | (ram, 0x32a7a0, 8), (unique, 0x10000192, 8), (register, 0x4008, 4) | inferred |
| 135 | 0x465e68 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4) | inferred |
| 136 | 0x465e68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 137 | 0x465e68 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x465e94 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x465e94 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x465c84\n0x465d1c"]
    BB1["Block 1\n0x465e2c\n0x465e38"]
    BB2["Block 2\n0x465e3c\n0x465e44"]
    BB3["Block 3\n0x465e60\n0x465e94"]
    BB4["Block 4\n0x465e48\n0x465e58"]
    BB5["Block 5\n0x465d20\n0x465e5c"]
    BB6["Block 6\n0x465d4c\n0x465d58"]
    BB7["Block 7\n0x465d5c\n0x465d60"]
    BB8["Block 8\n0x465d64\n0x465d6c"]
    BB9["Block 9\n0x465d70\n0x465d74"]
    BB10["Block 10\n0x465d74\n0x465d74"]
    BB11["Block 11\n0x465d78\n0x465e28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465c84 | 0x465d1c | 0 | 1 |
| 1 | 0x465e2c | 0x465e38 | 2 | 1 |
| 2 | 0x465e3c | 0x465e44 | 2 | 2 |
| 3 | 0x465e60 | 0x465e94 | 1 | 0 |
| 4 | 0x465e48 | 0x465e58 | 1 | 2 |
| 5 | 0x465d20 | 0x465e5c | 1 | 2 |
| 6 | 0x465d4c | 0x465d58 | 1 | 1 |
| 7 | 0x465d5c | 0x465d60 | 2 | 2 |
| 8 | 0x465d64 | 0x465d6c | 1 | 1 |
| 9 | 0x465d70 | 0x465d74 | 2 | 2 |
| 10 | 0x465d74 | 0x465d74 | 1 | 1 |
| 11 | 0x465d78 | 0x465e28 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x465c84\n0x465d1f"]
    BB1["Block 1\n0x465d20\n0x465d4b"]
    BB2["Block 2\n0x465d4c\n0x465d5b"]
    BB3["Block 3\n0x465d5c\n0x465d63"]
    BB4["Block 4\n0x465d64\n0x465d6f"]
    BB5["Block 5\n0x465d70\n0x465e2b"]
    BB6["Block 6\n0x465e2c\n0x465e3b"]
    BB7["Block 7\n0x465e3c\n0x465e47"]
    BB8["Block 8\n0x465e48\n0x465e5b"]
    BB9["Block 9\n0x465e5c\n0x465e5f"]
    BB10["Block 10\n0x465e60\n0x465e97"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB6
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465c84 | 0x465d1f | 39 |
| 1 | 0x465d20 | 0x465d4b | 11 |
| 2 | 0x465d4c | 0x465d5b | 4 |
| 3 | 0x465d5c | 0x465d63 | 2 |
| 4 | 0x465d64 | 0x465d6f | 3 |
| 5 | 0x465d70 | 0x465e2b | 47 |
| 6 | 0x465e2c | 0x465e3b | 4 |
| 7 | 0x465e3c | 0x465e47 | 3 |
| 8 | 0x465e48 | 0x465e5b | 5 |
| 9 | 0x465e5c | 0x465e5f | 1 |
| 10 | 0x465e60 | 0x465e97 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BriefScreen * |
| parameter | stackPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x32c910, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x32a7a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    InsertNumberInString_callee["InsertNumberInString"]
    Render -->|"call"| InsertNumberInString_callee
    InsertStringInString_callee["InsertStringInString"]
    Render -->|"call"| InsertStringInString_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    GetHeight_callee["GetHeight"]
    Render -->|"call"| GetHeight_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x465d30` | No | Yes | InsertNumberInString |
| `InsertStringInString` | `CMessages` | `0x32c910` | `0x465d3c` | No | Yes | InsertStringInString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x465d98` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x465da8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x465dc0` | Yes | No |  |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x465df4` | No | Yes | DrawTextDirect |
| `GetHeight` | `CFont` | `0x32deb0` | `0x465e0c` | No | Yes | GetHeight |
| `Render` | `CharSelectScreen` | `0x32a7a0` | `0x465e68` | No | Yes | Render |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ede8` | — | — | INDIRECTION | No | Yes |
| `0x8a8c50` | — | — | DATA | No | Yes |
| `0x9263f0` | — | — | DATA | No | Yes |

## Class Context: `BriefScreen`

```mermaid
classDiagram
    class BriefScreen {
        CharSelectScreen super_CharSelectScreen
        float fBriefDisplay
        int numBriefs
        CVector2D lastCoords
        BriefScreen()
        ComputeTotalHeight()
        BriefScreen()
        ComputeTotalHeight()
        virtual ~BriefScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9263c8`
