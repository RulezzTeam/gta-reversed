# Function: `ComputeTotalHeight`

> **Qualified Name:** `BriefScreen::ComputeTotalHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465930` |
| **Signature** | `float ComputeTotalHeight(BriefScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `BriefScreen` |
| **Class** | `BriefScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x465930` .. `0x465ab3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3772
DWARF DIE: 2dd40a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeTotalHeight(BriefScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465930
 * Qualified namespace: BriefScreen
 * Class / struct (namespace): BriefScreen
 * Signature: float ComputeTotalHeight(BriefScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: InsertStringInString @ 0x32c910 | CMessages
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * TYPE: BriefScreen * | BriefScreen
 * TYPE: int | int
 * TYPE: GxtChar * * | GxtChar
 * TYPE: long | long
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
 */

/* MobileMenu.cpp:3772
   DWARF DIE: 2dd40a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeTotalHeight(BriefScreen * this) */

float __thiscall BriefScreen::ComputeTotalHeight(BriefScreen *this)

{
  GxtChar **ppGVar1;
  long lVar2;
  GxtChar **ppGVar3;
  int iVar4;
  float extraout_s0;
  float fVar5;
  float fVar6;
  undefined8 extraout_d0;
  float fVar7;
  CVector2D bounds;
  CVector2D position;
  CRGBA CStack_48;
  int local_44;
  
                    /* Unresolved local var: float fHeight@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  iVar4 = this->numBriefs;
  fVar7 = 0.0;
  do {
    lVar2 = (long)iVar4 + 1;
    ppGVar1 = &CMessages::PreviousBriefs[iVar4].pShortMessage;
    do {
      ppGVar3 = ppGVar1;
      lVar2 = lVar2 + -1;
      if (lVar2 < 1) {
        return fVar7;
      }
      iVar4 = iVar4 + -1;
      ppGVar1 = ppGVar3 + -6;
    } while (ppGVar3[-10] == (GxtChar *)0x0);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: GxtChar * BriefStr@[???]
                       Unresolved local var: int nLines@[???] */
    CMessages::InsertNumberInString
              (ppGVar3[-10],*(Int32 *)(ppGVar3 + -9),*(Int32 *)((long)ppGVar3 + -0x44),
               *(Int32 *)(ppGVar3 + -8),*(Int32 *)((long)ppGVar3 + -0x3c),*(Int32 *)(ppGVar3 + -7),
               *(Int32 *)((long)ppGVar3 + -0x34),gGxtString);
    CMessages::InsertStringInString(gGxtString,ppGVar3[-6]);
    local_44 = 0;
    CRGBA::CRGBA(&CStack_48,0xff,0xff,0xff,'\0');
    (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])
              (this);
    (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])
              (this);
    bounds.x = 630.0 - extraout_s0;
    bounds.y = 20.0;
    position.x = (float)extraout_d0;
    position.y = fVar7;
    MenuScreen::DrawTextDirect
              ((MenuScreen *)this,gGxtString,TA_Left,1,(RwRGBA)SUB84(&CStack_48,0),true,position,
               bounds,true,&local_44);
    fVar5 = (float)local_44;
    fVar6 = CFont::GetHeight(false);
    fVar7 = fVar7 + (fVar6 * (fVar5 + 1.5)) / ((float)RsGlobal.screenHeight / 448.0);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46596c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x46596c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x465984` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x465994` | **BRANCH** | `` | `(ram, 0x465a58, 1)` | Unconditional jump to target address |
| 4 | `0x465998` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 5 | `0x465998` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 6 | `0x465998` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x465998` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x465998` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 9 | `0x465998` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 10 | `0x465998` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 11 | `0x46599c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 12 | `0x46599c` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0xffffffffffffffc4, 8)` | Integer addition |
| 13 | `0x46599c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 14 | `0x46599c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x46599c` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 16 | `0x46599c` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 17 | `0x46599c` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 18 | `0x4659a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 19 | `0x4659a0` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 20 | `0x4659a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x4659a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4659a0` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 23 | `0x4659a0` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 24 | `0x4659a0` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 25 | `0x4659a8` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 26 | `0x4659a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4659a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4659a8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4659ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 30 | `0x4659b4` | **CALL** | `` | `(ram, 0x32c910, 8), (unique, 0x10000087, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x4659b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4659b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4659b4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4659b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4659cc` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4659d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 37 | `0x4659d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4659d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4659d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 40 | `0x4659d4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4659d4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4659d4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4659d4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4659dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4659dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4659e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x4659e0` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4659e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4659e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4659e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 51 | `0x4659e4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4659e4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4659e4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4659e4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4659f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4659f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4659f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x4659f4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4659f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4659f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4659f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x441d8000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 62 | `0x465a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x465a0c` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x465a28` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100001ab, 8), (unique, 0x1000008f, 8),...` | Direct function call |
| 65 | `0x465a28` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 66 | `0x465a28` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 67 | `0x465a28` | **SUBPIECE** | `(unique, 0x100001a7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x465a28` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x465a28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x465a28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x465a28` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x465a28` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 73 | `0x465a28` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 74 | `0x465a28` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| 75 | `0x465a28` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x465a34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 77 | `0x465a38` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 78 | `0x465a3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 79 | `0x465a3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x465a3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x465a44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 82 | `0x465a48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 83 | `0x465a4c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 84 | `0x465a50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 85 | `0x465a54` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 86 | `0x465a58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x465a58` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x465a58` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x465a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x465a58` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x465a5c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x465a60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x465a64` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x465a64` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000006f, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x465a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x465a64` | **COPY** | `(unique, 0x10000147, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x465a68` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 98 | `0x465a68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x465a68` | **MULTIEQUAL** | `(unique, 0x10000157, 8)` | `(unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x465a68` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x465a68` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10000157, 8)` | Direct copy/assignment of a value |
| 102 | `0x465a70` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 103 | `0x465a70` | **CBRANCH** | `` | `(ram, 0x465a8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x465a74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x465a74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x465a78` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x465a7c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x465a84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x465a84` | **CBRANCH** | `` | `(ram, 0x465a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x465a84` | **COPY** | `(unique, 0x1000014f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 111 | `0x465ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 112 | `0x465ab0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 113 | `0x465ab0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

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
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 197 | 1223 | 1026 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 52 | 983 | 931 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 128 | 984 | 856 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 128 | 984 | 856 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 92 | 984 | 892 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1107 | 1107 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1100 | 1101 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1101 | 1101 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 187 | 1102 | 915 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1102 | 1103 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1103 | 1104 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1104 | 1105 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 248 | 1106 | 858 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1106 | 1107 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1100 | 1107 | 7 |
| ppGVar3 | (register, 0x4048, 8) | ? | — | 1187 | 1220 | 33 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 100 | 595 | 495 |
| lVar2 | (register, 0x4040, 8) | ? | — | 111 | 595 | 484 |
| lVar2 | (register, 0x4040, 8) | ? | — | 111 | 595 | 484 |
| ppGVar1 | (unique, 0x10000147, 8) | ? | — | 604 | 1210 | 606 |
| ppGVar1 | (unique, 0x1000014f, 8) | ? | — | 604 | 1211 | 607 |
| ppGVar1 | (unique, 0x10000157, 8) | ? | — | 604 | 1212 | 608 |
| fVar7 | (register, 0x5100, 4) | ? | — | 286 | 1209 | 923 |
| fVar7 | (register, 0x5100, 4) | ? | — | 805 | 1039 | 234 |
| fVar7 | (register, 0x5100, 4) | ? | — | 286 | 1039 | 753 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 239 | 369 | 130 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 621 | 647 | 26 |
| fVar6 | (register, 0x5000, 4) | ? | — | 259 | 266 | 7 |
| fVar5 | (register, 0x5000, 4) | ? | — | 248 | 253 | 5 |
| position | (VARIABLE, 0x10, 8) | ? | — | 239 | 374 | 135 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 209 | 1017 | 808 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BriefScreen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar6 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| extraout_s0 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40a8, 4) | 0x465a68 | INT_ADD@0x465a7c |
| iVar4 | (register, 0x40a8, 4) | 0x465a58 | INT_SEXT@0x465a58, INT_SEXT@0x465a5c, MULTIEQUAL@0x465a68 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x465a58 | INDIRECT@0x4659a8 |
| lVar2 | (register, 0x4040, 8) | 0x465a68 | INT_ADD@0x465a68 |
| ppGVar1 | (unique, 0x10000157, 8) | 0x465a68 | COPY@0x465a68 |
| fVar7 | (register, 0x5100, 4) | 0x465a58 | COPY@0x465ab0, COPY@0x465a28, FLOAT_ADD@0x465a54 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 78

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465930 | — |
| block_1 | BlockNode | B1 | 0x465a58 | — |
| block_2 | BlockNode | B2 | 0x465a68 | — |
| block_3 | BlockNode | B3 | 0x465a8c | — |
| block_4 | BlockNode | B4 | 0x465a74 | — |
| block_5 | BlockNode | B5 | 0x465998 | — |
| stmt_0 | StmtNode | load | 0x46596c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46596c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x465984 | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x465994 | 3 |
| expr_7 | ExprNode | None (ram, 0x465a58, 1) | — | — |
| stmt_8 | StmtNode | load | 0x465998 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x465998 | 5 |
| expr_11 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x465998 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x465998 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_16 | StmtNode | assignment | 0x465998 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x465998 | 9 |
| expr_19 | ExprNode | (unique, 0x10000167, 8) (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x465998 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_22 | StmtNode | load | 0x46599c | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46599c | 12 |
| expr_25 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x46599c | 13 |
| expr_27 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46599c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_30 | StmtNode | assignment | 0x46599c | 15 |
| expr_31 | ExprNode | (unique, 0x10000177, 8) (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46599c | 16 |
| expr_33 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46599c | 17 |
| expr_35 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000187, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4659a0 | 18 |
| expr_37 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4659a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4659a0 | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4659a0 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_44 | StmtNode | assignment | 0x4659a0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4659a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000197, 8) (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4659a0 | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4659a8 | 25 |
| expr_51 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique... | — | — |
| stmt_52 | StmtNode | assignment | 0x4659a8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4659a8 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4659a8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4659ac | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4659b4 | 30 |
| expr_61 | ExprNode | None (ram, 0x32c910, 8), (unique, 0x10000087, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4659b4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4659b4 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4659b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4659b8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4659cc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4659d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4659d0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4659d0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbd, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4659d4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4659d4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4659d4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4659d4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4659d4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4659dc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4659dc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4659e0 | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4659e0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0xc5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4659e0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4659e0 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc5, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4659e4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4659e4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4659e4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4659e4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4659e4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4659f0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4659f0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4659f4 | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4659f4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xd0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4659f4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4659f4 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4659f8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x441d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x465a00 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x465a0c | 63 |
| expr_127 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_128 | StmtNode | call | 0x465a28 | 64 |
| expr_129 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x100001ab, 8), (unique, 0x1000008f, 8), (c... | — | — |
| stmt_130 | StmtNode | assignment | 0x465a28 | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x465a28 | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x465a28 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a7, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x465a28 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x465a28 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xef, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x465a28 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xef, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x465a28 | 71 |
| expr_143 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x465a28 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (const, 0x41a00000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x465a28 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x465a28 | 74 |
| expr_149 | ExprNode | (register, 0x4020, 4) (unique, 0x100001a7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x465a28 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x465a34 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x465a38 | 77 |
| expr_155 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_156 | StmtNode | call | 0x465a3c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x465a3c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x103, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x465a3c | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x103, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x465a44 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x465a48 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x465a4c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x465a50 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x465a54 | 85 |
| expr_171 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x465a58 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x465a58 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x465a58 | 88 |
| expr_177 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x465a58 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x465a58 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x465a5c | 91 |
| expr_183 | ExprNode | (unique, 0x6db00, 8) (register, 0x40a8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x465a60 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x465a64 | 93 |
| expr_187 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x465a64 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000006f, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_190 | StmtNode | assignment | 0x465a64 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f7, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x465a64 | 96 |
| expr_193 | ExprNode | (unique, 0x10000147, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x465a68 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x465a68 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x465a68 | 99 |
| expr_199 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x465a68 | 100 |
| expr_201 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x465a68 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x10000157, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x465a70 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x465a70 | 103 |
| expr_207 | ExprNode | None (ram, 0x465a8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x465a74 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x465a74 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_212 | StmtNode | assignment | 0x465a78 | 106 |
| expr_213 | ExprNode | (register, 0x40c8, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_214 | StmtNode | assignment | 0x465a7c | 107 |
| expr_215 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x465a84 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x465a84 | 109 |
| expr_219 | ExprNode | None (ram, 0x465a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x465a84 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40c8, 8) | — | — |
| stmt_222 | StmtNode | return | 0x465ab0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x465ab0 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x465ab0 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46596c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x46596c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x465984 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x465994 | branch((ram, 0x465a58, 1)) |  | (ram, 0x465a58, 1) | inferred |
| 4 | 0x465998 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 5 | 0x465998 | (unique, 0x1000016f, 8) = (unique, 0x10000167, 8) + (const, 0xffffffffffffffbc, 8) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0xffffffffffffffbc, 8) | exact |
| 6 | 0x465998 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x465998 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x465998 | (unique, 0x1000015f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000015f, 8) | (unique, 0xef00, 8) | inferred |
| 9 | 0x465998 | (unique, 0x10000167, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000167, 8) | (register, 0x4048, 8) | inferred |
| 10 | 0x465998 | (unique, 0x47f00, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000016f, 8) | inferred |
| 11 | 0x46599c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 12 | 0x46599c | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (const, 0xffffffffffffffc4, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0xffffffffffffffc4, 8) | exact |
| 13 | 0x46599c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 14 | 0x46599c | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x46599c | (unique, 0x10000177, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000177, 8) | (unique, 0xef00, 8) | inferred |
| 16 | 0x46599c | (unique, 0x1000017f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000017f, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x46599c | (unique, 0x47f00, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000187, 8) | inferred |
| 18 | 0x4659a0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 19 | 0x4659a0 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0xffffffffffffffcc, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0xffffffffffffffcc, 8) | exact |
| 20 | 0x4659a0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x4659a0 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4659a0 | (unique, 0x1000018f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000018f, 8) | (unique, 0xef00, 8) | inferred |
| 23 | 0x4659a0 | (unique, 0x10000197, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000197, 8) | (register, 0x4048, 8) | inferred |
| 24 | 0x4659a0 | (unique, 0x47f00, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000019f, 8) | inferred |
| 25 | 0x4659a8 | (ram, 0x326000, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x1000007f, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 26 | 0x4659a8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa0, 4) | inferred |
| 27 | 0x4659a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 28 | 0x4659a8 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 29 | 0x4659ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 30 | 0x4659b4 | (ram, 0x32c910, 8)((unique, 0x10000087, 8), (register, 0x4008, 8)) |  | (ram, 0x32c910, 8), (unique, 0x10000087, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x4659b4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | inferred |
| 32 | 0x4659b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa5, 4) | inferred |
| 33 | 0x4659b4 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 34 | 0x4659b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 35 | 0x4659cc | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4659d0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 37 | 0x4659d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4) | inferred |
| 38 | 0x4659d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbd, 4) | inferred |
| 39 | 0x4659d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 40 | 0x4659d4 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4659d4 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4659d4 | (unique, 0x10000117, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4659d4 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4659dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4659dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4659e0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x4659e0 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0xc5, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0xc5, 4) | inferred |
| 48 | 0x4659e0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | inferred |
| 49 | 0x4659e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc5, 4) | inferred |
| 50 | 0x4659e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 51 | 0x4659e4 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4659e4 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4659e4 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4659e4 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4659f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4659f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4659f4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x4659f4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xd0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xd0, 4) | inferred |
| 59 | 0x4659f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | inferred |
| 60 | 0x4659f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd0, 4) | inferred |
| 61 | 0x4659f8 | (register, 0x5040, 4) = float_sub((const, 0x441d8000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x441d8000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x465a00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 63 | 0x465a0c | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 64 | 0x465a28 | (ram, 0x32be50, 8)((unique, 0x100001ab, 8), (unique, 0x1000008f, 8), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x1, 1), (register, 0x4038, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100001ab, 8), (unique, 0x1000008f, 8... | inferred |
| 65 | 0x465a28 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x465a28 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x465a28 | (unique, 0x100001a7, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a7, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 68 | 0x465a28 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x465a28 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xef, 4) | inferred |
| 70 | 0x465a28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xef, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xef, 4) | inferred |
| 71 | 0x465a28 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 72 | 0x465a28 | (register, 0x5060, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5060, 4) | (const, 0x41a00000, 4) | inferred |
| 73 | 0x465a28 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 74 | 0x465a28 | (register, 0x4020, 4) = cast((unique, 0x100001a7, 4)) | (register, 0x4020, 4) | (unique, 0x100001a7, 4) | inferred |
| 75 | 0x465a28 | (unique, 0x100001ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x465a34 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffffbc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 77 | 0x465a38 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 78 | 0x465a3c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 79 | 0x465a3c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x103, 4) | inferred |
| 80 | 0x465a3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x103, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x103, 4) | inferred |
| 81 | 0x465a44 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 82 | 0x465a48 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 83 | 0x465a4c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 84 | 0x465a50 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x465a54 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x465a58 | (register, 0x4040, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4040, 8) | (register, 0x40a8, 4) | inferred |
| 87 | 0x465a58 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 88 | 0x465a58 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 89 | 0x465a58 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 90 | 0x465a58 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 91 | 0x465a5c | (unique, 0x6db00, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x6db00, 8) | (register, 0x40a8, 4) | inferred |
| 92 | 0x465a60 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 93 | 0x465a64 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 94 | 0x465a64 | (unique, 0x100000f7, 8) = ptradd((unique, 0x1000006f, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000006f, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 95 | 0x465a64 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f7, 8), (const, 0x28, 8) | inferred |
| 96 | 0x465a64 | (unique, 0x10000147, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000147, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x465a68 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 98 | 0x465a68 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 99 | 0x465a68 | (unique, 0x10000157, 8) = phi((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 100 | 0x465a68 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 101 | 0x465a68 | (register, 0x4048, 8) = copy((unique, 0x10000157, 8)) | (register, 0x4048, 8) | (unique, 0x10000157, 8) | inferred |
| 102 | 0x465a70 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2b00, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 103 | 0x465a70 | if ((unique, 0x2b00, 1)) goto (ram, 0x465a8c, 1) |  | (ram, 0x465a8c, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x465a74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x465a74 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8) | inferred |
| 106 | 0x465a78 | (register, 0x40c8, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 107 | 0x465a7c | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 108 | 0x465a84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x465a84 | if ((unique, 0x31600, 1)) goto (ram, 0x465a68, 1) |  | (ram, 0x465a68, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x465a84 | (unique, 0x1000014f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000014f, 8) | (register, 0x40c8, 8) | inferred |
| 111 | 0x465ab0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 112 | 0x465ab0 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 113 | 0x465ab0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x465930\n0x465994"]
    BB1["Block 1\n0x465a58\n0x465a64"]
    BB2["Block 2\n0x465a68\n0x465a70"]
    BB3["Block 3\n0x465a8c\n0x465ab0"]
    BB4["Block 4\n0x465a74\n0x465a84"]
    BB5["Block 5\n0x465998\n0x465a88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465930 | 0x465994 | 0 | 1 |
| 1 | 0x465a58 | 0x465a64 | 2 | 1 |
| 2 | 0x465a68 | 0x465a70 | 2 | 2 |
| 3 | 0x465a8c | 0x465ab0 | 1 | 0 |
| 4 | 0x465a74 | 0x465a84 | 1 | 2 |
| 5 | 0x465998 | 0x465a88 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x465930\n0x465997"]
    BB1["Block 1\n0x465998\n0x465a57"]
    BB2["Block 2\n0x465a58\n0x465a67"]
    BB3["Block 3\n0x465a68\n0x465a73"]
    BB4["Block 4\n0x465a74\n0x465a87"]
    BB5["Block 5\n0x465a88\n0x465a8b"]
    BB6["Block 6\n0x465a8c\n0x465ab3"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465930 | 0x465997 | 26 |
| 1 | 0x465998 | 0x465a57 | 48 |
| 2 | 0x465a58 | 0x465a67 | 4 |
| 3 | 0x465a68 | 0x465a73 | 3 |
| 4 | 0x465a74 | 0x465a87 | 5 |
| 5 | 0x465a88 | 0x465a8b | 1 |
| 6 | 0x465a8c | 0x465ab3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BriefScreen * |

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
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTotalHeight["ComputeTotalHeight"]
    ComputeTotalHeight_caller["ComputeTotalHeight"]
    ComputeTotalHeight_caller --> ComputeTotalHeight
    InsertNumberInString_callee["InsertNumberInString"]
    ComputeTotalHeight -->|"call"| InsertNumberInString_callee
    InsertStringInString_callee["InsertStringInString"]
    ComputeTotalHeight -->|"call"| InsertStringInString_callee
    CRGBA_callee["CRGBA"]
    ComputeTotalHeight -->|"call"| CRGBA_callee
    None_callee[""]
    ComputeTotalHeight --->|"indirect"| None_callee
    None_callee[""]
    ComputeTotalHeight --->|"indirect"| None_callee
    DrawTextDirect_callee["DrawTextDirect"]
    ComputeTotalHeight -->|"call"| DrawTextDirect_callee
    GetHeight_callee["GetHeight"]
    ComputeTotalHeight -->|"call"| GetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTotalHeight` | `BriefScreen` | `0x3243c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x4659a8` | No | Yes | InsertNumberInString |
| `InsertStringInString` | `CMessages` | `0x32c910` | `0x4659b4` | No | Yes | InsertStringInString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4659d0` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4659e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4659f4` | Yes | No |  |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x465a28` | No | Yes | DrawTextDirect |
| `GetHeight` | `CFont` | `0x32deb0` | `0x465a3c` | No | Yes | GetHeight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943290` | — | — | DATA | No | Yes |
| `0x3243cc` | BriefScreen::ComputeTotalHeight | BriefScreen | COMPUTED_CALL | Yes | Yes |
| `0x86edd0` | — | — | INDIRECTION | No | Yes |
| `0x8a8bc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | BriefScreen::ComputeTotalHeight | BriefScreen | WRITE | Yes | Yes |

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
