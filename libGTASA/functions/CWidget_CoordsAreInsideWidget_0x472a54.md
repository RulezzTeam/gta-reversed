# Function: `CoordsAreInsideWidget`

> **Qualified Name:** `CWidget::CoordsAreInsideWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472a54` |
| **Signature** | `bool CoordsAreInsideWidget(CWidget * this, CVector2D * vecCoords, bool bUseExtraPaddingScale)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x472a54` .. `0x472b73` |

## Function Metadata

**Comment:**

Widget.cpp:341
DWARF DIE: 3076bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CoordsAreInsideWidget(CWidget * this, CVector2D * vecCoords, bool bUseExtraPaddingScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472a54
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool CoordsAreInsideWidget(CWidget * this, CVector2D * vecCoords, bool bUseExtraPaddingScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 */

/* Widget.cpp:341
   DWARF DIE: 3076bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CoordsAreInsideWidget(CWidget * this, CVector2D * vecCoords, bool
   bUseExtraPaddingScale) */

bool __thiscall
CWidget::CoordsAreInsideWidget(CWidget *this,CVector2D *vecCoords,bool bUseExtraPaddingScale)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((this->m_nFlags & 1) != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector2D vecClickDistance@[???] */
    fVar3 = this->m_fOriginX * ((float)RsGlobal.screenWidth / 640.0) - vecCoords->x;
    fVar2 = this->m_fOriginY * ((float)RsGlobal.screenHeight / 448.0) - vecCoords->y;
    fVar1 = this->m_fScaleX;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if (bUseExtraPaddingScale) {
      fVar1 = fVar1 * this->m_fExtraPaddingScale;
    }
    return SQRT(fVar2 * fVar2 + fVar3 * fVar3) < fVar1 * ((float)RsGlobal.screenWidth / 640.0);
  }
  fVar2 = vecCoords->x;
  fVar1 = vecCoords->y;
  if (bUseExtraPaddingScale) {
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (fVar2 < (this->m_RectPaddedScreen).left) {
      return false;
    }
    if ((this->m_RectPaddedScreen).right < fVar2) {
      return false;
    }
    if (fVar1 < (this->m_RectPaddedScreen).bottom) {
      return false;
    }
    if ((this->m_RectPaddedScreen).top < fVar1) {
      return false;
    }
  }
  else {
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (fVar2 < (this->m_RectScreen).left) {
      return false;
    }
    if ((this->m_RectScreen).right < fVar2) {
      return false;
    }
    if (fVar1 < (this->m_RectScreen).bottom) {
      return false;
    }
    if ((this->m_RectScreen).top < fVar1) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472a54` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x472a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x472a58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x472a58` | **CBRANCH** | `` | `(ram, 0x472a78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x472a58` | **INT_AND** | `(unique, 0x1000003f, 1)` | `(unique, 0x1000015e, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x472a5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 6 | `0x472a5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x472a5c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x472a5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x472a60` | **CBRANCH** | `` | `(ram, 0x472ae0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 10 | `0x472a64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 11 | `0x472a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x472a64` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x472a68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 14 | `0x472a6c` | **CBRANCH** | `` | `(ram, 0x472af4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x472a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x472a74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x472a74` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 18 | `0x472a74` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 19 | `0x472a94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x472a94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x472a94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x472a94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x472a98` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 24 | `0x472a9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x44200000, 4)` | Floating-point division |
| 25 | `0x472aa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 26 | `0x472aa0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x472aa0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x472aa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x472aa4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 30 | `0x472aa8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 31 | `0x472aac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x472aac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 33 | `0x472ab0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 34 | `0x472ab0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 35 | `0x472ab4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x472ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x472ab8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 38 | `0x472abc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x472abc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x472ac0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 41 | `0x472ac4` | **CBRANCH** | `` | `(ram, 0x472ad0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 42 | `0x472ac8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x472ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x472acc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 45 | `0x472ad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x472ad0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x472ad4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 48 | `0x472adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x472adc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 50 | `0x472adc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 51 | `0x472adc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 52 | `0x472ae0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 53 | `0x472ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x472ae0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x472ae4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 56 | `0x472ae8` | **CBRANCH** | `` | `(ram, 0x472b08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x472af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x472af0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x472af0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 60 | `0x472af0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 61 | `0x472af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x472af4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x472af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x472afc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 65 | `0x472afc` | **CBRANCH** | `` | `(ram, 0x472b1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x472b04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x472b04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x472b04` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 69 | `0x472b04` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 70 | `0x472b08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x472b08` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x472b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x472b10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 74 | `0x472b10` | **CBRANCH** | `` | `(ram, 0x472b30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x472b18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x472b18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x472b18` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 78 | `0x472b18` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 79 | `0x472b1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x472b1c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x472b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x472b20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 83 | `0x472b24` | **CBRANCH** | `` | `(ram, 0x472b44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x472b2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x472b2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x472b2c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 87 | `0x472b2c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 88 | `0x472b30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x472b30` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x472b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x472b34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 92 | `0x472b38` | **CBRANCH** | `` | `(ram, 0x472b58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x472b40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 94 | `0x472b40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x472b40` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 96 | `0x472b40` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 97 | `0x472b44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x472b44` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x472b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x472b4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 101 | `0x472b4c` | **CBRANCH** | `` | `(ram, 0x472b6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x472b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 103 | `0x472b54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x472b54` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 105 | `0x472b54` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 106 | `0x472b58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x472b58` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x472b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x472b60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 110 | `0x472b60` | **CBRANCH** | `` | `(ram, 0x472b6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x472b68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x472b68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x472b68` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 114 | `0x472b68` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 115 | `0x472b70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x472b70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x472b70` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 118 | `0x472b70` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 15 | 490 | 475 |
| fVar1 | (register, 0x5020, 4) | ? | — | 343 | 428 | 85 |
| fVar1 | (register, 0x5020, 4) | ? | — | 310 | 428 | 118 |
| fVar1 | (register, 0x5020, 4) | ? | — | 338 | 428 | 90 |
| this | (register, 0x4000, 8) | ? | — | 571 | 594 | 23 |
| fVar3 | (register, 0x5060, 4) | ? | — | 298 | 320 | 22 |
| vecCoords | (register, 0x4008, 8) | ? | — | 572 | 579 | 7 |
| fVar2 | (register, 0x5020, 4) | ? | — | 9 | 462 | 453 |
| fVar2 | (register, 0x5040, 4) | ? | — | 304 | 315 | 11 |
| bUseExtraPaddingScale | (register, 0x4010, 1) | ? | — | 24 | 331 | 307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| vecCoords | CVector2D * | 1 |
| bUseExtraPaddingScale | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x472ad0 | FLOAT_MULT@0x472ad0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 42

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472a54 | — |
| block_1 | BlockNode | B1 | 0x472a78 | — |
| block_2 | BlockNode | B2 | 0x472ac8 | — |
| block_3 | BlockNode | B3 | 0x472ad0 | — |
| block_4 | BlockNode | B4 | 0x472a5c | — |
| block_5 | BlockNode | B5 | 0x472ae0 | — |
| block_6 | BlockNode | B6 | 0x472aec | — |
| block_7 | BlockNode | B7 | 0x472b08 | — |
| block_8 | BlockNode | B8 | 0x472b14 | — |
| block_9 | BlockNode | B9 | 0x472b30 | — |
| block_10 | BlockNode | B10 | 0x472b3c | — |
| block_11 | BlockNode | B11 | 0x472b58 | — |
| block_12 | BlockNode | B12 | 0x472b64 | — |
| block_13 | BlockNode | B13 | 0x472a64 | — |
| block_14 | BlockNode | B14 | 0x472a70 | — |
| block_15 | BlockNode | B15 | 0x472af4 | — |
| block_16 | BlockNode | B16 | 0x472b00 | — |
| block_17 | BlockNode | B17 | 0x472b1c | — |
| block_18 | BlockNode | B18 | 0x472b28 | — |
| block_19 | BlockNode | B19 | 0x472b44 | — |
| block_20 | BlockNode | B20 | 0x472b50 | — |
| block_21 | BlockNode | B21 | 0x472b6c | — |
| stmt_0 | StmtNode | load | 0x472a54 | 0 |
| expr_1 | ExprNode | (unique, 0x1000015e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472a54 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x472a58 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003f, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x472a58 | 3 |
| expr_7 | ExprNode | None (ram, 0x472a78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x472a58 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x1000015e, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x472a5c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_12 | StmtNode | load | 0x472a5c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x472a5c | 7 |
| expr_15 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x472a5c | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x472a60 | 9 |
| expr_19 | ExprNode | None (ram, 0x472ae0, 1), (register, 0x4010, 1) | — | — |
| stmt_20 | StmtNode | load | 0x472a64 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x472a64 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x472a64 | 12 |
| expr_25 | ExprNode | (unique, 0x10000086, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x472a68 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x472a6c | 14 |
| expr_29 | ExprNode | None (ram, 0x472af4, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | return | 0x472a74 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x472a74 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x472a74 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x472a74 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_38 | StmtNode | load | 0x472a94 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x472a94 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x472a94 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x472a94 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x472a98 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x472a9c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x44200000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x472aa0 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_52 | StmtNode | load | 0x472aa0 | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x472aa0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x472aa0 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x472aa4 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x472aa8 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43e00000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x472aac | 31 |
| expr_63 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x472aac | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x472ab0 | 33 |
| expr_67 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x472ab0 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x472ab4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x472ab4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x472ab8 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x472abc | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x472abc | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x472ac0 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x472ac4 | 41 |
| expr_83 | ExprNode | None (ram, 0x472ad0, 1), (register, 0x4010, 1) | — | — |
| stmt_84 | StmtNode | load | 0x472ac8 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x472ac8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x472acc | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x472ad0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x472ad0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x472ad4 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | return | 0x472adc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x472adc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x472adc | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x472adc | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_104 | StmtNode | load | 0x472ae0 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x472ae0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x472ae0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x472ae4 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x472ae8 | 56 |
| expr_113 | ExprNode | None (ram, 0x472b08, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | return | 0x472af0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x472af0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x472af0 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x472af0 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_122 | StmtNode | load | 0x472af4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x472af4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x472af4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x472afc | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x472afc | 65 |
| expr_131 | ExprNode | None (ram, 0x472b1c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | return | 0x472b04 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x472b04 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x472b04 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x472b04 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_140 | StmtNode | load | 0x472b08 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x472b08 | 71 |
| expr_143 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x472b08 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x472b10 | 73 |
| expr_147 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x472b10 | 74 |
| expr_149 | ExprNode | None (ram, 0x472b30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_150 | StmtNode | return | 0x472b18 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x472b18 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x472b18 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x472b18 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_158 | StmtNode | load | 0x472b1c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x472b1c | 80 |
| expr_161 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x472b1c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x472b20 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x472b24 | 83 |
| expr_167 | ExprNode | None (ram, 0x472b44, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | return | 0x472b2c | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x472b2c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x472b2c | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x472b2c | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_176 | StmtNode | load | 0x472b30 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x472b30 | 89 |
| expr_179 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x472b30 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x472b34 | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x472b38 | 92 |
| expr_185 | ExprNode | None (ram, 0x472b58, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | return | 0x472b40 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x472b40 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x472b40 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x472b40 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_194 | StmtNode | load | 0x472b44 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x472b44 | 98 |
| expr_197 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x472b44 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x472b4c | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x472b4c | 101 |
| expr_203 | ExprNode | None (ram, 0x472b6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | return | 0x472b54 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x472b54 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x472b54 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x472b54 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_212 | StmtNode | load | 0x472b58 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x472b58 | 107 |
| expr_215 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x472b58 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x472b60 | 109 |
| expr_219 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x472b60 | 110 |
| expr_221 | ExprNode | None (ram, 0x472b6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_222 | StmtNode | return | 0x472b68 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x472b68 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x472b68 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x472b68 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_230 | StmtNode | return | 0x472b70 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x472b70 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x472b70 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x472b70 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472a54 | (unique, 0x1000015e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000015e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x472a54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 2 | 0x472a58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003f, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000003f, 1), (const, 0x0, 4) | inferred |
| 3 | 0x472a58 | if ((unique, 0x30c00, 1)) goto (ram, 0x472a78, 1) |  | (ram, 0x472a78, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x472a58 | (unique, 0x1000003f, 1) = int_and((unique, 0x1000015e, 4), (const, 0x1, 4)) | (unique, 0x1000003f, 1) | (unique, 0x1000015e, 4), (const, 0x1, 4) | inferred |
| 5 | 0x472a5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 6 | 0x472a5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x472a5c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x472a5c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 9 | 0x472a60 | if ((register, 0x4010, 1)) goto (ram, 0x472ae0, 1) |  | (ram, 0x472ae0, 1), (register, 0x4010, 1) | inferred |
| 10 | 0x472a64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 11 | 0x472a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x472a64 | (unique, 0x10000086, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x472a68 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x472a6c | if ((register, 0x100, 1)) goto (ram, 0x472af4, 1) |  | (ram, 0x472af4, 1), (register, 0x100, 1) | inferred |
| 15 | 0x472a74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x472a74 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x472a74 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 18 | 0x472a74 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 19 | 0x472a94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x472a94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x472a94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x472a94 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x472a98 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 24 | 0x472a9c | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x44200000, 4) | inferred |
| 25 | 0x472aa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 26 | 0x472aa0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x472aa0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x472aa0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 29 | 0x472aa4 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 30 | 0x472aa8 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x43e00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43e00000, 4) | inferred |
| 31 | 0x472aac | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x472aac | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x472ab0 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x472ab0 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 35 | 0x472ab4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x472ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x472ab8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x472abc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x472abc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x472ac0 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 41 | 0x472ac4 | if ((register, 0x4010, 1)) goto (ram, 0x472ad0, 1) |  | (ram, 0x472ad0, 1), (register, 0x4010, 1) | inferred |
| 42 | 0x472ac8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x472ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 44 | 0x472acc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x472ad0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x472ad0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x472ad4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x472adc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x472adc | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 50 | 0x472adc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 51 | 0x472adc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 52 | 0x472ae0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 53 | 0x472ae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 54 | 0x472ae0 | (unique, 0x100000c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x472ae4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x472ae8 | if ((register, 0x100, 1)) goto (ram, 0x472b08, 1) |  | (ram, 0x472b08, 1), (register, 0x100, 1) | inferred |
| 57 | 0x472af0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x472af0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x472af0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 60 | 0x472af0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 61 | 0x472af4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x472af4 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 63 | 0x472af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 64 | 0x472afc | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x472afc | if ((unique, 0x2b00, 1)) goto (ram, 0x472b1c, 1) |  | (ram, 0x472b1c, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x472b04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x472b04 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x472b04 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 69 | 0x472b04 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 70 | 0x472b08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x472b08 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x472b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 73 | 0x472b10 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x472b10 | if ((unique, 0x2b00, 1)) goto (ram, 0x472b30, 1) |  | (ram, 0x472b30, 1), (unique, 0x2b00, 1) | inferred |
| 75 | 0x472b18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x472b18 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x472b18 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 78 | 0x472b18 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 79 | 0x472b1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x472b1c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 81 | 0x472b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0xc, 8) | inferred |
| 82 | 0x472b20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x472b24 | if ((register, 0x100, 1)) goto (ram, 0x472b44, 1) |  | (ram, 0x472b44, 1), (register, 0x100, 1) | inferred |
| 84 | 0x472b2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x472b2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x472b2c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 87 | 0x472b2c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 88 | 0x472b30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x472b30 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 90 | 0x472b30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0xc, 8) | inferred |
| 91 | 0x472b34 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x472b38 | if ((register, 0x100, 1)) goto (ram, 0x472b58, 1) |  | (ram, 0x472b58, 1), (register, 0x100, 1) | inferred |
| 93 | 0x472b40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 94 | 0x472b40 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x472b40 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 96 | 0x472b40 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 97 | 0x472b44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x472b44 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 99 | 0x472b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | inferred |
| 100 | 0x472b4c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x472b4c | if ((unique, 0x2b00, 1)) goto (ram, 0x472b6c, 1) |  | (ram, 0x472b6c, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x472b54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 103 | 0x472b54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x472b54 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 105 | 0x472b54 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 106 | 0x472b58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x472b58 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 108 | 0x472b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 109 | 0x472b60 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x472b60 | if ((unique, 0x2b00, 1)) goto (ram, 0x472b6c, 1) |  | (ram, 0x472b6c, 1), (unique, 0x2b00, 1) | inferred |
| 111 | 0x472b68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x472b68 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x472b68 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 114 | 0x472b68 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 115 | 0x472b70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x472b70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x472b70 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 118 | 0x472b70 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x472a54\n0x472a58"]
    BB1["Block 1\n0x472a78\n0x472ac4"]
    BB2["Block 2\n0x472ac8\n0x472acc"]
    BB3["Block 3\n0x472ad0\n0x472adc"]
    BB4["Block 4\n0x472a5c\n0x472a60"]
    BB5["Block 5\n0x472ae0\n0x472ae8"]
    BB6["Block 6\n0x472aec\n0x472af0"]
    BB7["Block 7\n0x472b08\n0x472b10"]
    BB8["Block 8\n0x472b14\n0x472b18"]
    BB9["Block 9\n0x472b30\n0x472b38"]
    BB10["Block 10\n0x472b3c\n0x472b40"]
    BB11["Block 11\n0x472b58\n0x472b60"]
    BB12["Block 12\n0x472b64\n0x472b68"]
    BB13["Block 13\n0x472a64\n0x472a6c"]
    BB14["Block 14\n0x472a70\n0x472a74"]
    BB15["Block 15\n0x472af4\n0x472afc"]
    BB16["Block 16\n0x472b00\n0x472b04"]
    BB17["Block 17\n0x472b1c\n0x472b24"]
    BB18["Block 18\n0x472b28\n0x472b2c"]
    BB19["Block 19\n0x472b44\n0x472b4c"]
    BB20["Block 20\n0x472b50\n0x472b54"]
    BB21["Block 21\n0x472b6c\n0x472b70"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472a54 | 0x472a58 | 0 | 2 |
| 1 | 0x472a78 | 0x472ac4 | 1 | 2 |
| 2 | 0x472ac8 | 0x472acc | 1 | 1 |
| 3 | 0x472ad0 | 0x472adc | 2 | 0 |
| 4 | 0x472a5c | 0x472a60 | 1 | 2 |
| 5 | 0x472ae0 | 0x472ae8 | 1 | 2 |
| 6 | 0x472aec | 0x472af0 | 1 | 0 |
| 7 | 0x472b08 | 0x472b10 | 1 | 2 |
| 8 | 0x472b14 | 0x472b18 | 1 | 0 |
| 9 | 0x472b30 | 0x472b38 | 1 | 2 |
| 10 | 0x472b3c | 0x472b40 | 1 | 0 |
| 11 | 0x472b58 | 0x472b60 | 1 | 2 |
| 12 | 0x472b64 | 0x472b68 | 1 | 0 |
| 13 | 0x472a64 | 0x472a6c | 1 | 2 |
| 14 | 0x472a70 | 0x472a74 | 1 | 0 |
| 15 | 0x472af4 | 0x472afc | 1 | 2 |
| 16 | 0x472b00 | 0x472b04 | 1 | 0 |
| 17 | 0x472b1c | 0x472b24 | 1 | 2 |
| 18 | 0x472b28 | 0x472b2c | 1 | 0 |
| 19 | 0x472b44 | 0x472b4c | 1 | 2 |
| 20 | 0x472b50 | 0x472b54 | 1 | 0 |
| 21 | 0x472b6c | 0x472b70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x472a54\n0x472a5b"]
    BB1["Block 1\n0x472a5c\n0x472a63"]
    BB2["Block 2\n0x472a64\n0x472a6f"]
    BB3["Block 3\n0x472a70\n0x472a77"]
    BB4["Block 4\n0x472a78\n0x472ac7"]
    BB5["Block 5\n0x472ac8\n0x472acf"]
    BB6["Block 6\n0x472ad0\n0x472adf"]
    BB7["Block 7\n0x472ae0\n0x472aeb"]
    BB8["Block 8\n0x472aec\n0x472af3"]
    BB9["Block 9\n0x472af4\n0x472aff"]
    BB10["Block 10\n0x472b00\n0x472b07"]
    BB11["Block 11\n0x472b08\n0x472b13"]
    BB12["Block 12\n0x472b14\n0x472b1b"]
    BB13["Block 13\n0x472b1c\n0x472b27"]
    BB14["Block 14\n0x472b28\n0x472b2f"]
    BB15["Block 15\n0x472b30\n0x472b3b"]
    BB16["Block 16\n0x472b3c\n0x472b43"]
    BB17["Block 17\n0x472b44\n0x472b4f"]
    BB18["Block 18\n0x472b50\n0x472b57"]
    BB19["Block 19\n0x472b58\n0x472b63"]
    BB20["Block 20\n0x472b64\n0x472b6b"]
    BB21["Block 21\n0x472b6c\n0x472b73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472a54 | 0x472a5b | 2 |
| 1 | 0x472a5c | 0x472a63 | 2 |
| 2 | 0x472a64 | 0x472a6f | 3 |
| 3 | 0x472a70 | 0x472a77 | 2 |
| 4 | 0x472a78 | 0x472ac7 | 20 |
| 5 | 0x472ac8 | 0x472acf | 2 |
| 6 | 0x472ad0 | 0x472adf | 4 |
| 7 | 0x472ae0 | 0x472aeb | 3 |
| 8 | 0x472aec | 0x472af3 | 2 |
| 9 | 0x472af4 | 0x472aff | 3 |
| 10 | 0x472b00 | 0x472b07 | 2 |
| 11 | 0x472b08 | 0x472b13 | 3 |
| 12 | 0x472b14 | 0x472b1b | 2 |
| 13 | 0x472b1c | 0x472b27 | 3 |
| 14 | 0x472b28 | 0x472b2f | 2 |
| 15 | 0x472b30 | 0x472b3b | 3 |
| 16 | 0x472b3c | 0x472b43 | 2 |
| 17 | 0x472b44 | 0x472b4f | 3 |
| 18 | 0x472b50 | 0x472b57 | 2 |
| 19 | 0x472b58 | 0x472b63 | 3 |
| 20 | 0x472b64 | 0x472b6b | 2 |
| 21 | 0x472b6c | 0x472b73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 4 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 4 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | vecCoords | CVector2D * |
| parameter | bUseExtraPaddingScale | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 66 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f390` | — | — | INDIRECTION | No | Yes |
| `0x8aa3e8` | — | — | DATA | No | Yes |
| `0x926be0` | — | — | DATA | No | Yes |
| `0x926d08` | — | — | DATA | No | Yes |
| `0x926e30` | — | — | DATA | No | Yes |
| `0x926f58` | — | — | DATA | No | Yes |
| `0x927088` | — | — | DATA | No | Yes |
| `0x927330` | — | — | DATA | No | Yes |
| `0x927458` | — | — | DATA | No | Yes |
| `0x927580` | — | — | DATA | No | Yes |
| `0x9276a8` | — | — | DATA | No | Yes |
| `0x9277d0` | — | — | DATA | No | Yes |
| `0x9278f8` | — | — | DATA | No | Yes |
| `0x927a20` | — | — | DATA | No | Yes |
| `0x927b48` | — | — | DATA | No | Yes |
| `0x927c70` | — | — | DATA | No | Yes |
| `0x927d98` | — | — | DATA | No | Yes |
| `0x927ec0` | — | — | DATA | No | Yes |
| `0x927fe8` | — | — | DATA | No | Yes |
| `0x928110` | — | — | DATA | No | Yes |
| `0x928238` | — | — | DATA | No | Yes |
| `0x928360` | — | — | DATA | No | Yes |
| `0x928488` | — | — | DATA | No | Yes |
| `0x9285b0` | — | — | DATA | No | Yes |
| `0x9286d8` | — | — | DATA | No | Yes |
| `0x928800` | — | — | DATA | No | Yes |
| `0x928928` | — | — | DATA | No | Yes |
| `0x928a50` | — | — | DATA | No | Yes |
| `0x928b78` | — | — | DATA | No | Yes |
| `0x928ca0` | — | — | DATA | No | Yes |
| `0x928dd0` | — | — | DATA | No | Yes |
| `0x928f00` | — | — | DATA | No | Yes |
| `0x929030` | — | — | DATA | No | Yes |
| `0x929158` | — | — | DATA | No | Yes |
| `0x9293a8` | — | — | DATA | No | Yes |
| `0x9294d0` | — | — | DATA | No | Yes |
| `0x9295f8` | — | — | DATA | No | Yes |
| `0x929720` | — | — | DATA | No | Yes |
| `0x929848` | — | — | DATA | No | Yes |
| `0x929970` | — | — | DATA | No | Yes |
| `0x929a98` | — | — | DATA | No | Yes |
| `0x929bc0` | — | — | DATA | No | Yes |
| `0x929ce8` | — | — | DATA | No | Yes |
| `0x929e10` | — | — | DATA | No | Yes |
| `0x929f38` | — | — | DATA | No | Yes |
| `0x92a060` | — | — | DATA | No | Yes |
| `0x92a188` | — | — | DATA | No | Yes |
| `0x92a2b0` | — | — | DATA | No | Yes |
| `0x92a3d8` | — | — | DATA | No | Yes |
| `0x92a500` | — | — | DATA | No | Yes |
| `0x92a628` | — | — | DATA | No | Yes |
| `0x92a750` | — | — | DATA | No | Yes |
| `0x92a878` | — | — | DATA | No | Yes |
| `0x92a9a0` | — | — | DATA | No | Yes |
| `0x92aac8` | — | — | DATA | No | Yes |
| `0x92abf0` | — | — | DATA | No | Yes |
| `0x92ad18` | — | — | DATA | No | Yes |
| `0x92ae40` | — | — | DATA | No | Yes |
| `0x92af68` | — | — | DATA | No | Yes |
| `0x92b090` | — | — | DATA | No | Yes |
| `0x92b1b8` | — | — | DATA | No | Yes |
| `0x92b2e0` | — | — | DATA | No | Yes |
| `0x92b408` | — | — | DATA | No | Yes |
| `0x92b530` | — | — | DATA | No | Yes |
| `0x92b658` | — | — | DATA | No | Yes |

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
