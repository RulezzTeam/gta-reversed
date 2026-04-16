# Function: `Update`

> **Qualified Name:** `CWidgetPlayerInfo::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47cd98` |
| **Signature** | `void Update(CWidgetPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x47cd98` .. `0x47ce9b` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:59
DWARF DIE: 39ca7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47cd98
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void Update(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: Use360ClassicVitalStatsHack @ 0x321370 | CHID
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WidgetPlayerInfo.cpp:59
   DWARF DIE: 39ca7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetPlayerInfo * this) */

void __thiscall CWidgetPlayerInfo::Update(CWidgetPlayerInfo *this)

{
  bool bVar1;
  CHoldEffect *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float fScale@[???] */
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
                    /* Begin: inline float GetAspectRatio(void) */
  fVar5 = (this->super_CWidget).m_RectScreen.left;
                    /* Begin: inline float Width(CRect * this) */
  fVar3 = (this->super_CWidget).m_RectScreen.right;
  fVar4 = (this->super_CWidget).m_RectScreen.bottom;
  pCVar2 = (this->super_CWidget).m_pHoldEffect;
  fVar7 = ABS(fVar3 - fVar5);
  fVar5 = fVar5 + (1.0 - (float)(&DAT_0083e168)[1.9 < CDraw::ms_fAspectRatio]) * fVar7;
  fVar7 = fVar4 + fVar7 * (float)(&DAT_0083e168)[1.9 < CDraw::ms_fAspectRatio];
  (this->m_RectWeapon).left = fVar5;
  (this->m_RectWeapon).top = fVar7;
  (this->m_RectWeapon).right = fVar3;
  (this->m_RectWeapon).bottom = fVar4;
  if (pCVar2 != (CHoldEffect *)0x0) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
    fVar6 = (fVar5 + fVar3) * 0.5;
    fVar4 = (fVar7 + fVar4) * 0.5;
    fVar3 = ABS(fVar3 - fVar5) * 0.52;
                    /* Begin: inline void SetScreenCoords(CHoldEffect * this, CRect * RectScreen) */
    (pCVar2->m_RectScreen).left = fVar6 - fVar3;
    (pCVar2->m_RectScreen).top = fVar3 + fVar4;
    (pCVar2->m_RectScreen).right = fVar6 + fVar3;
    (pCVar2->m_RectScreen).bottom = fVar4 - fVar3;
    if ((0.5 <= (this->super_CWidget).m_fTapHoldTime) ||
       (bVar1 = CHID::Use360ClassicVitalStatsHack(), bVar1)) {
      ((this->super_CWidget).m_pHoldEffect)->m_fProgress = 0.0;
    }
  }
  this->m_bAltDrawingMode = false;
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CTouchInterface::m_pWidgets[0xb4] != (CWidget *)0x0) &&
     (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xb4]), bVar1)) {
    this->m_bAltDrawingMode = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47cda8` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x100001d5, 8)` | Direct function call |
| 1 | `0x47cda8` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x47cda8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x47cda8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x47cdb0` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x100001dd, 8)` | Direct function call |
| 5 | `0x47cdb0` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47cdb0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47cdb0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x47cdc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 9 | `0x47cdc4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47cdc4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47cdc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47cde0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x47cde0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x47cde0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47cde0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47cde0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000065, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47cde0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000075, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47cde0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47cde0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000016d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47cde4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (ram, 0xdc7f00, 4)` | Floating-point less-than |
| 21 | `0x47cde4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x47cde8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 23 | `0x47cde8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x83e168, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47cde8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x47cdec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x47cdec` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47cdec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47cdf0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 29 | `0x47cdf4` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 30 | `0x47cdf8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001e5, 4)` | Floating-point subtraction |
| 31 | `0x47cdf8` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 32 | `0x47cdfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 33 | `0x47cdfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x47ce00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (unique, 0x100001e9, 4)` | Floating-point multiplication |
| 35 | `0x47ce00` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x47ce00` | **CAST** | `(unique, 0x100001e9, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 37 | `0x47ce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x47ce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 39 | `0x47ce04` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47ce04` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47ce04` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x47ce04` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47ce04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x47ce04` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x47ce04` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x47ce04` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x47ce08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x47ce08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 49 | `0x47ce08` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x47ce08` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47ce08` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47ce08` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47ce08` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x47ce08` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x47ce08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x47ce08` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x47ce0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x47ce0c` | **CBRANCH** | `` | `(ram, 0x47ce6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x47ce14` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 60 | `0x47ce18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 61 | `0x47ce24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 62 | `0x47ce28` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 63 | `0x47ce2c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 64 | `0x47ce30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 65 | `0x47ce34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f051eb8, 4)` | Floating-point multiplication |
| 66 | `0x47ce38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 67 | `0x47ce3c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x47ce40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 69 | `0x47ce44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 70 | `0x47ce48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 71 | `0x47ce48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x47ce48` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x47ce48` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47ce48` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47ce48` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x47ce48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x47ce48` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x47ce48` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x47ce48` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x47ce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 81 | `0x47ce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 82 | `0x47ce4c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x47ce4c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x47ce4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x47ce4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x47ce4c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x47ce4c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x47ce4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x47ce4c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000010d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x47ce50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x47ce50` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47ce50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x47ce54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 94 | `0x47ce58` | **CBRANCH** | `` | `(ram, 0x47ce64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x47ce5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321370, 8)` | Direct function call |
| 96 | `0x47ce5c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x47ce5c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x47ce60` | **CBRANCH** | `` | `(ram, 0x47ce6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 99 | `0x47ce64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x47ce64` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x47ce64` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x47ce64` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x47ce64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x47ce68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x47ce68` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47ce68` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47ce68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x47ce6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x47ce6c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47ce6c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x47ce6c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47ce6c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x47ce6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47ce7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d25b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x47ce7c` | **CBRANCH** | `` | `(ram, 0x47ce90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x47ce80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d25b0, 8)` | Direct function call |
| 117 | `0x47ce80` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47ce80` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x47ce84` | **CBRANCH** | `` | `(ram, 0x47ce90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 120 | `0x47ce8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 121 | `0x47ce8c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x47ce8c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x47ce8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x47ce90` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x47ce90` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x47ce98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x47ce98` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 128 | `0x47ce98` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 823 | 873 | 50 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 97 | 847 | 750 |
| bVar1 | (register, 0x4000, 1) | ? | — | 223 | 228 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 246 | 251 | 5 |
| fVar4 | (register, 0x5040, 4) | ? | — | 79 | 149 | 70 |
| fVar4 | (register, 0x5040, 4) | ? | — | 164 | 189 | 25 |
| fVar3 | (register, 0x5000, 4) | ? | — | 73 | 133 | 60 |
| fVar3 | (register, 0x5000, 4) | ? | — | 169 | 189 | 20 |
| fVar6 | (register, 0x5060, 4) | ? | — | 159 | 184 | 25 |
| fVar5 | (register, 0x5020, 4) | ? | — | 114 | 133 | 19 |
| fVar5 | (register, 0x5060, 4) | ? | — | 32 | 114 | 82 |
| fVar7 | (register, 0x5060, 4) | ? | — | 116 | 149 | 33 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 103 | 115 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 57

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47cd98 | — |
| block_1 | BlockNode | B1 | 0x47ce10 | — |
| block_2 | BlockNode | B2 | 0x47ce5c | — |
| block_3 | BlockNode | B3 | 0x47ce64 | — |
| block_4 | BlockNode | B4 | 0x47ce6c | — |
| block_5 | BlockNode | B5 | 0x47ce80 | — |
| block_6 | BlockNode | B6 | 0x47ce88 | — |
| block_7 | BlockNode | B7 | 0x47ce90 | — |
| stmt_0 | StmtNode | call | 0x47cda8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x100001d5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47cda8 | 1 |
| expr_3 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47cda8 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47cda8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x47cdb0 | 4 |
| expr_9 | ExprNode | None (ram, 0x327060, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47cdb0 | 5 |
| expr_11 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47cdb0 | 6 |
| expr_13 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47cdb0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x47cdc4 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47cdc4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47cdc4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47cdc4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x47cde0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x47cde0 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47cde0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47cde0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47cde0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000065, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47cde0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000075, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47cde0 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47cde0 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000016d, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47cde4 | 20 |
| expr_41 | ExprNode | (unique, 0x5a00, 1) (const, 0x3ff33333, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47cde4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x5a00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x47cde8 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47cde8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x83e168, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47cde8 | 24 |
| expr_49 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000045, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_50 | StmtNode | load | 0x47cdec | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47cdec | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47cdec | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x98, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47cdf0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47cdf4 | 29 |
| expr_59 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47cdf8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x100001e5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x47cdf8 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e5, 4) (register, 0x50a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47cdfc | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47cdfc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47ce00 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (unique, 0x100001e9, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47ce00 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47ce00 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e9, 4) (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x47ce04 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | store | 0x47ce04 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47ce04 | 39 |
| expr_79 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x76, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47ce04 | 40 |
| expr_81 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x78, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47ce04 | 41 |
| expr_83 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47ce04 | 42 |
| expr_85 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47ce04 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47ce04 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47ce04 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x47ce04 | 46 |
| expr_93 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x47ce08 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | store | 0x47ce08 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47ce08 | 49 |
| expr_99 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x7a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47ce08 | 50 |
| expr_101 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47ce08 | 51 |
| expr_103 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x7a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47ce08 | 52 |
| expr_105 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47ce08 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47ce08 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x47ce08 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x47ce08 | 56 |
| expr_113 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000cd, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47ce0c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x47ce0c | 58 |
| expr_117 | ExprNode | None (ram, 0x47ce6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x47ce14 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47ce18 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47ce24 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47ce28 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47ce2c | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47ce30 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47ce34 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f051eb8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47ce38 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47ce3c | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47ce40 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47ce44 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | store | 0x47ce48 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | store | 0x47ce48 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47ce48 | 72 |
| expr_145 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xc3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47ce48 | 73 |
| expr_147 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xc5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47ce48 | 74 |
| expr_149 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xc3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47ce48 | 75 |
| expr_151 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xc5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47ce48 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x47ce48 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x47ce48 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x47ce48 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ed, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x47ce4c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | store | 0x47ce4c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47ce4c | 82 |
| expr_165 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xc7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x47ce4c | 83 |
| expr_167 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xc9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47ce4c | 84 |
| expr_169 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xc7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47ce4c | 85 |
| expr_171 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xc9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47ce4c | 86 |
| expr_173 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x47ce4c | 87 |
| expr_175 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x47ce4c | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x47ce4c | 89 |
| expr_179 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000010d, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | load | 0x47ce50 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47ce50 | 91 |
| expr_183 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47ce50 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x50, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x47ce54 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x47ce58 | 94 |
| expr_189 | ExprNode | None (ram, 0x47ce64, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | call | 0x47ce5c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (ram, 0x321370, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x47ce5c | 96 |
| expr_193 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xdf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47ce5c | 97 |
| expr_195 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xdf, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x47ce60 | 98 |
| expr_197 | ExprNode | None (ram, 0x47ce6c, 1), (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | load | 0x47ce64 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47ce64 | 100 |
| expr_201 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x47ce64 | 101 |
| expr_203 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47ce64 | 102 |
| expr_205 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47ce64 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x98, 8) | — | — |
| stmt_208 | StmtNode | store | 0x47ce68 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47ce68 | 105 |
| expr_211 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xe9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47ce68 | 106 |
| expr_213 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xe9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47ce68 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | store | 0x47ce6c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x47ce6c | 109 |
| expr_219 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xed, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47ce6c | 110 |
| expr_221 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x47ce6c | 111 |
| expr_223 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xed, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47ce6c | 112 |
| expr_225 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47ce6c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47ce7c | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d25b0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x47ce7c | 115 |
| expr_231 | ExprNode | None (ram, 0x47ce90, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | call | 0x47ce80 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x47ce80 | 117 |
| expr_235 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xf6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47ce80 | 118 |
| expr_237 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf6, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x47ce84 | 119 |
| expr_239 | ExprNode | None (ram, 0x47ce90, 1), (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | store | 0x47ce8c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x47ce8c | 121 |
| expr_243 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x47ce8c | 122 |
| expr_245 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x47ce8c | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x47ce90 | 124 |
| expr_249 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x47ce90 | 125 |
| expr_251 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_252 | StmtNode | return | 0x47ce98 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x47ce98 | 127 |
| expr_255 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x47ce98 | 128 |
| expr_257 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47cda8 | (ram, 0x31d930, 8)((unique, 0x100001d5, 8)) |  | (ram, 0x31d930, 8), (unique, 0x100001d5, 8) | inferred |
| 1 | 0x47cda8 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x12, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x12, 4) | inferred |
| 2 | 0x47cda8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x12, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x12, 4) | inferred |
| 3 | 0x47cda8 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x47cdb0 | (ram, 0x327060, 8)((unique, 0x100001dd, 8)) |  | (ram, 0x327060, 8), (unique, 0x100001dd, 8) | inferred |
| 5 | 0x47cdb0 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x15, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x15, 4) | inferred |
| 6 | 0x47cdb0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x15, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x15, 4) | inferred |
| 7 | 0x47cdb0 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x47cdc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 9 | 0x47cdc4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47cdc4 | (unique, 0x1000005d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47cdc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x47cde0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x47cde0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x47cde0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x47cde0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x47cde0 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x2c, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000065, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x47cde0 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x2c, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000075, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x47cde0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 19 | 0x47cde0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000016d, 8), (const, 0xc, 8) | inferred |
| 20 | 0x47cde4 | (unique, 0x5a00, 1) = float_less((const, 0x3ff33333, 4), (ram, 0xdc7f00, 4)) | (unique, 0x5a00, 1) | (const, 0x3ff33333, 4), (ram, 0xdc7f00, 4) | inferred |
| 21 | 0x47cde4 | (register, 0x4048, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4048, 8) | (unique, 0x5a00, 1) | inferred |
| 22 | 0x47cde8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 23 | 0x47cde8 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x83e168, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x83e168, 8) | inferred |
| 24 | 0x47cde8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 25 | 0x47cdec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x47cdec | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x47cdec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x98, 8) | inferred |
| 28 | 0x47cdf0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x47cdf4 | (register, 0x50c0, 4) = float_abs((register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4) | inferred |
| 30 | 0x47cdf8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x100001e5, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x100001e5, 4) | inferred |
| 31 | 0x47cdf8 | (unique, 0x100001e5, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100001e5, 4) | (register, 0x50a0, 4) | inferred |
| 32 | 0x47cdfc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 33 | 0x47cdfc | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x47ce00 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (unique, 0x100001e9, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (unique, 0x100001e9, 4) | inferred |
| 35 | 0x47ce00 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x47ce00 | (unique, 0x100001e9, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100001e9, 4) | (register, 0x50a0, 4) | inferred |
| 37 | 0x47ce04 | *((unique, 0x100000a5, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5020, 4) | exact |
| 38 | 0x47ce04 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 39 | 0x47ce04 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x76, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x76, 4) | inferred |
| 40 | 0x47ce04 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x78, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x78, 4) | inferred |
| 41 | 0x47ce04 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x76, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x76, 4) | inferred |
| 42 | 0x47ce04 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x78, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x78, 4) | inferred |
| 43 | 0x47ce04 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 44 | 0x47ce04 | (unique, 0x100000a5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x47ce04 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 46 | 0x47ce04 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 47 | 0x47ce08 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 48 | 0x47ce08 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 49 | 0x47ce08 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x7a, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x7a, 4) | inferred |
| 50 | 0x47ce08 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x7c, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x7c, 4) | inferred |
| 51 | 0x47ce08 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x7a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x7a, 4) | inferred |
| 52 | 0x47ce08 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x7c, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x7c, 4) | inferred |
| 53 | 0x47ce08 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 54 | 0x47ce08 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 55 | 0x47ce08 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 56 | 0x47ce08 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100000cd, 8), (const, 0xc, 8) | inferred |
| 57 | 0x47ce0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x47ce0c | if ((unique, 0x31600, 1)) goto (ram, 0x47ce6c, 1) |  | (ram, 0x47ce6c, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x47ce14 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x47ce18 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x47ce24 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x47ce28 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x47ce2c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 64 | 0x47ce30 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 65 | 0x47ce34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f051eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f051eb8, 4) | inferred |
| 66 | 0x47ce38 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x47ce3c | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x47ce40 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x47ce44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x47ce48 | *((unique, 0x100000e5, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (register, 0x5020, 4) | exact |
| 71 | 0x47ce48 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 72 | 0x47ce48 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xc3, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xc3, 4) | inferred |
| 73 | 0x47ce48 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xc5, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xc5, 4) | inferred |
| 74 | 0x47ce48 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xc3, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xc3, 4) | inferred |
| 75 | 0x47ce48 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xc5, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xc5, 4) | inferred |
| 76 | 0x47ce48 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 77 | 0x47ce48 | (unique, 0x100000e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x47ce48 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 79 | 0x47ce48 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ed, 8), (const, 0x4, 8) | inferred |
| 80 | 0x47ce4c | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 81 | 0x47ce4c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 82 | 0x47ce4c | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xc7, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xc7, 4) | inferred |
| 83 | 0x47ce4c | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xc9, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xc9, 4) | inferred |
| 84 | 0x47ce4c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xc7, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xc7, 4) | inferred |
| 85 | 0x47ce4c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xc9, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xc9, 4) | inferred |
| 86 | 0x47ce4c | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 87 | 0x47ce4c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 88 | 0x47ce4c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 89 | 0x47ce4c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000010d, 8), (const, 0xc, 8) | inferred |
| 90 | 0x47ce50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x47ce50 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x47ce50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x50, 8) | inferred |
| 93 | 0x47ce54 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x47ce58 | if ((register, 0x100, 1)) goto (ram, 0x47ce64, 1) |  | (ram, 0x47ce64, 1), (register, 0x100, 1) | inferred |
| 95 | 0x47ce5c | (register, 0x4000, 1) = (ram, 0x321370, 8)() | (register, 0x4000, 1) | (ram, 0x321370, 8) | inferred |
| 96 | 0x47ce5c | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xdf, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xdf, 4) | inferred |
| 97 | 0x47ce5c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xdf, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xdf, 4) | inferred |
| 98 | 0x47ce60 | if ((register, 0x4000, 1)) goto (ram, 0x47ce6c, 1) |  | (ram, 0x47ce6c, 1), (register, 0x4000, 1) | inferred |
| 99 | 0x47ce64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x47ce64 | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 101 | 0x47ce64 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 102 | 0x47ce64 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x47ce64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x98, 8) | inferred |
| 104 | 0x47ce68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 105 | 0x47ce68 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xe9, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xe9, 4) | inferred |
| 106 | 0x47ce68 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xe9, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xe9, 4) | inferred |
| 107 | 0x47ce68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 108 | 0x47ce6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 109 | 0x47ce6c | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xed, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xed, 4) | inferred |
| 110 | 0x47ce6c | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 111 | 0x47ce6c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xed, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xed, 4) | inferred |
| 112 | 0x47ce6c | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 113 | 0x47ce6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 114 | 0x47ce7c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d25b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d25b0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x47ce7c | if ((unique, 0x31600, 1)) goto (ram, 0x47ce90, 1) |  | (ram, 0x47ce90, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x47ce80 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d25b0, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d25b0, 8) | inferred |
| 117 | 0x47ce80 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xf6, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xf6, 4) | inferred |
| 118 | 0x47ce80 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf6, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf6, 4) | inferred |
| 119 | 0x47ce84 | if ((register, 0x4000, 1)) goto (ram, 0x47ce90, 1) |  | (ram, 0x47ce90, 1), (register, 0x4000, 1) | inferred |
| 120 | 0x47ce8c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 121 | 0x47ce8c | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xff, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xff, 4) | inferred |
| 122 | 0x47ce8c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xff, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xff, 4) | inferred |
| 123 | 0x47ce8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 124 | 0x47ce90 | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 125 | 0x47ce90 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 126 | 0x47ce98 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x47ce98 | (ram, 0x9d25b0, 8) = copy((ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8) | inferred |
| 128 | 0x47ce98 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x47cd98\n0x47ce0c"]
    BB1["Block 1\n0x47ce10\n0x47ce58"]
    BB2["Block 2\n0x47ce5c\n0x47ce60"]
    BB3["Block 3\n0x47ce64\n0x47ce68"]
    BB4["Block 4\n0x47ce6c\n0x47ce7c"]
    BB5["Block 5\n0x47ce80\n0x47ce84"]
    BB6["Block 6\n0x47ce88\n0x47ce8c"]
    BB7["Block 7\n0x47ce90\n0x47ce98"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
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
| 0 | 0x47cd98 | 0x47ce0c | 0 | 2 |
| 1 | 0x47ce10 | 0x47ce58 | 1 | 2 |
| 2 | 0x47ce5c | 0x47ce60 | 1 | 2 |
| 3 | 0x47ce64 | 0x47ce68 | 2 | 1 |
| 4 | 0x47ce6c | 0x47ce7c | 3 | 2 |
| 5 | 0x47ce80 | 0x47ce84 | 1 | 2 |
| 6 | 0x47ce88 | 0x47ce8c | 1 | 1 |
| 7 | 0x47ce90 | 0x47ce98 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x47cd98\n0x47ce0f"]
    BB1["Block 1\n0x47ce10\n0x47ce5b"]
    BB2["Block 2\n0x47ce5c\n0x47ce63"]
    BB3["Block 3\n0x47ce64\n0x47ce6b"]
    BB4["Block 4\n0x47ce6c\n0x47ce7f"]
    BB5["Block 5\n0x47ce80\n0x47ce87"]
    BB6["Block 6\n0x47ce88\n0x47ce8f"]
    BB7["Block 7\n0x47ce90\n0x47ce9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47cd98 | 0x47ce0f | 30 |
| 1 | 0x47ce10 | 0x47ce5b | 19 |
| 2 | 0x47ce5c | 0x47ce63 | 2 |
| 3 | 0x47ce64 | 0x47ce6b | 2 |
| 4 | 0x47ce6c | 0x47ce7f | 5 |
| 5 | 0x47ce80 | 0x47ce87 | 2 |
| 6 | 0x47ce88 | 0x47ce8f | 2 |
| 7 | 0x47ce90 | 0x47ce9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x321370, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    Use360ClassicVitalStatsHack_callee["Use360ClassicVitalStatsHack"]
    Update -->|"call"| Use360ClassicVitalStatsHack_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x47cda8` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x47cdb0` | No | Yes | ManageAlpha |
| `Use360ClassicVitalStatsHack` | `CHID` | `0x321370` | `0x47ce5c` | No | Yes | Use360ClassicVitalStatsHack |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x47ce80` | No | Yes | GetEnabled |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fae0` | — | — | INDIRECTION | No | Yes |
| `0x8ac190` | — | — | DATA | No | Yes |
| `0x929370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
