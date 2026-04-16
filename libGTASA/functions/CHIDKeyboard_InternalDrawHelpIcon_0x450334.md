# Function: `InternalDrawHelpIcon`

> **Qualified Name:** `CHIDKeyboard::InternalDrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450334` |
| **Signature** | `void InternalDrawHelpIcon(CHIDKeyboard * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x450334` .. `0x4504ab` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:146
DWARF DIE: 2b6e0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InternalDrawHelpIcon(CHIDKeyboard * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450334
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void InternalDrawHelpIcon(CHIDKeyboard * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x327030 | CSprite2d
 * TYPE: int | int
 * TYPE: bool | bool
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
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 */

/* HIDKeyboard.cpp:146
   DWARF DIE: 2b6e0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InternalDrawHelpIcon(CHIDKeyboard * this, char * pszCharacters,
   HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated) */

void __thiscall
CHIDKeyboard::InternalDrawHelpIcon
          (CHIDKeyboard *this,char *pszCharacters,HIDMapping Mapping,float fX,float fY,float fHeight
          ,int nAlpha,bool bNegated)

{
  int iVar1;
  bool bVar2;
  float tu1;
  float tv3;
  float tu2;
  float in_s3;
  float fVar3;
  CRect local_90;
  CRGBA CStack_38;
  float local_34;
  
  if ((this->m_Sprite).mpTexture != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CRect RectUVs@[???]
                       Unresolved local var: float fNewHeight@[???]
                       Unresolved local var: float fDiff@[???]
                       Unresolved local var: CRGBA color@[???] */
    tu2 = fHeight;
    tv3 = fY;
    (*(this->super_CHID)._vptr_CHID[0x15])(this,pszCharacters,(ulong)Mapping,(ulong)(bNegated & 1));
    local_34 = fHeight * 0.8;
    fVar3 = (fHeight - local_34) * 0.5;
    CRGBA::CRGBA(&CStack_38,0xc0,0xc0,0xc0,(UInt8)nAlpha);
    local_90.right = (fX + fHeight) - fVar3;
    local_90.top = (fY + fHeight) - fVar3;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_90.left = fVar3 + fX;
    local_90.bottom = fVar3 + fY;
    CSprite2d::Draw(&this->m_Sprite,&local_90,&CStack_38,tu1,in_s3,tu2,in_s3,tu1,tv3,tu2,tv3);
    bVar2 = false;
    if ((in_s3 == 0.0) && (bVar2 = false, !NAN(tu1))) {
      bVar2 = tu1 == 0.0;
    }
                    /* Begin: inline void QueueTextRender(CHIDKeyboard * this, HIDMapping Mapping,
                       float fX, float fY, float fHeight, int nAlpha, bool bNegated) */
    if ((bVar2) && (iVar1 = this->m_nNumTextQueued, iVar1 < 100)) {
      this->m_QueuedText[iVar1].m_Mapping = Mapping;
      this->m_QueuedText[iVar1].m_fX = fVar3 + fX;
      this->m_QueuedText[iVar1].m_fY = fVar3 + fY;
      this->m_QueuedText[iVar1].m_nAlpha = nAlpha;
      this->m_QueuedText[iVar1].m_bNegated = bNegated;
      this->m_QueuedText[iVar1].m_fHeight = local_34;
      this->m_nNumTextQueued = this->m_nNumTextQueued + 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450334` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x450364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 2 | `0x450364` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x450364` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45037c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x450380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x450380` | **CBRANCH** | `` | `(ram, 0x450484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x450384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 8 | `0x450384` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x450384` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x450388` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x450388` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x450388` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x450394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x450394` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x450398` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x450398` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x450398` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x450398` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x1000020a, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x450398` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x1000020e, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x450398` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 21 | `0x450398` | **COPY** | `(unique, 0x1000020e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 22 | `0x4503b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4503b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 24 | `0x4503bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 25 | `0x4503d8` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 26 | `0x4503dc` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xc0, 1), (const, ...` | Direct function call |
| 27 | `0x4503dc` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4503dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4503e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 30 | `0x4503e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 31 | `0x4503e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 32 | `0x4503ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 33 | `0x4503f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 34 | `0x4503fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 35 | `0x45040c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x450434` | **CALL** | `` | `(ram, 0x327030, 8), (register, 0x40b8, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 37 | `0x450434` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000202, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x450434` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x450434` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x450434` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000206, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x450434` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x450434` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 43 | `0x450434` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 44 | `0x450438` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 45 | `0x450440` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x450440` | **CBRANCH** | `` | `(ram, 0x450444, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x450440` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x450440` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 49 | `0x450440` | **CBRANCH** | `` | `(ram, 0x450444, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 50 | `0x450440` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 51 | `0x450440` | **BOOL_NEGATE** | `(unique, 0x1000004f, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 52 | `0x450444` | **CBRANCH** | `` | `(ram, 0x450484, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x450444` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x450448` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x450448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x450448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x450448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x450448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x450448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x450448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x450448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x450450` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 63 | `0x450450` | **CBRANCH** | `` | `(ram, 0x450484, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x45045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x4010, 4)` | Store value to memory address |
| 65 | `0x45045c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x45045c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x45045c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x450460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x450460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 70 | `0x450460` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x450460` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x450460` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x450460` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x450460` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000012a, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x450460` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x45046c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 77 | `0x45046c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x45046c` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x45046c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x450470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 81 | `0x450470` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x450470` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x450470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001da, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x450474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4)` | Store value to memory address |
| 85 | `0x450474` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x450474` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x450474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x450478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x450478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x45047c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x450480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 92 | `0x450480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4504a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 244 | 1050 | 806 |
| bVar2 | (register, 0x101, 1) | ? | — | 242 | 461 | 219 |
| bVar2 | (register, 0x101, 1) | ? | — | 223 | 461 | 238 |
| bVar2 | (register, 0x101, 1) | ? | — | 230 | 461 | 231 |
| bVar2 | (register, 0x101, 1) | ? | — | 238 | 461 | 223 |
| local_90 | (unique, 0x10000202, 4) | ? | — | 936 | 1085 | 149 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 936 | 936 | 0 |
| this | (register, 0x4000, 8) | ? | — | 72 | 1070 | 998 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |
| Mapping | (register, 0x4010, 4) | ? | — | 59 | 266 | 207 |
| fX | (register, 0x5000, 4) | ? | — | 127 | 137 | 10 |
| fY | (register, 0x5020, 4) | ? | — | 132 | 1088 | 956 |
| fHeight | (register, 0x5040, 4) | ? | — | 92 | 1087 | 995 |
| nAlpha | (register, 0x4018, 4) | ? | — | 280 | 518 | 238 |
| bNegated | (register, 0x4020, 1) | ? | — | 283 | 546 | 263 |
| local_34 | (register, 0x5000, 4) | ? | — | 92 | 987 | 895 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 987 | 988 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 285 | 988 | 703 |
| fVar3 | (register, 0x51e0, 4) | ? | — | 120 | 158 | 38 |
| tu1 | (register, 0x5000, 4) | ? | — | 199 | 931 | 732 |
| tv3 | (unique, 0x1000020e, 4) | ? | — | 1020 | 1088 | 68 |
| tv3 | (register, 0x5020, 4) | ? | — | 199 | 1020 | 821 |
| tu2 | (unique, 0x1000020a, 4) | ? | — | 1018 | 1087 | 69 |
| tu2 | (register, 0x5040, 4) | ? | — | 199 | 1018 | 819 |
| in_s3 | (register, 0x5060, 4) | ? | — | 199 | 1016 | 817 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1016 | 1016 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| fX | float | 1 |
| fY | float | 1 |
| fHeight | float | 1 |
| nAlpha | int | 1 |
| bNegated | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x101, 1) | 0x450444 | CBRANCH@0x450444 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 80

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450334 | — |
| block_1 | BlockNode | B1 | 0x450384 | — |
| block_2 | BlockNode | B2 | 0x450440 | — |
| block_3 | BlockNode | B3 | 0x450440 | — |
| block_4 | BlockNode | B4 | 0x450444 | — |
| block_5 | BlockNode | B5 | 0x450448 | — |
| block_6 | BlockNode | B6 | 0x450454 | — |
| block_7 | BlockNode | B7 | 0x450484 | — |
| stmt_0 | StmtNode | assignment | 0x450334 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x450364 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x450364 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x450364 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45037c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x450380 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x450380 | 6 |
| expr_13 | ExprNode | None (ram, 0x450484, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x450384 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450384 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450384 | 9 |
| expr_19 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450388 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x450388 | 11 |
| expr_23 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x450388 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x4020, 1) | — | — |
| stmt_26 | StmtNode | load | 0x450394 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x450394 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x450398 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_32 | StmtNode | assignment | 0x450398 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x450398 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x450398 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (unique, 0x1000020a, 4), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x450398 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x1000020e, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x450398 | 20 |
| expr_41 | ExprNode | (unique, 0x1000020a, 4) (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x450398 | 21 |
| expr_43 | ExprNode | (unique, 0x1000020e, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4503b0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4503b4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4503bc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4503d8 | 25 |
| expr_51 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4503dc | 26 |
| expr_53 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xc0, 1), (const, 0xc... | — | — |
| stmt_54 | StmtNode | assignment | 0x4503dc | 27 |
| expr_55 | ExprNode | (register, 0x4020, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4503dc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4503e0 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4503e4 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4503e8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4503ec | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4503f8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4503fc | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x51e0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45040c | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x450434 | 36 |
| expr_73 | ExprNode | None (ram, 0x327030, 8), (register, 0x40b8, 8), (register, 0x8, 8), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x450434 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000202, 4), (const, 0xc7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x450434 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0xc7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x450434 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xc7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x450434 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000206, 4), (const, 0xc7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x450434 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x450434 | 42 |
| expr_85 | ExprNode | (unique, 0x10000202, 4) (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x450434 | 43 |
| expr_87 | ExprNode | (unique, 0x10000206, 4) (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x450438 | 44 |
| expr_89 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x450440 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x450440 | 46 |
| expr_93 | ExprNode | None (ram, 0x450444, 1), (register, 0x101, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x450440 | 47 |
| expr_95 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x450440 | 48 |
| expr_97 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x450440 | 49 |
| expr_99 | ExprNode | None (ram, 0x450444, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x450440 | 50 |
| expr_101 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x450440 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1b500, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x450444 | 52 |
| expr_105 | ExprNode | None (ram, 0x450484, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x450444 | 53 |
| expr_107 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_108 | StmtNode | load | 0x450448 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x450448 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x450448 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x450448 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x450448 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x450448 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x450448 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x450448 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x450450 | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x64, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x450450 | 63 |
| expr_127 | ExprNode | None (ram, 0x450484, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | store | 0x45045c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x4010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x45045c | 65 |
| expr_131 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x45045c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x45045c | 67 |
| expr_135 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x450460 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | store | 0x450460 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x450460 | 70 |
| expr_141 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x450460 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x450460 | 72 |
| expr_145 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000112, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x450460 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x450460 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000012a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x450460 | 75 |
| expr_151 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x45046c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45046c | 77 |
| expr_155 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x45046c | 78 |
| expr_157 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000142, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x45046c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | store | 0x450470 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x450470 | 81 |
| expr_163 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x450470 | 82 |
| expr_165 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000015a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x450470 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001da, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | store | 0x450474 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x450474 | 85 |
| expr_171 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x450474 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000172, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x450474 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | load | 0x450478 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x450478 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x45047c | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | store | 0x450480 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x450480 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | return | 0x4504a8 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450334 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x450364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 2 | 0x450364 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x450364 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x45037c | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x450380 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x450380 | if ((unique, 0x31600, 1)) goto (ram, 0x450484, 1) |  | (ram, 0x450484, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x450384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 8 | 0x450384 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x450384 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 10 | 0x450388 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 11 | 0x450388 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x450388 | (register, 0x40a8, 4) = int_zext((register, 0x4020, 1)) | (register, 0x40a8, 4) | (register, 0x4020, 1) | inferred |
| 13 | 0x450394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x450394 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 15 | 0x450398 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 16 | 0x450398 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x48, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x48, 4) | inferred |
| 17 | 0x450398 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x48, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x48, 4) | inferred |
| 18 | 0x450398 | (register, 0x5040, 4) = indirect((unique, 0x1000020a, 4), (const, 0x48, 4)) | (register, 0x5040, 4) | (unique, 0x1000020a, 4), (const, 0x48, 4) | inferred |
| 19 | 0x450398 | (register, 0x5020, 4) = indirect((unique, 0x1000020e, 4), (const, 0x48, 4)) | (register, 0x5020, 4) | (unique, 0x1000020e, 4), (const, 0x48, 4) | inferred |
| 20 | 0x450398 | (unique, 0x1000020a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000020a, 4) | (register, 0x5040, 4) | inferred |
| 21 | 0x450398 | (unique, 0x1000020e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000020e, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x4503b0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x4503b4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 24 | 0x4503bc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x4503d8 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 26 | 0x4503dc | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xc0, 1), (const, 0xc0, 1), (const, 0xc0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xc0, 1), (const... | inferred |
| 27 | 0x4503dc | (register, 0x4020, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4503dc | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 29 | 0x4503e0 | (register, 0x5040, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x4503e4 | (register, 0x5060, 4) = float_add((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x4503e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x4503ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x4503f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 34 | 0x4503fc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 35 | 0x45040c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 36 | 0x450434 | (ram, 0x327030, 8)((register, 0x40b8, 8), (register, 0x8, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5060, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5020, 4)) |  | (ram, 0x327030, 8), (register, 0x40b8, 8), (register, 0x8, 8), (reg... | inferred |
| 37 | 0x450434 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000202, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000202, 4), (const, 0xc7, 4) | inferred |
| 38 | 0x450434 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0xc7, 4) | inferred |
| 39 | 0x450434 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xc7, 4) | inferred |
| 40 | 0x450434 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000206, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000206, 4), (const, 0xc7, 4) | inferred |
| 41 | 0x450434 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4) | inferred |
| 42 | 0x450434 | (unique, 0x10000202, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000202, 4) | (register, 0x5040, 4) | inferred |
| 43 | 0x450434 | (unique, 0x10000206, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000206, 4) | (register, 0x5060, 4) | inferred |
| 44 | 0x450438 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 45 | 0x450440 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x450440 | if ((register, 0x101, 1)) goto (ram, 0x450444, 1) |  | (ram, 0x450444, 1), (register, 0x101, 1) | inferred |
| 47 | 0x450440 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x450440 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 49 | 0x450440 | if ((unique, 0x1000004f, 1)) goto (ram, 0x450444, 1) |  | (ram, 0x450444, 1), (unique, 0x1000004f, 1) | inferred |
| 50 | 0x450440 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x450440 | (unique, 0x1000004f, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1b500, 1) | inferred |
| 52 | 0x450444 | if ((register, 0x101, 1)) goto (ram, 0x450484, 1) |  | (ram, 0x450484, 1), (register, 0x101, 1) | inferred |
| 53 | 0x450444 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 54 | 0x450448 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x450448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x450448 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x450448 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 58 | 0x450448 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x450448 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x450448 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x450448 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x450450 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x64, 4) | inferred |
| 63 | 0x450450 | if ((unique, 0x2800, 1)) goto (ram, 0x450484, 1) |  | (ram, 0x450484, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x45045c | *((unique, 0x100001fa, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x4010, 4) | exact |
| 65 | 0x45045c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 66 | 0x45045c | (unique, 0xc000, 8) = ptradd((unique, 0x100000fa, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 67 | 0x45045c | (unique, 0x100001fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x450460 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 69 | 0x450460 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 70 | 0x450460 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 71 | 0x450460 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 72 | 0x450460 | (unique, 0x100001aa, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 73 | 0x450460 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 74 | 0x450460 | (unique, 0x100001ba, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000012a, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 75 | 0x450460 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 76 | 0x45046c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 77 | 0x45046c | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 78 | 0x45046c | (unique, 0x100001ca, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 79 | 0x45046c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x10, 8) | inferred |
| 80 | 0x450470 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 81 | 0x450470 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 82 | 0x450470 | (unique, 0x100001da, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 83 | 0x450470 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001da, 8), (const, 0x14, 8) | inferred |
| 84 | 0x450474 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4) | exact |
| 85 | 0x450474 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 86 | 0x450474 | (unique, 0x100001ea, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 87 | 0x450474 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0xc, 8) | inferred |
| 88 | 0x450478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x450478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 90 | 0x45047c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 91 | 0x450480 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 92 | 0x450480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x4504a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x450334\n0x450380"]
    BB1["Block 1\n0x450384\n0x450440"]
    BB2["Block 2\n0x450440\n0x450440"]
    BB3["Block 3\n0x450440\n0x450440"]
    BB4["Block 4\n0x450444\n0x450444"]
    BB5["Block 5\n0x450448\n0x450450"]
    BB6["Block 6\n0x450454\n0x450480"]
    BB7["Block 7\n0x450484\n0x4504a8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450334 | 0x450380 | 0 | 2 |
| 1 | 0x450384 | 0x450440 | 1 | 2 |
| 2 | 0x450440 | 0x450440 | 1 | 2 |
| 3 | 0x450440 | 0x450440 | 1 | 1 |
| 4 | 0x450444 | 0x450444 | 3 | 2 |
| 5 | 0x450448 | 0x450450 | 1 | 2 |
| 6 | 0x450454 | 0x450480 | 1 | 1 |
| 7 | 0x450484 | 0x4504a8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450334\n0x450383"]
    BB1["Block 1\n0x450384\n0x450447"]
    BB2["Block 2\n0x450448\n0x450453"]
    BB3["Block 3\n0x450454\n0x450483"]
    BB4["Block 4\n0x450484\n0x4504ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450334 | 0x450383 | 20 |
| 1 | 0x450384 | 0x450447 | 49 |
| 2 | 0x450448 | 0x450453 | 3 |
| 3 | 0x450454 | 0x450483 | 12 |
| 4 | 0x450484 | 0x4504ab | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | fX | float |
| parameter | fY | float |
| parameter | fHeight | float |
| parameter | nAlpha | int |
| parameter | bNegated | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InternalDrawHelpIcon["InternalDrawHelpIcon"]
    None_callee[""]
    InternalDrawHelpIcon --->|"indirect"| None_callee
    CRGBA_callee["CRGBA"]
    InternalDrawHelpIcon -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    InternalDrawHelpIcon -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x450398` | Yes | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4503dc` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327030` | `0x450434` | No | Yes | Draw |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e590` | — | — | INDIRECTION | No | Yes |
| `0x8a6878` | — | — | DATA | No | Yes |
| `0x9258c0` | — | — | DATA | No | Yes |
| `0x9259b8` | — | — | DATA | No | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
