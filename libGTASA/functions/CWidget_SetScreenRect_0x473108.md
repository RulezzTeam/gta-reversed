# Function: `SetScreenRect`

> **Qualified Name:** `CWidget::SetScreenRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473108` |
| **Signature** | `void SetScreenRect(CWidget * this, CRect * Rect)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x473108` .. `0x4731cf` |

## Function Metadata

**Comment:**

Widget.cpp:545
DWARF DIE: 307c04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetScreenRect(CWidget * this, CRect * Rect)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473108
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetScreenRect(CWidget * this, CRect * Rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRect * | CRect
 * TYPE: uint | uint
 * TYPE: CWidget * | CWidget
 * TYPE: float | float
 */

/* Widget.cpp:545
   DWARF DIE: 307c04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetScreenRect(CWidget * this, CRect * Rect) */

void __thiscall CWidget::SetScreenRect(CWidget *this,CRect *Rect)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = Rect->bottom;
  fVar3 = Rect->left;
  fVar5 = Rect->top;
  uVar1 = this->m_nFlags;
  (this->m_RectScreen).right = Rect->right;
  (this->m_RectScreen).bottom = fVar2;
  (this->m_RectScreen).left = fVar3;
  (this->m_RectScreen).top = fVar5;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar7 = (this->m_RectScreen).top;
  fVar2 = (this->m_RectScreen).right;
  fVar5 = (this->m_RectScreen).left;
  fVar9 = (this->m_RectScreen).bottom;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
  fVar3 = (float)RsGlobal.screenWidth / 640.0;
  fVar8 = ((fVar5 + fVar2) * 0.5) / fVar3;
  this->m_fOriginX = fVar8;
  fVar8 = fVar8 * fVar3;
  fVar3 = (ABS(fVar2 - fVar5) / fVar3) * 0.5;
  fVar4 = (float)RsGlobal.screenHeight / 448.0;
  fVar6 = ((fVar7 + fVar9) * 0.5) / fVar4;
  fVar5 = (ABS(fVar7 - fVar9) / fVar4) * 0.5;
  fVar7 = fVar3 * this->m_fExtraPaddingScale;
  this->m_fOriginY = fVar6;
  this->m_fScaleX = fVar3;
  fVar2 = fVar5;
  if ((uVar1 & 2) != 0) {
    fVar2 = fVar3;
  }
  fVar6 = fVar6 * fVar4;
  this->m_fScaleY = fVar5;
  this->m_fScaleY = fVar2;
  fVar2 = this->m_fExtraPaddingScale * fVar2;
  (this->m_RectPaddedScreen).left = fVar8 - fVar7;
  (this->m_RectPaddedScreen).top = fVar2 + fVar6;
  (this->m_RectPaddedScreen).right = fVar8 + fVar7;
  (this->m_RectPaddedScreen).bottom = fVar6 - fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47310c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47310c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47310c` | **LOAD** | `(unique, 0x10000131, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 3 | `0x47310c` | **LOAD** | `(unique, 0x10000135, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 4 | `0x47310c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47310c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47310c` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 7 | `0x47310c` | **LOAD** | `(unique, 0x1000016d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 8 | `0x473120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x473120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x473128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000131, 4)` | Store value to memory address |
| 11 | `0x473128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x10000169, 4)` | Store value to memory address |
| 12 | `0x473128` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x473128` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x473128` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x473128` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x473128` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x473128` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x473128` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x473128` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x473128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000135, 4)` | Store value to memory address |
| 21 | `0x473128` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x473128` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x473128` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x473128` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x473128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x1000016d, 4)` | Store value to memory address |
| 26 | `0x47312c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x47312c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x47312c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47312c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47312c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000039, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47312c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x473130` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 33 | `0x473130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x473130` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x473138` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x473138` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x473138` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x473138` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x473138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000069, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x473140` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 41 | `0x473144` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 42 | `0x473148` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 43 | `0x47314c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 44 | `0x473150` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 45 | `0x473154` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 46 | `0x473158` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x44200000, 4)` | Floating-point division |
| 47 | `0x47315c` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 48 | `0x473160` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point division |
| 49 | `0x473164` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 50 | `0x473168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 51 | `0x473168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x473168` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x473168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x47316c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 55 | `0x473170` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x473178` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 57 | `0x47317c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 58 | `0x47317c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x473180` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 60 | `0x473184` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 61 | `0x473188` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 62 | `0x47318c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point division |
| 63 | `0x473190` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 64 | `0x473194` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 65 | `0x473198` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 66 | `0x47319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 67 | `0x47319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x47319c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x47319c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x47319c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x47319c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47319c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x47319c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4731a0` | **CBRANCH** | `` | `(ram, 0x4731a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4731a0` | **COPY** | `(unique, 0x10000191, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 76 | `0x4731a0` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 77 | `0x4731a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 78 | `0x4731a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000195, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4731a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 80 | `0x4731a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4731a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4731a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4731ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x4731ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4731ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4731ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4731b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x4731b4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 89 | `0x4731b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 90 | `0x4731bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 91 | `0x4731c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 92 | `0x4731c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5220, 4)` | Store value to memory address |
| 93 | `0x4731c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 94 | `0x4731c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4731c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4731c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4731c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4731c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4731c4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4731c4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4731c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4731c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 103 | `0x4731c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 104 | `0x4731c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4731c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4731c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4731c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4731c8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4731c8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4731c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4731c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000d9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4731cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x4731cc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 114 | `0x4731cc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rect | (register, 0x4008, 8) | ? | — | 381 | 391 | 10 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 20 | 140 | 120 |
| this | (register, 0x4000, 8) | ? | — | 348 | 396 | 48 |
| fVar3 | (unique, 0x10000169, 4) | ? | — | 246 | 392 | 146 |
| fVar3 | (register, 0x5000, 4) | ? | — | 147 | 400 | 253 |
| fVar3 | (register, 0x5040, 4) | ? | — | 97 | 124 | 27 |
| fVar2 | (unique, 0x10000135, 4) | ? | — | 384 | 389 | 5 |
| fVar2 | (unique, 0x10000191, 4) | ? | — | 316 | 399 | 83 |
| fVar2 | (unique, 0x10000195, 4) | ? | — | 316 | 400 | 84 |
| fVar2 | (register, 0x5000, 4) | ? | — | 207 | 227 | 20 |
| fVar2 | (register, 0x5000, 4) | ? | — | 206 | 316 | 110 |
| fVar2 | (register, 0x5000, 4) | ? | — | 33 | 77 | 44 |
| fVar5 | (unique, 0x1000016d, 4) | ? | — | 393 | 398 | 5 |
| fVar5 | (register, 0x5020, 4) | ? | — | 172 | 399 | 227 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 39 | 77 | 38 |
| fVar4 | (register, 0x5060, 4) | ? | — | 157 | 198 | 41 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 27 | 87 | 60 |
| fVar7 | (register, 0x5200, 4) | ? | — | 177 | 217 | 40 |
| fVar6 | (register, 0x5060, 4) | ? | — | 198 | 227 | 29 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 167 | 198 | 31 |
| fVar9 | (register, 0x5200, 4) | ? | — | 51 | 87 | 36 |
| fVar8 | (register, 0x5040, 4) | ? | — | 124 | 217 | 93 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 107 | 124 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rect | CRect * | 1 |
| this | CWidget * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x4731a4 | STORE@0x4731ac, FLOAT_MULT@0x4731b0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 83

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473108 | — |
| block_1 | BlockNode | B1 | 0x4731a0 | — |
| block_2 | BlockNode | B2 | 0x4731a4 | — |
| stmt_0 | StmtNode | assignment | 0x47310c | 0 |
| expr_1 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47310c | 1 |
| expr_3 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47310c | 2 |
| expr_5 | ExprNode | (unique, 0x10000131, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_6 | StmtNode | load | 0x47310c | 3 |
| expr_7 | ExprNode | (unique, 0x10000135, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47310c | 4 |
| expr_9 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47310c | 5 |
| expr_11 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x47310c | 6 |
| expr_13 | ExprNode | (unique, 0x10000169, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_14 | StmtNode | load | 0x47310c | 7 |
| expr_15 | ExprNode | (unique, 0x1000016d, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_16 | StmtNode | load | 0x473120 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x473120 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x473128 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000131, 4) | — | — |
| stmt_22 | StmtNode | store | 0x473128 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x10000169, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x473128 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x473128 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x473128 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x473128 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x473128 | 16 |
| expr_33 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x473128 | 17 |
| expr_35 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x473128 | 18 |
| expr_37 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x473128 | 19 |
| expr_39 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | store | 0x473128 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000135, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x473128 | 21 |
| expr_43 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x473128 | 22 |
| expr_45 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x473128 | 23 |
| expr_47 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x473128 | 24 |
| expr_49 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x473128 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x1000016d, 4) | — | — |
| stmt_52 | StmtNode | load | 0x47312c | 26 |
| expr_53 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x47312c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47312c | 28 |
| expr_57 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47312c | 29 |
| expr_59 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47312c | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000039, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47312c | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x473130 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x473130 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x473130 | 34 |
| expr_69 | ExprNode | (unique, 0x10000061, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x473138 | 35 |
| expr_71 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x473138 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x473138 | 37 |
| expr_75 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x473138 | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x473138 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000069, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x473140 | 40 |
| expr_81 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x473144 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x473148 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47314c | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x473150 | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x473154 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x473158 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (const, 0x44200000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47315c | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x473160 | 48 |
| expr_97 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x473164 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | store | 0x473168 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x473168 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x473168 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x473168 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47316c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x473170 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x473178 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47317c | 57 |
| expr_115 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47317c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x473180 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x473184 | 60 |
| expr_121 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x473188 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (const, 0x43e00000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47318c | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x473190 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x473194 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x473198 | 65 |
| expr_131 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | store | 0x47319c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x47319c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47319c | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47319c | 69 |
| expr_139 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47319c | 70 |
| expr_141 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47319c | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47319c | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x47319c | 73 |
| expr_147 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4731a0 | 74 |
| expr_149 | ExprNode | None (ram, 0x4731a4, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4731a0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000191, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4731a0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000195, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4731a4 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4731a4 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x10000191, 4), (unique, 0x10000195, 4) | — | — |
| stmt_158 | StmtNode | store | 0x4731a8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4731a8 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4731a8 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4731a8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4731ac | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4731ac | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4731ac | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4731ac | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4731b0 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4731b4 | 88 |
| expr_177 | ExprNode | (register, 0x5220, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4731b8 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4731bc | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4731c0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | store | 0x4731c4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5220, 4) | — | — |
| stmt_186 | StmtNode | store | 0x4731c4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4731c4 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4731c4 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xeb, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4731c4 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4731c4 | 97 |
| expr_195 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xeb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4731c4 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4731c4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4731c4 | 100 |
| expr_201 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4731c4 | 101 |
| expr_203 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b9, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x4731c8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | store | 0x4731c8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4731c8 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xed, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4731c8 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xef, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4731c8 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xed, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4731c8 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xef, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4731c8 | 108 |
| expr_217 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4731c8 | 109 |
| expr_219 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4731c8 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4731c8 | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000d9, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | return | 0x4731cc | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4731cc | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4731cc | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47310c | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 1 | 0x47310c | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 2 | 0x47310c | (unique, 0x10000131, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000131, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 3 | 0x47310c | (unique, 0x10000135, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000135, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 4 | 0x47310c | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47310c | (unique, 0x10000161, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x47310c | (unique, 0x10000169, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000169, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 7 | 0x47310c | (unique, 0x1000016d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016d, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 8 | 0x473120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x473120 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 10 | 0x473128 | *((unique, 0x10000141, 8)) = (unique, 0x10000131, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000131, 4) | exact |
| 11 | 0x473128 | *((unique, 0x10000179, 8)) = (unique, 0x10000169, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x10000169, 4) | exact |
| 12 | 0x473128 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf5, 4) | inferred |
| 13 | 0x473128 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf6, 4) | inferred |
| 14 | 0x473128 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf5, 4) | inferred |
| 15 | 0x473128 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf6, 4) | inferred |
| 16 | 0x473128 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x473128 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 18 | 0x473128 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x473128 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0xc, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0xc, 8) | inferred |
| 20 | 0x473128 | *((unique, 0x10000151, 8)) = (unique, 0x10000135, 4) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000135, 4) | exact |
| 21 | 0x473128 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x473128 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 23 | 0x473128 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x473128 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x4, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x4, 8) | inferred |
| 25 | 0x473128 | *((unique, 0x10000189, 8)) = (unique, 0x1000016d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x1000016d, 4) | exact |
| 26 | 0x47312c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x47312c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x47312c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x47312c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x47312c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000039, 8), (const, 0x4, 8) | inferred |
| 31 | 0x47312c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 32 | 0x473130 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 33 | 0x473130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x473130 | (unique, 0x10000061, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x473138 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x473138 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x473138 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x473138 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 39 | 0x473138 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000069, 8), (const, 0xc, 8) | inferred |
| 40 | 0x473140 | (register, 0x5220, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x473144 | (register, 0x50c0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b328, 4) | inferred |
| 42 | 0x473148 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 43 | 0x47314c | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 44 | 0x473150 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 45 | 0x473154 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 46 | 0x473158 | (register, 0x5040, 4) = float_div((register, 0x50c0, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (const, 0x44200000, 4) | inferred |
| 47 | 0x47315c | (register, 0x50c0, 4) = float_abs((register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4) | inferred |
| 48 | 0x473160 | (register, 0x50e0, 4) = float_div((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x473164 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x473168 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 51 | 0x473168 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x76, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x76, 4) | inferred |
| 52 | 0x473168 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x76, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x76, 4) | inferred |
| 53 | 0x473168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x47316c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x473170 | (register, 0x5040, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x473178 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 57 | 0x47317c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 58 | 0x47317c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 59 | 0x473180 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 60 | 0x473184 | (register, 0x50e0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 61 | 0x473188 | (register, 0x5060, 4) = float_div((register, 0x50e0, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (const, 0x43e00000, 4) | inferred |
| 62 | 0x47318c | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x473190 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x473194 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 65 | 0x473198 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x47319c | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 67 | 0x47319c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 68 | 0x47319c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 69 | 0x47319c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb9, 4) | inferred |
| 70 | 0x47319c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb7, 4) | inferred |
| 71 | 0x47319c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb9, 4) | inferred |
| 72 | 0x47319c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x47319c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x4731a0 | if ((register, 0x108, 1)) goto (ram, 0x4731a4, 1) |  | (ram, 0x4731a4, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4731a0 | (unique, 0x10000191, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000191, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x4731a0 | (unique, 0x10000195, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000195, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x4731a4 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x4731a4 | (register, 0x5000, 4) = phi((unique, 0x10000191, 4), (unique, 0x10000195, 4)) | (register, 0x5000, 4) | (unique, 0x10000191, 4), (unique, 0x10000195, 4) | inferred |
| 79 | 0x4731a8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 80 | 0x4731a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcc, 4) | inferred |
| 81 | 0x4731a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcc, 4) | inferred |
| 82 | 0x4731a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 83 | 0x4731ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 84 | 0x4731ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xce, 4) | inferred |
| 85 | 0x4731ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xce, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xce, 4) | inferred |
| 86 | 0x4731ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 87 | 0x4731b0 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x4731b4 | (register, 0x5220, 4) = float_sub((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 89 | 0x4731b8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 90 | 0x4731bc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x4731c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x4731c4 | *((unique, 0x100000b1, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5220, 4) | exact |
| 93 | 0x4731c4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 94 | 0x4731c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 95 | 0x4731c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xeb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xeb, 4) | inferred |
| 96 | 0x4731c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe9, 4) | inferred |
| 97 | 0x4731c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xeb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xeb, 4) | inferred |
| 98 | 0x4731c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 99 | 0x4731c4 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4731c4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 101 | 0x4731c4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4731c8 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 103 | 0x4731c8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 104 | 0x4731c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xed, 4) | inferred |
| 105 | 0x4731c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xef, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xef, 4) | inferred |
| 106 | 0x4731c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xed, 4) | inferred |
| 107 | 0x4731c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xef, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xef, 4) | inferred |
| 108 | 0x4731c8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 109 | 0x4731c8 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 110 | 0x4731c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4731c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100000d9, 8), (const, 0xc, 8) | inferred |
| 112 | 0x4731cc | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x4731cc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 114 | 0x4731cc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x473108\n0x4731a0"]
    BB1["Block 1\n0x4731a0\n0x4731a0"]
    BB2["Block 2\n0x4731a4\n0x4731cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473108 | 0x4731a0 | 0 | 2 |
| 1 | 0x4731a0 | 0x4731a0 | 1 | 1 |
| 2 | 0x4731a4 | 0x4731cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473108\n0x4731cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473108 | 0x4731cf | 50 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rect | CRect * |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetScreenRect["SetScreenRect"]
    SetScreenRect_caller["SetScreenRect"]
    SetScreenRect_caller --> SetScreenRect
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetScreenRect` | `CWidget` | `0x31e610` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403b8` | — | — | DATA | No | Yes |
| `0x31e61c` | CWidget::SetScreenRect | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f400` | — | — | INDIRECTION | No | Yes |
| `0x8aa560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | CWidget::SetScreenRect | CWidget | DATA | Yes | Yes |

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
