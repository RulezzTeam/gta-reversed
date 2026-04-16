# Function: `Update`

> **Qualified Name:** `CWidgetThumbCircle::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488d24` |
| **Signature** | `void Update(CWidgetThumbCircle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetThumbCircle` |
| **Class** | `CWidgetThumbCircle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x488d24` .. `0x488f33` |

## Function Metadata

**Comment:**

WidgetThumbCircle.cpp:34
DWARF DIE: 433008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetThumbCircle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488d24
 * Qualified namespace: CWidgetThumbCircle
 * Class / struct (namespace): CWidgetThumbCircle
 * Signature: void Update(CWidgetThumbCircle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: int | int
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
 * TYPE: CWidgetThumbCircle * | CWidgetThumbCircle
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WidgetThumbCircle.cpp:34
   DWARF DIE: 433008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetThumbCircle * this) */

void __thiscall CWidgetThumbCircle::Update(CWidgetThumbCircle *this)

{
  int nTouchIndex;
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector2D CVar9;
  
                    /* Unresolved local var: float fSize@[???]
                       Unresolved local var: float fRadians@[???]
                       Unresolved local var: int nSubsection@[???] */
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
  fVar5 = (this->super_CWidget).m_RectScreen.left;
  fVar7 = (this->super_CWidget).m_RectScreen.right;
  fVar2 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
  fVar4 = (this->super_CWidget).m_RectScreen.top;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar8 = 1.0;
  (this->m_RectTop).bottom = fVar2;
  fVar2 = fVar2 + ABS(fVar4 - fVar2) * 0.225;
  (this->m_RectTop).top = fVar2;
  fVar2 = fVar2 + 1.0;
                    /* Begin: inline float Height(CRect * this) */
  (this->m_RectBottom).top = fVar4;
  (this->m_RectBottom).bottom = fVar2;
  fVar6 = (fVar5 + fVar7) * 0.5;
  fVar3 = (fVar2 + fVar4) * 0.5;
  fVar2 = ABS(fVar4 - fVar2) * 0.75 * 0.5;
  (this->m_RectTop).left = fVar5;
  (this->m_RectTop).right = fVar7;
  (this->m_RectBottom).left = fVar5;
  (this->m_RectBottom).right = fVar7;
  fVar5 = this->m_fPower;
  fVar7 = this->m_fLosePowerRate;
  (this->m_RectClient).left = fVar6 - fVar2;
  (this->m_RectClient).top = fVar3 + fVar2;
  (this->m_RectClient).right = fVar6 + fVar2;
  (this->m_RectClient).bottom = fVar3 - fVar2;
                    /* Begin: inline float Max(float v1, float v2) */
  fVar5 = (float)((double)fVar5 - (double)fVar7 * CWidget::m_fElapsedTime);
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  this->m_fPower = fVar5;
  nTouchIndex = (this->super_CWidget).m_nTouchIndex;
  if (((CWidgetThumbCircle *)CWidget::m_pInitialTouchWidget[nTouchIndex] == this) &&
     (bVar1 = CTouchInterface::IsTouchDown(nTouchIndex), bVar1)) {
    CVar9 = CTouchInterface::GetTouchPosition((this->super_CWidget).m_nTouchIndex);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar5 = (this->super_CWidget).m_RectScreen.top;
    fVar7 = (this->super_CWidget).m_RectScreen.bottom;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    (this->m_vecMouseToOrigin).x =
         CVar9.x - ((this->super_CWidget).m_RectScreen.left +
                   (this->super_CWidget).m_RectScreen.right) * 0.5;
    (this->m_vecMouseToOrigin).y = CVar9.y - (fVar5 + fVar7) * 0.5;
  }
  fVar7 = (this->m_vecMouseToOrigin).x;
  fVar5 = (this->m_vecMouseToOrigin).y;
                    /* Begin: inline bool operator==(CVector2D * v1, CVector2D * v2) */
  bVar1 = false;
  if ((fVar5 == 0.0) && (bVar1 = false, !NAN(fVar7))) {
    bVar1 = fVar7 == 0.0;
  }
  if (bVar1) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    fVar7 = 0.0;
    fVar5 = -1.0;
    (this->m_vecMouseToOrigin).x = 0.0;
    (this->m_vecMouseToOrigin).y = -1.0;
  }
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
  fVar2 = fVar5 * fVar5 + fVar7 * fVar7;
  if (fVar2 <= 0.0) {
    (this->m_vecMouseToOrigin).x = 1.0;
  }
  else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar2 = 1.0 / SQRT(fVar2);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
    fVar8 = fVar7 * fVar2;
    fVar5 = fVar5 * fVar2;
    (this->m_vecMouseToOrigin).x = fVar8;
    (this->m_vecMouseToOrigin).y = fVar5;
  }
                    /* Begin: inline float Width(CRect * this) */
  fVar7 = ABS((this->m_RectClient).right - (this->m_RectClient).left) * 0.5;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
  fVar8 = fVar8 * fVar7;
  fVar5 = fVar5 * fVar7;
  (this->m_vecMouseToOrigin).x = fVar8;
  (this->m_vecMouseToOrigin).y = fVar5;
  fVar7 = atan2f(fVar5,fVar8);
  fVar7 = fVar7 + 1.5707964;
  fVar5 = fVar7 + 6.2831855;
  if (0.0 <= fVar7) {
    fVar5 = fVar7;
  }
  if (this->m_nLastSubsection != (int)(fVar5 / 0.7853982)) {
    this->m_nLastSubsection = (int)(fVar5 / 0.7853982);
                    /* Begin: inline float Min(float v1, float v2) */
    fVar5 = (float)NEON_fminnm(this->m_fPower + this->m_fGainPowerRate * 0.125,0x3f800000);
    this->m_fPower = fVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488d3c` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x10000444, 8)` | Direct function call |
| 1 | `0x488d3c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x488d3c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x488d44` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x1000044c, 8)` | Direct function call |
| 4 | `0x488d44` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x488d44` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x488d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 7 | `0x488d48` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x488d48` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x488d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x488d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x488d4c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x488d4c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100000a4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x488d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x488d50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x488d50` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x488d50` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x100000b4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x488d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000314, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x488d54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x488d54` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x488d54` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100000c4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x488d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x488d68` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 23 | `0x488d6c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 24 | `0x488d74` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 25 | `0x488d78` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 26 | `0x488d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x488d80` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x488d80` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x488d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x488d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3e666666, 4)` | Floating-point multiplication |
| 31 | `0x488d84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x488d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x488d88` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x488d88` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x488d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x488d8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 37 | `0x488d90` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x488d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 39 | `0x488d98` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x488d98` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x488d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x488d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x488d9c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x488d9c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x488d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x488da0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 47 | `0x488da4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 48 | `0x488dac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 49 | `0x488db0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 50 | `0x488db4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 51 | `0x488db8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 52 | `0x488dbc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 53 | `0x488dc0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x488dc4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 55 | `0x488dc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 56 | `0x488dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x488dcc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x488dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x488dcc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x488dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x488dd0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x488dd0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x488dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x488dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x488dd4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x488dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x488dd4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x488dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 69 | `0x488dd8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x488dd8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x488dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x488ddc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 73 | `0x488ddc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x488ddc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x488ddc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x488de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 77 | `0x488de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x488de0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x488de0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x488de0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x488de0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x488de0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x488de0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x488de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 85 | `0x488de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 86 | `0x488de4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x488de4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x488de4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x488de4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x488de4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x488de4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000194, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x488dec` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 93 | `0x488df0` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x50a0, 4)` | P-code operation |
| 94 | `0x488df8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 95 | `0x488df8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 96 | `0x488dfc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 97 | `0x488e00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 98 | `0x488e00` | **CBRANCH** | `` | `(ram, 0x488e04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x488e00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x488e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x488e04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x488e04` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x488e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x488e0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x488e0c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x488e0c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x488e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x488e14` | **LOAD** | `(unique, 0x10000454, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x488e14` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x488e14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x488e14` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 112 | `0x488e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 113 | `0x488e1c` | **CBRANCH** | `` | `(ram, 0x488e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x488e20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 115 | `0x488e20` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x488e24` | **CBRANCH** | `` | `(ram, 0x488e4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 117 | `0x488e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x488e28` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x488e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x488e2c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 121 | `0x488e2c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x488e30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 123 | `0x488e30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x488e30` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x488e30` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x488e30` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x488e30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x488e30` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x100001ec, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x488e30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000394, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x488e34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 131 | `0x488e34` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 132 | `0x488e34` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x488e34` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x488e34` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x100001fc, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x488e34` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x1000020c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x488e34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x488e34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x488e38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 139 | `0x488e3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 140 | `0x488e40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 141 | `0x488e40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000049, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 142 | `0x488e40` | **SUBPIECE** | `(unique, 0x10000049, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x488e44` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 144 | `0x488e44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000051, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 145 | `0x488e44` | **SUBPIECE** | `(unique, 0x10000051, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x488e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (register, 0x5000, 4)` | Store value to memory address |
| 147 | `0x488e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 148 | `0x488e48` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x488e48` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x488e48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x488e48` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x488e48` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x488e48` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x488e4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 155 | `0x488e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x488e4c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x488e4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x488e4c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x488e4c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x488e4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000024c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x488e50` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 162 | `0x488e54` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 163 | `0x488e54` | **CBRANCH** | `` | `(ram, 0x488e58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 164 | `0x488e54` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x488e54` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 166 | `0x488e54` | **CBRANCH** | `` | `(ram, 0x488e58, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 167 | `0x488e54` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 168 | `0x488e54` | **BOOL_NEGATE** | `(unique, 0x1000007e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 169 | `0x488e58` | **CBRANCH** | `` | `(ram, 0x488e6c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 170 | `0x488e58` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x488e60` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x488e64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 173 | `0x488e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x488e68` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x488e68` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x488e68` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x488e68` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x488e68` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x488e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 180 | `0x488e6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 181 | `0x488e6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x488e6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x488e6c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x488e70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 185 | `0x488e70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x488e78` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 187 | `0x488e78` | **CBRANCH** | `` | `(ram, 0x488e98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x488e7c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 189 | `0x488e84` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 190 | `0x488e88` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 191 | `0x488e8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 192 | `0x488e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (register, 0x5100, 4)` | Store value to memory address |
| 193 | `0x488e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 194 | `0x488e90` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x488e90` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x488e90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x488e90` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x488e90` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x488e90` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x488e94` | **BRANCH** | `` | `(ram, 0x488ea0, 1)` | Unconditional jump to target address |
| 201 | `0x488e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 202 | `0x488e9c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x488e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x488e9c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x488ea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x488ea0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x488ea0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x488ea0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x488ea0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x488ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x488ea4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 212 | `0x488ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x488ea4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x488ea8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 215 | `0x488eac` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 216 | `0x488eb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 217 | `0x488eb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 218 | `0x488eb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 219 | `0x488ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5020, 4)` | Store value to memory address |
| 220 | `0x488ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 221 | `0x488ebc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x488ebc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x488ebc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x488ebc` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x488ebc` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x488ebc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x488ec0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 228 | `0x488ec0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x488edc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 230 | `0x488ee0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 231 | `0x488ee4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 232 | `0x488ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x488ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x488eec` | **CBRANCH** | `` | `(ram, 0x488ef0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 235 | `0x488eec` | **COPY** | `(unique, 0x1000043c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 236 | `0x488eec` | **COPY** | `(unique, 0x10000440, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 237 | `0x488ef0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point division |
| 238 | `0x488ef0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x488ef4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 240 | `0x488ef8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 241 | `0x488efc` | **CBRANCH** | `` | `(ram, 0x488f20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x488f00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x488f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x488f04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x488f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x488f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 247 | `0x488f0c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x488f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x488f10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 250 | `0x488f10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 251 | `0x488f18` | **CALLOTHER** | `(unique, 0x1000045c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 252 | `0x488f18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| 253 | `0x488f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 254 | `0x488f1c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x488f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x488f20` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x488f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 258 | `0x488f30` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nTouchIndex | (unique, 0x4cd00, 4) | ? | — | 235 | 256 | 21 |
| CVar9 | (VARIABLE, 0x0, 8) | ? | — | 266 | 1379 | 1113 |
| this | (register, 0x4000, 8) | ? | — | 248 | 1670 | 1422 |
| fVar8 | (register, 0x5020, 4) | ? | — | 452 | 467 | 15 |
| fVar8 | (register, 0x5100, 4) | ? | — | 452 | 1337 | 885 |
| fVar8 | (register, 0x5100, 4) | ? | — | 410 | 1337 | 927 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1336 | 1337 | 1 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 31 | 172 | 141 |
| fVar7 | (register, 0x5000, 4) | ? | — | 489 | 1668 | 1179 |
| fVar7 | (register, 0x5000, 4) | ? | — | 467 | 489 | 22 |
| fVar7 | (register, 0x5020, 4) | ? | — | 377 | 1390 | 1013 |
| fVar7 | (register, 0x5020, 4) | ? | — | 310 | 1390 | 1080 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1390 | 1391 | 1 |
| fVar7 | (register, 0x5040, 4) | ? | — | 447 | 457 | 10 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 180 | 202 | 22 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 286 | 296 | 10 |
| fVar6 | (register, 0x5080, 4) | ? | — | 130 | 155 | 25 |
| fVar5 | (unique, 0x48f00, 4) | ? | — | 28 | 170 | 142 |
| fVar5 | (unique, 0x1000043c, 4) | ? | — | 1448 | 1667 | 219 |
| fVar5 | (unique, 0x10000440, 4) | ? | — | 1448 | 1668 | 220 |
| fVar5 | (register, 0x5000, 4) | ? | — | 232 | 1368 | 1136 |
| fVar5 | (register, 0x5000, 4) | ? | — | 214 | 1368 | 1154 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1368 | 1369 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 457 | 467 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 457 | 1385 | 928 |
| fVar5 | (register, 0x5000, 4) | ? | — | 415 | 1385 | 970 |
| fVar5 | (register, 0x5000, 4) | ? | — | 372 | 1398 | 1026 |
| fVar5 | (register, 0x5000, 4) | ? | — | 316 | 1398 | 1082 |
| fVar5 | (register, 0x5000, 4) | ? | — | 865 | 1398 | 533 |
| fVar5 | (register, 0x5000, 4) | ? | — | 528 | 1448 | 920 |
| fVar5 | (register, 0x5000, 4) | ? | — | 573 | 1672 | 1099 |
| fVar5 | (register, 0x5020, 4) | ? | — | 174 | 198 | 24 |
| fVar5 | (register, 0x5060, 4) | ? | — | 274 | 296 | 22 |
| fVar4 | (register, 0x5020, 4) | ? | — | 40 | 110 | 70 |
| fVar3 | (register, 0x5000, 4) | ? | — | 135 | 160 | 25 |
| fVar2 | (register, 0x5000, 4) | ? | — | 91 | 110 | 19 |
| fVar2 | (register, 0x5000, 4) | ? | — | 88 | 91 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 34 | 88 | 54 |
| fVar2 | (register, 0x5020, 4) | ? | — | 140 | 160 | 20 |
| fVar2 | (register, 0x5040, 4) | ? | — | 378 | 395 | 17 |
| fVar2 | (register, 0x5040, 4) | ? | — | 405 | 415 | 10 |
| bVar1 | (register, 0x101, 1) | ? | — | 357 | 663 | 306 |
| bVar1 | (register, 0x101, 1) | ? | — | 338 | 663 | 325 |
| bVar1 | (register, 0x101, 1) | ? | — | 345 | 663 | 318 |
| bVar1 | (register, 0x101, 1) | ? | — | 353 | 663 | 310 |
| bVar1 | (register, 0x4000, 1) | ? | — | 256 | 261 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetThumbCircle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | 0x488ea0 | FLOAT_MULT@0x488eb4 |
| fVar7 | (register, 0x5020, 4) | 0x488e6c | FLOAT_MULT@0x488e70, FLOAT_MULT@0x488e70, FLOAT_MULT@0x488e88 |
| fVar5 | (register, 0x5000, 4) | 0x488e04 | STORE@0x488e04 |
| fVar5 | (register, 0x5000, 4) | 0x488ea0 | FLOAT_MULT@0x488eb8 |
| fVar5 | (register, 0x5000, 4) | 0x488e6c | FLOAT_MULT@0x488e6c, FLOAT_MULT@0x488e6c, FLOAT_MULT@0x488e8c, MULTIEQUAL@0x488ea0 |
| fVar5 | (register, 0x5000, 4) | 0x488ef0 | FLOAT_DIV@0x488ef0 |
| bVar1 | (register, 0x101, 1) | 0x488e58 | CBRANCH@0x488e58 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 173

## Decompiler AST

Nodes: 537 | Edges: 536

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488d24 | — |
| block_1 | BlockNode | B1 | 0x488e00 | — |
| block_2 | BlockNode | B2 | 0x488e04 | — |
| block_3 | BlockNode | B3 | 0x488e20 | — |
| block_4 | BlockNode | B4 | 0x488e28 | — |
| block_5 | BlockNode | B5 | 0x488e4c | — |
| block_6 | BlockNode | B6 | 0x488e54 | — |
| block_7 | BlockNode | B7 | 0x488e54 | — |
| block_8 | BlockNode | B8 | 0x488e58 | — |
| block_9 | BlockNode | B9 | 0x488e5c | — |
| block_10 | BlockNode | B10 | 0x488e6c | — |
| block_11 | BlockNode | B11 | 0x488e98 | — |
| block_12 | BlockNode | B12 | 0x488e7c | — |
| block_13 | BlockNode | B13 | 0x488ea0 | — |
| block_14 | BlockNode | B14 | 0x488eec | — |
| block_15 | BlockNode | B15 | 0x488ef0 | — |
| block_16 | BlockNode | B16 | 0x488f00 | — |
| block_17 | BlockNode | B17 | 0x488f20 | — |
| stmt_0 | StmtNode | call | 0x488d3c | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x10000444, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x488d3c | 1 |
| expr_3 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x488d3c | 2 |
| expr_5 | ExprNode | (unique, 0x10000444, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x488d44 | 3 |
| expr_7 | ExprNode | None (ram, 0x327060, 8), (unique, 0x1000044c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x488d44 | 4 |
| expr_9 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x488d44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x488d48 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x488d48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x488d48 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x488d48 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x488d4c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x488d4c | 11 |
| expr_23 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x488d4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100000a4, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x488d4c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000304, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x488d50 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x488d50 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x488d50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100000b4, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x488d50 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000314, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x488d54 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x488d54 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x488d54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100000c4, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x488d54 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000324, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x488d68 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x488d6c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x488d74 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x488d78 | 25 |
| expr_51 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x488d80 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x488d80 | 27 |
| expr_55 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x488d80 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x488d80 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x488d84 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3e666666, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x488d84 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | store | 0x488d88 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x488d88 | 33 |
| expr_67 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x488d88 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x488d88 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x488d8c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x488d90 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x488d98 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x488d98 | 39 |
| expr_79 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x488d98 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x488d98 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x488d9c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x488d9c | 43 |
| expr_87 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x488d9c | 44 |
| expr_89 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x488d9c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x488da0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x488da4 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x488dac | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x488db0 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x488db4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x488db8 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x488dbc | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x488dc0 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x488dc4 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x488dc8 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | store | 0x488dcc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x488dcc | 57 |
| expr_115 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x488dcc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x488dcc | 59 |
| expr_119 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x488dd0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x488dd0 | 61 |
| expr_123 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x488dd0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x488dd0 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x488dd4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x488dd4 | 65 |
| expr_131 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xaa, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x488dd4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x488dd4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x488dd8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x488dd8 | 69 |
| expr_139 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xac, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x488dd8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x488dd8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x488ddc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_146 | StmtNode | load | 0x488ddc | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x488ddc | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x488ddc | 75 |
| expr_151 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x488de0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | store | 0x488de0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x488de0 | 78 |
| expr_157 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xba, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x488de0 | 79 |
| expr_159 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xbc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x488de0 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x488de0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x488de0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x488de0 | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x488de4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | store | 0x488de4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x488de4 | 86 |
| expr_173 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xbe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x488de4 | 87 |
| expr_175 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xc0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x488de4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x488de4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x488de4 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x488de4 | 91 |
| expr_183 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000194, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x488dec | 92 |
| expr_185 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x488df0 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 8) (register, 0x50a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x488df8 | 94 |
| expr_189 | ExprNode | (unique, 0x190d00, 8) (register, 0x5040, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x488df8 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (unique, 0x190d00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x488dfc | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x488e00 | 97 |
| expr_195 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x488e00 | 98 |
| expr_197 | ExprNode | None (ram, 0x488e04, 1), (unique, 0x177b00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x488e00 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x488e04 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x488e04 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x488e04 | 102 |
| expr_205 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xe8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x488e04 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x488e0c | 104 |
| expr_209 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x488e0c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x488e0c | 106 |
| expr_213 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x488e0c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (const, 0x84, 8) | — | — |
| stmt_216 | StmtNode | load | 0x488e14 | 108 |
| expr_217 | ExprNode | (unique, 0x10000454, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x488e14 | 109 |
| expr_219 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x488e14 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x488e14 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x10000454, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x488e18 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x488e1c | 113 |
| expr_227 | ExprNode | None (ram, 0x488e4c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | call | 0x488e20 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x488e20 | 115 |
| expr_231 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x100, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x488e24 | 116 |
| expr_233 | ExprNode | None (ram, 0x488e4c, 1), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | load | 0x488e28 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x488e28 | 118 |
| expr_237 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x488e28 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x84, 8) | — | — |
| stmt_240 | StmtNode | call | 0x488e2c | 120 |
| expr_241 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x488e2c | 121 |
| expr_243 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x10a, 4) | — | — |
| stmt_244 | StmtNode | load | 0x488e30 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x488e30 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x488e30 | 124 |
| expr_249 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x488e30 | 125 |
| expr_251 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x488e30 | 126 |
| expr_253 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x488e30 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d4, 8), (const, 0x2c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x488e30 | 128 |
| expr_257 | ExprNode | (unique, 0x10000394, 8) (unique, 0x100001ec, 8), (const, 0x2c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x488e30 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000394, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x488e34 | 130 |
| expr_261 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_262 | StmtNode | load | 0x488e34 | 131 |
| expr_263 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x488e34 | 132 |
| expr_265 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x488e34 | 133 |
| expr_267 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x488e34 | 134 |
| expr_269 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100001fc, 8), (const, 0x2c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x488e34 | 135 |
| expr_271 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x1000020c, 8), (const, 0x2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x488e34 | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a4, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x488e34 | 137 |
| expr_275 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003b4, 8), (const, 0xc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x488e38 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x488e3c | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x488e40 | 140 |
| expr_281 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x488e40 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (unique, 0x10000049, 4), (unique, 0x190f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x488e40 | 142 |
| expr_285 | ExprNode | (unique, 0x10000049, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x488e44 | 143 |
| expr_287 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x488e44 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (unique, 0x10000051, 4), (unique, 0x190f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x488e44 | 145 |
| expr_291 | ExprNode | (unique, 0x10000051, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | store | 0x488e48 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x488e48 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x488e48 | 148 |
| expr_297 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x132, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x488e48 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x134, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x488e48 | 150 |
| expr_301 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x488e48 | 151 |
| expr_303 | ExprNode | (unique, 0x10000224, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x488e48 | 152 |
| expr_305 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x488e48 | 153 |
| expr_307 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x488e4c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_310 | StmtNode | load | 0x488e4c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x488e4c | 156 |
| expr_313 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x488e4c | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x488e4c | 158 |
| expr_317 | ExprNode | (unique, 0x10000244, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x488e4c | 159 |
| expr_319 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x488e4c | 160 |
| expr_321 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000024c, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x488e50 | 161 |
| expr_323 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x488e54 | 162 |
| expr_325 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x488e54 | 163 |
| expr_327 | ExprNode | None (ram, 0x488e58, 1), (register, 0x101, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x488e54 | 164 |
| expr_329 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x488e54 | 165 |
| expr_331 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x488e54 | 166 |
| expr_333 | ExprNode | None (ram, 0x488e58, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x488e54 | 167 |
| expr_335 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x488e54 | 168 |
| expr_337 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x1b500, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x488e58 | 169 |
| expr_339 | ExprNode | None (ram, 0x488e6c, 1), (register, 0x101, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x488e58 | 170 |
| expr_341 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x488e60 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x488e64 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_346 | StmtNode | store | 0x488e68 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x488e68 | 174 |
| expr_349 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x173, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x488e68 | 175 |
| expr_351 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x488e68 | 176 |
| expr_353 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000041c, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x488e68 | 177 |
| expr_355 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x488e68 | 178 |
| expr_357 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000042c, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x488e68 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0xbf800000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x488e6c | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x488e6c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x488e6c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x488e6c | 183 |
| expr_367 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x488e70 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x488e70 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x488e78 | 186 |
| expr_373 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x488e78 | 187 |
| expr_375 | ExprNode | None (ram, 0x488e98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x488e7c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x488e84 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x488e88 | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x488e8c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | store | 0x488e90 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (register, 0x5100, 4) | — | — |
| stmt_386 | StmtNode | store | 0x488e90 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x488e90 | 194 |
| expr_389 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1a5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x488e90 | 195 |
| expr_391 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1a7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x488e90 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x488e90 | 197 |
| expr_395 | ExprNode | (unique, 0x1000026c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x488e90 | 198 |
| expr_397 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x488e90 | 199 |
| expr_399 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x488e94 | 200 |
| expr_401 | ExprNode | None (ram, 0x488ea0, 1) | — | — |
| stmt_402 | StmtNode | store | 0x488e9c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x488e9c | 202 |
| expr_405 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x25c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x488e9c | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x488e9c | 204 |
| expr_409 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x488ea0 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x488ea0 | 206 |
| expr_413 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x488ea0 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x488ea0 | 208 |
| expr_417 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x488ea0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x488ea0 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x488ea4 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x488ea4 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x488ea4 | 213 |
| expr_427 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x488ea8 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x488eac | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x488eb0 | 216 |
| expr_433 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x488eb4 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x488eb8 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | store | 0x488ebc | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | store | 0x488ebc | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x488ebc | 221 |
| expr_443 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1cf, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x488ebc | 222 |
| expr_445 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1d1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x488ebc | 223 |
| expr_447 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x488ebc | 224 |
| expr_449 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x488ebc | 225 |
| expr_451 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x488ebc | 226 |
| expr_453 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | call | 0x488ec0 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_456 | StmtNode | assignment | 0x488ec0 | 228 |
| expr_457 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1d3, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x488edc | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x488ee0 | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x488ee4 | 231 |
| expr_463 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | load | 0x488ee8 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x488ee8 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x488eec | 234 |
| expr_469 | ExprNode | None (ram, 0x488ef0, 1), (register, 0x100, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x488eec | 235 |
| expr_471 | ExprNode | (unique, 0x1000043c, 4) (register, 0x5020, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x488eec | 236 |
| expr_473 | ExprNode | (unique, 0x10000440, 4) (register, 0x5000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x488ef0 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x488ef0 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (unique, 0x1000043c, 4), (unique, 0x10000440, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x488ef4 | 239 |
| expr_479 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x488ef8 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488d3c | (ram, 0x31d930, 8)((unique, 0x10000444, 8)) |  | (ram, 0x31d930, 8), (unique, 0x10000444, 8) | inferred |
| 1 | 0x488d3c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x17, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x17, 4) | inferred |
| 2 | 0x488d3c | (unique, 0x10000444, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000444, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x488d44 | (ram, 0x327060, 8)((unique, 0x1000044c, 8)) |  | (ram, 0x327060, 8), (unique, 0x1000044c, 8) | inferred |
| 4 | 0x488d44 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x488d44 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x488d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 7 | 0x488d48 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x488d48 | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x488d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x488d4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x488d4c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x488d4c | (unique, 0x10000304, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x2c, 8)) | (unique, 0x10000304, 8) | (unique, 0x100000a4, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x488d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000304, 8), (const, 0x8, 8) | inferred |
| 14 | 0x488d50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x488d50 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x488d50 | (unique, 0x10000314, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x2c, 8)) | (unique, 0x10000314, 8) | (unique, 0x100000b4, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x488d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000314, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000314, 8), (const, 0xc, 8) | inferred |
| 18 | 0x488d54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x488d54 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x488d54 | (unique, 0x10000324, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x2c, 8)) | (unique, 0x10000324, 8) | (unique, 0x100000c4, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x488d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8), (const, 0x4, 8) | inferred |
| 22 | 0x488d68 | (register, 0x5080, 4) = float_add((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5080, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x488d6c | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x488d74 | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 25 | 0x488d78 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 26 | 0x488d80 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x488d80 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x56, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x56, 4) | inferred |
| 28 | 0x488d80 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 29 | 0x488d80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0xc, 8) | inferred |
| 30 | 0x488d84 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e666666, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3e666666, 4) | inferred |
| 31 | 0x488d84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x488d88 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x488d88 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x5a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x5a, 4) | inferred |
| 34 | 0x488d88 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 35 | 0x488d88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 36 | 0x488d8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 37 | 0x488d90 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x488d98 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 39 | 0x488d98 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x6b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x6b, 4) | inferred |
| 40 | 0x488d98 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 41 | 0x488d98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 42 | 0x488d9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x488d9c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x6d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x6d, 4) | inferred |
| 44 | 0x488d9c | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 45 | 0x488d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000104, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0xc, 8) | inferred |
| 46 | 0x488da0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x488da4 | (register, 0x5020, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 48 | 0x488dac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 49 | 0x488db0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 50 | 0x488db4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 51 | 0x488db8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 52 | 0x488dbc | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x488dc0 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x488dc4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x488dc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x488dcc | *((unique, 0x1000011c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x488dcc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa6, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa6, 4) | inferred |
| 58 | 0x488dcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 59 | 0x488dcc | (unique, 0x1000011c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x488dd0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x488dd0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa8, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa8, 4) | inferred |
| 62 | 0x488dd0 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 63 | 0x488dd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 64 | 0x488dd4 | *((unique, 0x1000013c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x488dd4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xaa, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xaa, 4) | inferred |
| 66 | 0x488dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 67 | 0x488dd4 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x488dd8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 69 | 0x488dd8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xac, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xac, 4) | inferred |
| 70 | 0x488dd8 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 71 | 0x488dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 72 | 0x488ddc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 73 | 0x488ddc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x488ddc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 75 | 0x488ddc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 76 | 0x488de0 | *((unique, 0x1000016c, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5040, 4) | exact |
| 77 | 0x488de0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 78 | 0x488de0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xba, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xba, 4) | inferred |
| 79 | 0x488de0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbc, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbc, 4) | inferred |
| 80 | 0x488de0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 81 | 0x488de0 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x488de0 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 83 | 0x488de0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 84 | 0x488de4 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 85 | 0x488de4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 86 | 0x488de4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbe, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbe, 4) | inferred |
| 87 | 0x488de4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xc0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xc0, 4) | inferred |
| 88 | 0x488de4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 89 | 0x488de4 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 90 | 0x488de4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 91 | 0x488de4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000194, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000194, 8), (const, 0xc, 8) | inferred |
| 92 | 0x488dec | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 93 | 0x488df0 | (register, 0x5040, 8) = float2float((register, 0x50a0, 4)) | (register, 0x5040, 8) | (register, 0x50a0, 4) | inferred |
| 94 | 0x488df8 | (unique, 0x190d00, 8) = float_mult((register, 0x5040, 8), (ram, 0x9d8df0, 8)) | (unique, 0x190d00, 8) | (register, 0x5040, 8), (ram, 0x9d8df0, 8) | inferred |
| 95 | 0x488df8 | (register, 0x5000, 8) = float_sub((register, 0x5020, 8), (unique, 0x190d00, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (unique, 0x190d00, 8) | inferred |
| 96 | 0x488dfc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 97 | 0x488e00 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x488e00 | if ((unique, 0x177b00, 1)) goto (ram, 0x488e04, 1) |  | (ram, 0x488e04, 1), (unique, 0x177b00, 1) | inferred |
| 99 | 0x488e00 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x488e04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 101 | 0x488e04 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x488e04 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xe8, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xe8, 4) | inferred |
| 103 | 0x488e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 104 | 0x488e0c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x488e0c | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 106 | 0x488e0c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x488e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (const, 0x84, 8) | inferred |
| 108 | 0x488e14 | (unique, 0x10000454, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000454, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x488e14 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 110 | 0x488e14 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x488e14 | (register, 0x4040, 8) = cast((unique, 0x10000454, 8)) | (register, 0x4040, 8) | (unique, 0x10000454, 8) | inferred |
| 112 | 0x488e18 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x488e1c | if ((register, 0x108, 1)) goto (ram, 0x488e4c, 1) |  | (ram, 0x488e4c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x488e20 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x4cd00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | inferred |
| 115 | 0x488e20 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x100, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x100, 4) | inferred |
| 116 | 0x488e24 | if ((register, 0x4000, 1)) goto (ram, 0x488e4c, 1) |  | (ram, 0x488e4c, 1), (register, 0x4000, 1) | inferred |
| 117 | 0x488e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x488e28 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x488e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x84, 8) | inferred |
| 120 | 0x488e2c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 121 | 0x488e2c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x10a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x10a, 4) | inferred |
| 122 | 0x488e30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 123 | 0x488e30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x488e30 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x488e30 | (unique, 0x100001e4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 126 | 0x488e30 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x488e30 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d4, 8), (const, 0x2c, 8) | inferred |
| 128 | 0x488e30 | (unique, 0x10000394, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x2c, 8)) | (unique, 0x10000394, 8) | (unique, 0x100001ec, 8), (const, 0x2c, 8) | inferred |
| 129 | 0x488e30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000394, 8), (const, 0x4, 8) | inferred |
| 130 | 0x488e34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 131 | 0x488e34 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 132 | 0x488e34 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x488e34 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x488e34 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x2c, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100001fc, 8), (const, 0x2c, 8) | inferred |
| 135 | 0x488e34 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x2c, 8)) | (unique, 0x100003b4, 8) | (unique, 0x1000020c, 8), (const, 0x2c, 8) | inferred |
| 136 | 0x488e34 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a4, 8), (const, 0x8, 8) | inferred |
| 137 | 0x488e34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b4, 8), (const, 0xc, 8) | inferred |
| 138 | 0x488e38 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 139 | 0x488e3c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 140 | 0x488e40 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 141 | 0x488e40 | (register, 0x5000, 4) = float_sub((unique, 0x10000049, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (unique, 0x10000049, 4), (unique, 0x190f00, 4) | inferred |
| 142 | 0x488e40 | (unique, 0x10000049, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x10000049, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 143 | 0x488e44 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 144 | 0x488e44 | (register, 0x5020, 4) = float_sub((unique, 0x10000051, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (unique, 0x10000051, 4), (unique, 0x190f00, 4) | inferred |
| 145 | 0x488e44 | (unique, 0x10000051, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x10000051, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 146 | 0x488e48 | *((unique, 0x10000224, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (register, 0x5000, 4) | exact |
| 147 | 0x488e48 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 148 | 0x488e48 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x132, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x132, 4) | inferred |
| 149 | 0x488e48 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x134, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x134, 4) | inferred |
| 150 | 0x488e48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 151 | 0x488e48 | (unique, 0x10000224, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 152 | 0x488e48 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 153 | 0x488e48 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | inferred |
| 154 | 0x488e4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 155 | 0x488e4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x488e4c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 157 | 0x488e4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 158 | 0x488e4c | (unique, 0x10000244, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 159 | 0x488e4c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 160 | 0x488e4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000024c, 8), (const, 0x4, 8) | inferred |
| 161 | 0x488e50 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 162 | 0x488e54 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 163 | 0x488e54 | if ((register, 0x101, 1)) goto (ram, 0x488e58, 1) |  | (ram, 0x488e58, 1), (register, 0x101, 1) | inferred |
| 164 | 0x488e54 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x488e54 | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b500, 1) | (register, 0x5020, 4) | inferred |
| 166 | 0x488e54 | if ((unique, 0x1000007e, 1)) goto (ram, 0x488e58, 1) |  | (ram, 0x488e58, 1), (unique, 0x1000007e, 1) | inferred |
| 167 | 0x488e54 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 168 | 0x488e54 | (unique, 0x1000007e, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000007e, 1) | (unique, 0x1b500, 1) | inferred |
| 169 | 0x488e58 | if ((register, 0x101, 1)) goto (ram, 0x488e6c, 1) |  | (ram, 0x488e6c, 1), (register, 0x101, 1) | inferred |
| 170 | 0x488e58 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 171 | 0x488e60 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 172 | 0x488e64 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 173 | 0x488e68 | *((unique, 0x10000424, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4) | exact |
| 174 | 0x488e68 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x173, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x173, 4) | inferred |
| 175 | 0x488e68 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 176 | 0x488e68 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 177 | 0x488e68 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 178 | 0x488e68 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x4, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x4, 8) | inferred |
| 179 | 0x488e68 | *((unique, 0x10000434, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0xbf800000, 4) | exact |
| 180 | 0x488e6c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x488e6c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x488e6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x488e6c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 184 | 0x488e70 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x488e70 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x488e78 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 187 | 0x488e78 | if ((unique, 0x2b00, 1)) goto (ram, 0x488e98, 1) |  | (ram, 0x488e98, 1), (unique, 0x2b00, 1) | inferred |
| 188 | 0x488e7c | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 189 | 0x488e84 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 190 | 0x488e88 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x488e8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 192 | 0x488e90 | *((unique, 0x1000026c, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (register, 0x5100, 4) | exact |
| 193 | 0x488e90 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 194 | 0x488e90 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1a5, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1a5, 4) | inferred |
| 195 | 0x488e90 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1a7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1a7, 4) | inferred |
| 196 | 0x488e90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 197 | 0x488e90 | (unique, 0x1000026c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 198 | 0x488e90 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 199 | 0x488e90 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | inferred |
| 200 | 0x488e94 | branch((ram, 0x488ea0, 1)) |  | (ram, 0x488ea0, 1) | inferred |
| 201 | 0x488e9c | *((unique, 0x1000028c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x3f800000, 4) | exact |
| 202 | 0x488e9c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x25c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x25c, 4) | inferred |
| 203 | 0x488e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 204 | 0x488e9c | (unique, 0x1000028c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x488ea0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x488ea0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 207 | 0x488ea0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x488ea0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 209 | 0x488ea0 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 210 | 0x488ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 211 | 0x488ea4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 212 | 0x488ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 213 | 0x488ea4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x488ea8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x488eac | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 216 | 0x488eb0 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 217 | 0x488eb4 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 218 | 0x488eb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 219 | 0x488ebc | *((unique, 0x100002bc, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5020, 4) | exact |
| 220 | 0x488ebc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 221 | 0x488ebc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1cf, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1cf, 4) | inferred |
| 222 | 0x488ebc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1d1, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1d1, 4) | inferred |
| 223 | 0x488ebc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 224 | 0x488ebc | (unique, 0x100002bc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 225 | 0x488ebc | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 226 | 0x488ebc | (unique, 0x282500, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | inferred |
| 227 | 0x488ec0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x488ec0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1d3, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1d3, 4) | inferred |
| 229 | 0x488edc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 230 | 0x488ee0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 231 | 0x488ee4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x488ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x488ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 234 | 0x488eec | if ((register, 0x100, 1)) goto (ram, 0x488ef0, 1) |  | (ram, 0x488ef0, 1), (register, 0x100, 1) | inferred |
| 235 | 0x488eec | (unique, 0x1000043c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000043c, 4) | (register, 0x5020, 4) | inferred |
| 236 | 0x488eec | (unique, 0x10000440, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000440, 4) | (register, 0x5000, 4) | inferred |
| 237 | 0x488ef0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f490fdb, 4) | inferred |
| 238 | 0x488ef0 | (register, 0x5000, 4) = phi((unique, 0x1000043c, 4), (unique, 0x10000440, 4)) | (register, 0x5000, 4) | (unique, 0x1000043c, 4), (unique, 0x10000440, 4) | inferred |
| 239 | 0x488ef4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 240 | 0x488ef8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 241 | 0x488efc | if ((register, 0x108, 1)) goto (ram, 0x488f20, 1) |  | (ram, 0x488f20, 1), (register, 0x108, 1) | inferred |
| 242 | 0x488f00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x488f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 244 | 0x488f04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x488f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 246 | 0x488f0c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 247 | 0x488f0c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x233, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x233, 4) | inferred |
| 248 | 0x488f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 249 | 0x488f10 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 250 | 0x488f10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 251 | 0x488f18 | (unique, 0x1000045c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000045c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 252 | 0x488f18 | (register, 0x5000, 4) = cast((unique, 0x1000045c, 4)) | (register, 0x5000, 4) | (unique, 0x1000045c, 4) | inferred |
| 253 | 0x488f1c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 254 | 0x488f1c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x23d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x23d, 4) | inferred |
| 255 | 0x488f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 256 | 0x488f20 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 257 | 0x488f30 | return  |  | (const, 0x0, 8) | inferred |
| 258 | 0x488f30 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x488d24\n0x488e00"]
    BB1["Block 1\n0x488e00\n0x488e00"]
    BB2["Block 2\n0x488e04\n0x488e1c"]
    BB3["Block 3\n0x488e20\n0x488e24"]
    BB4["Block 4\n0x488e28\n0x488e48"]
    BB5["Block 5\n0x488e4c\n0x488e54"]
    BB6["Block 6\n0x488e54\n0x488e54"]
    BB7["Block 7\n0x488e54\n0x488e54"]
    BB8["Block 8\n0x488e58\n0x488e58"]
    BB9["Block 9\n0x488e5c\n0x488e68"]
    BB10["Block 10\n0x488e6c\n0x488e78"]
    BB11["Block 11\n0x488e98\n0x488e9c"]
    BB12["Block 12\n0x488e7c\n0x488e94"]
    BB13["Block 13\n0x488ea0\n0x488eec"]
    BB14["Block 14\n0x488eec\n0x488eec"]
    BB15["Block 15\n0x488ef0\n0x488efc"]
    BB16["Block 16\n0x488f00\n0x488f1c"]
    BB17["Block 17\n0x488f20\n0x488f30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488d24 | 0x488e00 | 0 | 2 |
| 1 | 0x488e00 | 0x488e00 | 1 | 1 |
| 2 | 0x488e04 | 0x488e1c | 2 | 2 |
| 3 | 0x488e20 | 0x488e24 | 1 | 2 |
| 4 | 0x488e28 | 0x488e48 | 1 | 1 |
| 5 | 0x488e4c | 0x488e54 | 3 | 2 |
| 6 | 0x488e54 | 0x488e54 | 1 | 2 |
| 7 | 0x488e54 | 0x488e54 | 1 | 1 |
| 8 | 0x488e58 | 0x488e58 | 3 | 2 |
| 9 | 0x488e5c | 0x488e68 | 1 | 1 |
| 10 | 0x488e6c | 0x488e78 | 2 | 2 |
| 11 | 0x488e98 | 0x488e9c | 1 | 1 |
| 12 | 0x488e7c | 0x488e94 | 1 | 1 |
| 13 | 0x488ea0 | 0x488eec | 2 | 2 |
| 14 | 0x488eec | 0x488eec | 1 | 1 |
| 15 | 0x488ef0 | 0x488efc | 2 | 2 |
| 16 | 0x488f00 | 0x488f1c | 1 | 1 |
| 17 | 0x488f20 | 0x488f30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x488d24\n0x488e1f"]
    BB1["Block 1\n0x488e20\n0x488e27"]
    BB2["Block 2\n0x488e28\n0x488e4b"]
    BB3["Block 3\n0x488e4c\n0x488e5b"]
    BB4["Block 4\n0x488e5c\n0x488e6b"]
    BB5["Block 5\n0x488e6c\n0x488e7b"]
    BB6["Block 6\n0x488e7c\n0x488e97"]
    BB7["Block 7\n0x488e98\n0x488e9f"]
    BB8["Block 8\n0x488ea0\n0x488eff"]
    BB9["Block 9\n0x488f00\n0x488f1f"]
    BB10["Block 10\n0x488f20\n0x488f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488d24 | 0x488e1f | 63 |
| 1 | 0x488e20 | 0x488e27 | 2 |
| 2 | 0x488e28 | 0x488e4b | 9 |
| 3 | 0x488e4c | 0x488e5b | 4 |
| 4 | 0x488e5c | 0x488e6b | 4 |
| 5 | 0x488e6c | 0x488e7b | 4 |
| 6 | 0x488e7c | 0x488e97 | 7 |
| 7 | 0x488e98 | 0x488e9f | 2 |
| 8 | 0x488ea0 | 0x488eff | 24 |
| 9 | 0x488f00 | 0x488f1f | 8 |
| 10 | 0x488f20 | 0x488f33 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetThumbCircle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000424, 8) |
| global_write | addr: (unique, 0x10000434, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x488d3c` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x488d44` | No | Yes | ManageAlpha |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x488e20` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x488e2c` | No | Yes | GetTouchPosition |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x488ec0` | No | Yes | atan2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x488f18` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870220` | — | — | INDIRECTION | No | Yes |
| `0x8adf90` | — | — | DATA | No | Yes |
| `0x92b4f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetThumbCircle::Update | CWidgetThumbCircle | WRITE | Yes | Yes |

## Class Context: `CWidgetThumbCircle`

```mermaid
classDiagram
    class CWidgetThumbCircle {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetThumbCircle()
        CWidgetThumbCircle()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b3e0`
