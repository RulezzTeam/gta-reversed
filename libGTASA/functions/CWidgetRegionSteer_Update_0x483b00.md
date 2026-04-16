# Function: `Update`

> **Qualified Name:** `CWidgetRegionSteer::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483b00` |
| **Signature** | `void Update(CWidgetRegionSteer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x483b00` .. `0x483c2f` |

## Function Metadata

**Comment:**

WidgetRegionSteer.cpp:35
DWARF DIE: 403cc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionSteer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483b00
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: void Update(CWidgetRegionSteer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* WidgetRegionSteer.cpp:35
   DWARF DIE: 403cc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionSteer * this) */

void __thiscall CWidgetRegionSteer::Update(CWidgetRegionSteer *this)

{
  int nTouchIndex;
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  
  CWidgetRegion::Update(&this->super_CWidgetRegion);
                    /* Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline void ClampInternalTouchAnchor(CWidgetRegionSteer * this)
                       Unresolved local var: float fBackgroundScale@[???] */
  fVar3 = (float)MobileSettings::settings[0x17].value / -100.0 + 0.65;
  *(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = fVar3;
  nTouchIndex = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
  bVar1 = (this->super_CWidgetRegion).super_CWidget.m_bEnabled;
  fVar3 = fVar3 * (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
                  ((float)RsGlobal.screenWidth / 640.0);
  fVar4 = CWidget::m_vecTouchAnchor[nTouchIndex].x;
  if (CWidget::m_vecTouchAnchor[nTouchIndex].x <= fVar3) {
    fVar4 = fVar3;
  }
  fVar3 = (float)NEON_fminnm(CWidget::m_vecTouchAnchor[nTouchIndex].y,
                             (float)RsGlobal.screenHeight - fVar3);
  (this->m_vecTouchAnchorInternal).x = fVar4;
  (this->m_vecTouchAnchorInternal).y = fVar3;
  if (((bVar1 == false) || (bVar1 = CTouchInterface::IsTouchDown(nTouchIndex), !bVar1)) ||
     (uVar2 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[3])
                        (this,&this->m_vecTouchAnchorInternal,0), (uVar2 & 1) == 0)) {
    uVar2 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[3])
                      (this,&this->m_vecTouchAnchorInternal,0);
    if ((uVar2 & 1) == 0) {
      (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha = '\0';
    }
    else {
      dVar5 = (double)NEON_ucvtf((ulong)(this->super_CWidgetRegion).super_CWidget.m_Color.
                                        super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha);
      fVar4 = (float)(dVar5 - (double)(this->super_CWidgetRegion).super_CWidget.m_fFadeRate *
                              CWidget::m_fElapsedTime);
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar4 <= 0.0) {
        fVar4 = 0.0;
      }
      (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha = (RwUInt8)(int)fVar4;
    }
  }
  else {
    (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0
    .alpha = 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483b10` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x1000035a, 8)` | Direct function call |
| 1 | `0x483b10` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x483b10` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x483b10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x483b10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x483b10` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x483b38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9beee0, 4)` | P-code operation |
| 7 | `0x483b3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point division |
| 8 | `0x483b40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f266666, 4)` | Floating-point addition |
| 9 | `0x483b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x483b44` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x483b44` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x483b44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x483b44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x483b44` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x483b44` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x483b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x483b44` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 18 | `0x483b58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x483b58` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x483b58` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x483b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x483b58` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x483b58` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x483b5c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 25 | `0x483b60` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 26 | `0x483b64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x483b64` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x483b64` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x483b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x483b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x483b6c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x483b6c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x483b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x483b70` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 35 | `0x483b74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 36 | `0x483b78` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x483b78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x483b7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 39 | `0x483b7c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x483b80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x483b84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x483b84` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x483b84` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000003a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x483b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x483b88` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 46 | `0x483b88` | **CBRANCH** | `` | `(ram, 0x483b8c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x483b88` | **COPY** | `(unique, 0x10000352, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 48 | `0x483b88` | **COPY** | `(unique, 0x10000356, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 49 | `0x483b8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 50 | `0x483b8c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000352, 4), (unique, 0x10000356, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x483b90` | **CALLOTHER** | `(unique, 0x1000036a, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x483b90` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| 53 | `0x483b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5040, 4)` | Store value to memory address |
| 54 | `0x483b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x483b94` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x483b94` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x483b94` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x483b94` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x483b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x483b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x483b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x483b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x483b94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x483b94` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x483b94` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x483b94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x483b98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x483b98` | **CBRANCH** | `` | `(ram, 0x483bcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x483b9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 70 | `0x483b9c` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x483b9c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x483b9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x483b9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x483ba0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 75 | `0x483ba0` | **CBRANCH** | `` | `(ram, 0x483bcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x483ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 77 | `0x483ba8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x483ba8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x483ba8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x483ba8` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x483bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x483bb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x483bb8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 84 | `0x483bb8` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x483bb8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x483bb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x483bb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x483bbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 89 | `0x483bbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x483bbc` | **CBRANCH** | `` | `(ram, 0x483bcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x483bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 92 | `0x483bc4` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x483bc4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x483bc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x483bc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x483bc4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x483bc4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x483bc4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000142, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x483bc4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x483bc4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x483bc4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x483bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x483bc4` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x483bc8` | **BRANCH** | `` | `(ram, 0x483c24, 1)` | Unconditional jump to target address |
| 105 | `0x483bcc` | **MULTIEQUAL** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x483bcc` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x483bcc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x483bcc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x483bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 110 | `0x483bd0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x483bd0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x483bd0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x483bd0` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x483bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x483bdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x483be0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 117 | `0x483be0` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x483be0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x483be0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x483be0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x483be4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 122 | `0x483be4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x483be4` | **CBRANCH** | `` | `(ram, 0x483c20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x483bec` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x483bec` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x483bec` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x483bec` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x483bec` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001b2, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x483bec` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x483bec` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x483bec` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x483bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000376, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x483bec` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x483bf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x483bf4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x483bf4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x483bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x483bf8` | **CALLOTHER** | `(unique, 0x1000037e, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x483bf8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 140 | `0x483c00` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 141 | `0x483c04` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5020, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 142 | `0x483c04` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 143 | `0x483c08` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 144 | `0x483c10` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 145 | `0x483c10` | **CBRANCH** | `` | `(ram, 0x483c14, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x483c10` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x483c14` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 148 | `0x483c14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x483c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 150 | `0x483c18` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x483c18` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x483c18` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x483c18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x483c18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x483c18` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x483c18` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x483c18` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x483c18` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x483c18` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x483c18` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x483c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000386, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x483c18` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x483c1c` | **BRANCH** | `` | `(ram, 0x483c24, 1)` | Unconditional jump to target address |
| 164 | `0x483c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x483c20` | **INDIRECT** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x483c20` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x483c20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x483c20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x483c20` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x483c20` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x483c20` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000029a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x483c20` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x483c20` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x483c20` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x483c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x483c20` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x483c24` | **MULTIEQUAL** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x483c24` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x483c24` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x483c24` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x483c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x483c2c` | **COPY** | `(ram, 0x9beee0, 4)` | `(ram, 0x9beee0, 4)` | Direct copy/assignment of a value |
| 183 | `0x483c2c` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 184 | `0x483c2c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 185 | `0x483c2c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 130 | 878 | 748 |
| fVar3 | (register, 0x5000, 4) | ? | — | 55 | 130 | 75 |
| fVar3 | (register, 0x5000, 4) | ? | — | 162 | 881 | 719 |
| this | (register, 0x4000, 8) | ? | — | 183 | 879 | 696 |
| fVar4 | (unique, 0x10000352, 4) | ? | — | 678 | 877 | 199 |
| fVar4 | (unique, 0x10000356, 4) | ? | — | 678 | 878 | 200 |
| fVar4 | (register, 0x5000, 4) | ? | — | 274 | 699 | 425 |
| fVar4 | (register, 0x5000, 4) | ? | — | 251 | 699 | 448 |
| fVar4 | (register, 0x5000, 4) | ? | — | 699 | 700 | 1 |
| fVar4 | (register, 0x5040, 4) | ? | — | 160 | 678 | 518 |
| dVar5 | (register, 0x5000, 8) | ? | — | 250 | 884 | 634 |
| nTouchIndex | (unique, 0x4cd00, 4) | ? | — | 83 | 876 | 793 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 104 | 163 | 59 |
| bVar1 | (register, 0x4000, 1) | ? | — | 166 | 169 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 183 | 185 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 218 | 220 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x483c14 | TRUNC@0x483c14 |
| fVar4 | (register, 0x5040, 4) | 0x483b8c | STORE@0x483b94 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 54

## Decompiler AST

Nodes: 385 | Edges: 384

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483b00 | — |
| block_1 | BlockNode | B1 | 0x483b88 | — |
| block_2 | BlockNode | B2 | 0x483b8c | — |
| block_3 | BlockNode | B3 | 0x483b9c | — |
| block_4 | BlockNode | B4 | 0x483ba4 | — |
| block_5 | BlockNode | B5 | 0x483bcc | — |
| block_6 | BlockNode | B6 | 0x483c20 | — |
| block_7 | BlockNode | B7 | 0x483be8 | — |
| block_8 | BlockNode | B8 | 0x483c10 | — |
| block_9 | BlockNode | B9 | 0x483c14 | — |
| block_10 | BlockNode | B10 | 0x483bc0 | — |
| block_11 | BlockNode | B11 | 0x483c24 | — |
| stmt_0 | StmtNode | call | 0x483b10 | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x1000035a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x483b10 | 1 |
| expr_3 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x483b10 | 2 |
| expr_5 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x483b10 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x483b10 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x483b10 | 5 |
| expr_11 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x483b38 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x9beee0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x483b3c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x483b40 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f266666, 4) | — | — |
| stmt_18 | StmtNode | store | 0x483b44 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x483b44 | 10 |
| expr_21 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x483b44 | 11 |
| expr_23 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x483b44 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x483b44 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x483b44 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x483b44 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x483b44 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0xa4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x483b44 | 17 |
| expr_35 | ExprNode | (unique, 0x10000362, 8) (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x483b58 | 18 |
| expr_37 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x483b58 | 19 |
| expr_39 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x483b58 | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x483b58 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x84, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x483b58 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x483b58 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x483b5c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x483b60 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x483b64 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x483b64 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x483b64 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x483b64 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | load | 0x483b6c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x483b6c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x483b6c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x483b6c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (const, 0x59, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x483b70 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x483b74 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x483b78 | 36 |
| expr_73 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x483b78 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000032, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_76 | StmtNode | load | 0x483b7c | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x483b7c | 39 |
| expr_79 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x483b80 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | load | 0x483b84 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x483b84 | 42 |
| expr_85 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x483b84 | 43 |
| expr_87 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000003a, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x483b84 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x483b88 | 45 |
| expr_91 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x483b88 | 46 |
| expr_93 | ExprNode | None (ram, 0x483b8c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x483b88 | 47 |
| expr_95 | ExprNode | (unique, 0x10000352, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x483b88 | 48 |
| expr_97 | ExprNode | (unique, 0x10000356, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x483b8c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x483b8c | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (unique, 0x10000352, 4), (unique, 0x10000356, 4) | — | — |
| stmt_102 | StmtNode | call | 0x483b90 | 51 |
| expr_103 | ExprNode | (unique, 0x1000036a, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x483b90 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x1000036a, 4) | — | — |
| stmt_106 | StmtNode | store | 0x483b94 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | store | 0x483b94 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x483b94 | 55 |
| expr_111 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0xa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x483b94 | 56 |
| expr_113 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0xa2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x483b94 | 57 |
| expr_115 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x483b94 | 58 |
| expr_117 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x483b94 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x483b94 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x483b94 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x483b94 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x483b94 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x483b94 | 64 |
| expr_129 | ExprNode | (unique, 0x10000102, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x483b94 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x483b94 | 66 |
| expr_133 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x483b98 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x483b98 | 68 |
| expr_137 | ExprNode | None (ram, 0x483bcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | call | 0x483b9c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x483b9c | 70 |
| expr_141 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0xa6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x483b9c | 71 |
| expr_143 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x483b9c | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x483b9c | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x483ba0 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x483ba0 | 75 |
| expr_151 | ExprNode | None (ram, 0x483bcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | load | 0x483ba8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x483ba8 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x483ba8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x483ba8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000302, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x483ba8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x483bb4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x483bb4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x483bb8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x483bb8 | 84 |
| expr_169 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0xb7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x483bb8 | 85 |
| expr_171 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xb7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x483bb8 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x483bb8 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x483bbc | 88 |
| expr_177 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x483bbc | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x483bbc | 90 |
| expr_181 | ExprNode | None (ram, 0x483bcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | store | 0x483bc4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x483bc4 | 92 |
| expr_185 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0xc2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x483bc4 | 93 |
| expr_187 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xc2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x483bc4 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x483bc4 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x483bc4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x483bc4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x483bc4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000142, 8), (const, 0x55, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x483bc4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x483bc4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x483bc4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x483bc4 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038e, 8), (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x483bc4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000182, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x483bc8 | 104 |
| expr_209 | ExprNode | None (ram, 0x483c24, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x483bcc | 105 |
| expr_211 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x483bcc | 106 |
| expr_213 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x483bcc | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x483bcc | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_218 | StmtNode | load | 0x483bd0 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x483bd0 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x483bd0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x483bd0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x483bd0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x483bdc | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x483bdc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x483be0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x483be0 | 117 |
| expr_235 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0xda, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x483be0 | 118 |
| expr_237 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xda, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x483be0 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xda, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x483be0 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xda, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x483be4 | 121 |
| expr_243 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x483be4 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x483be4 | 123 |
| expr_247 | ExprNode | None (ram, 0x483c20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x483bec | 124 |
| expr_249 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x483bec | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x483bec | 126 |
| expr_253 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x483bec | 127 |
| expr_255 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x483bec | 128 |
| expr_257 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001b2, 8), (const, 0x55, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x483bec | 129 |
| expr_259 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x483bec | 130 |
| expr_261 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x483bec | 131 |
| expr_263 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x483bec | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000376, 8), (const, 0x3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x483bec | 133 |
| expr_267 | ExprNode | (unique, 0x10000376, 8) (unique, 0x100001f2, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x483bf4 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x483bf4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x483bf4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x483bf4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000212, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | call | 0x483bf8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000037e, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x483bf8 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 8) (unique, 0x1000037e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x483c00 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x483c04 | 141 |
| expr_283 | ExprNode | (unique, 0x190d00, 8) (register, 0x5020, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x483c04 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x190d00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x483c08 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x483c10 | 144 |
| expr_289 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x483c10 | 145 |
| expr_291 | ExprNode | None (ram, 0x483c14, 1), (unique, 0x177b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x483c10 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x483c14 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x483c14 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | store | 0x483c18 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x483c18 | 150 |
| expr_301 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x483c18 | 151 |
| expr_303 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0x116, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x483c18 | 152 |
| expr_305 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x116, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x483c18 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x116, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x483c18 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x116, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x483c18 | 155 |
| expr_311 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x483c18 | 156 |
| expr_313 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x483c18 | 157 |
| expr_315 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0x55, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x483c18 | 158 |
| expr_317 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x483c18 | 159 |
| expr_319 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x483c18 | 160 |
| expr_321 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x483c18 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000386, 8), (const, 0x3, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x483c18 | 162 |
| expr_325 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000027a, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x483c1c | 163 |
| expr_327 | ExprNode | None (ram, 0x483c24, 1) | — | — |
| stmt_328 | StmtNode | store | 0x483c20 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x483c20 | 165 |
| expr_331 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (const, 0x11b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x483c20 | 166 |
| expr_333 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x11b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x483c20 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x483c20 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x483c20 | 169 |
| expr_339 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x483c20 | 170 |
| expr_341 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x483c20 | 171 |
| expr_343 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000029a, 8), (const, 0x55, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x483c20 | 172 |
| expr_345 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x483c20 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x483c20 | 174 |
| expr_349 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x483c20 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036e, 8), (const, 0x3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x483c20 | 176 |
| expr_353 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100002da, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x483c24 | 177 |
| expr_355 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x483c24 | 178 |
| expr_357 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x483c24 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x483c24 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_362 | StmtNode | return | 0x483c2c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x483c2c | 182 |
| expr_365 | ExprNode | (ram, 0x9beee0, 4) (ram, 0x9beee0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x483c2c | 183 |
| expr_367 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x483c2c | 184 |
| expr_369 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x483c2c | 185 |
| expr_371 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483b10 | (ram, 0x3235c0, 8)((unique, 0x1000035a, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x1000035a, 8) | inferred |
| 1 | 0x483b10 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0x12, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0x12, 4) | inferred |
| 2 | 0x483b10 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12, 4) | inferred |
| 3 | 0x483b10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12, 4) | inferred |
| 4 | 0x483b10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12, 4) | inferred |
| 5 | 0x483b10 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x483b38 | (register, 0x5000, 4) = int2float((ram, 0x9beee0, 4)) | (register, 0x5000, 4) | (ram, 0x9beee0, 4) | inferred |
| 7 | 0x483b3c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 8 | 0x483b40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f266666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f266666, 4) | inferred |
| 9 | 0x483b44 | *((unique, 0x10000362, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (register, 0x5000, 4) | exact |
| 10 | 0x483b44 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0x3d, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x483b44 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3d, 4) | inferred |
| 12 | 0x483b44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x483b44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x483b44 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x483b44 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x483b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0xa4, 8) | inferred |
| 17 | 0x483b44 | (unique, 0x10000362, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000362, 8) | (unique, 0xc000, 8) | inferred |
| 18 | 0x483b58 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x483b58 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x483b58 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 21 | 0x483b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x84, 8) | inferred |
| 22 | 0x483b58 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x483b58 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 24 | 0x483b5c | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 25 | 0x483b60 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 26 | 0x483b64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x483b64 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x483b64 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x483b64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x20, 8) | inferred |
| 30 | 0x483b6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x483b6c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x483b6c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 33 | 0x483b6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (const, 0x59, 8) | inferred |
| 34 | 0x483b70 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 35 | 0x483b74 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x483b78 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 37 | 0x483b78 | (unique, 0x24100, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x483b7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 39 | 0x483b7c | (unique, 0x100002fa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 40 | 0x483b80 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x483b84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x483b84 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 43 | 0x483b84 | (unique, 0x100002ea, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000003a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x483b84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 45 | 0x483b88 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x483b88 | if ((unique, 0x177b00, 1)) goto (ram, 0x483b8c, 1) |  | (ram, 0x483b8c, 1), (unique, 0x177b00, 1) | inferred |
| 47 | 0x483b88 | (unique, 0x10000352, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000352, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x483b88 | (unique, 0x10000356, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000356, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x483b8c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x483b8c | (register, 0x5040, 4) = phi((unique, 0x10000352, 4), (unique, 0x10000356, 4)) | (register, 0x5040, 4) | (unique, 0x10000352, 4), (unique, 0x10000356, 4) | inferred |
| 51 | 0x483b90 | (unique, 0x1000036a, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x1000036a, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x483b90 | (register, 0x5000, 4) = cast((unique, 0x1000036a, 4)) | (register, 0x5000, 4) | (unique, 0x1000036a, 4) | inferred |
| 53 | 0x483b94 | *((unique, 0x10000102, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5040, 4) | exact |
| 54 | 0x483b94 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 55 | 0x483b94 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0xa0, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0xa0, 4) | inferred |
| 56 | 0x483b94 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0xa2, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0xa2, 4) | inferred |
| 57 | 0x483b94 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa0, 4) | inferred |
| 58 | 0x483b94 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa2, 4) | inferred |
| 59 | 0x483b94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 60 | 0x483b94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa2, 4) | inferred |
| 61 | 0x483b94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 62 | 0x483b94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa2, 4) | inferred |
| 63 | 0x483b94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 64 | 0x483b94 | (unique, 0x10000102, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x483b94 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 66 | 0x483b94 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 67 | 0x483b98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x483b98 | if ((unique, 0x31500, 1)) goto (ram, 0x483bcc, 1) |  | (ram, 0x483bcc, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x483b9c | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x4cd00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | inferred |
| 70 | 0x483b9c | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0xa6, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0xa6, 4) | inferred |
| 71 | 0x483b9c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa6, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa6, 4) | inferred |
| 72 | 0x483b9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 73 | 0x483b9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 74 | 0x483ba0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 75 | 0x483ba0 | if ((unique, 0x30c00, 1)) goto (ram, 0x483bcc, 1) |  | (ram, 0x483bcc, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x483ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 77 | 0x483ba8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 78 | 0x483ba8 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x483ba8 | (unique, 0x10000302, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x483ba8 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 81 | 0x483bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x483bb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x483bb8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 84 | 0x483bb8 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0xb7, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0xb7, 4) | inferred |
| 85 | 0x483bb8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xb7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xb7, 4) | inferred |
| 86 | 0x483bb8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 87 | 0x483bb8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb7, 4) | inferred |
| 88 | 0x483bbc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 89 | 0x483bbc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x483bbc | if ((unique, 0x30c00, 1)) goto (ram, 0x483bcc, 1) |  | (ram, 0x483bcc, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x483bc4 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 92 | 0x483bc4 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0xc2, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0xc2, 4) | inferred |
| 93 | 0x483bc4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xc2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xc2, 4) | inferred |
| 94 | 0x483bc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc2, 4) | inferred |
| 95 | 0x483bc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc2, 4) | inferred |
| 96 | 0x483bc4 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x483bc4 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 98 | 0x483bc4 | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x55, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000142, 8), (const, 0x55, 8) | inferred |
| 99 | 0x483bc4 | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 100 | 0x483bc4 | (unique, 0x10000172, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 101 | 0x483bc4 | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 102 | 0x483bc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038e, 8), (const, 0x3, 8) | inferred |
| 103 | 0x483bc4 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 4)) | (unique, 0x1000038e, 8) | (unique, 0x10000182, 8), (const, 0x0, 4) | inferred |
| 104 | 0x483bc8 | branch((ram, 0x483c24, 1)) |  | (ram, 0x483c24, 1) | inferred |
| 105 | 0x483bcc | (ram, 0x9beee0, 4) = phi((ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4) | inferred |
| 106 | 0x483bcc | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 107 | 0x483bcc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 108 | 0x483bcc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 109 | 0x483bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 110 | 0x483bd0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 111 | 0x483bd0 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x483bd0 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x483bd0 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 114 | 0x483bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x483bdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 116 | 0x483be0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 117 | 0x483be0 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0xda, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0xda, 4) | inferred |
| 118 | 0x483be0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xda, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xda, 4) | inferred |
| 119 | 0x483be0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xda, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xda, 4) | inferred |
| 120 | 0x483be0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xda, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xda, 4) | inferred |
| 121 | 0x483be4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 122 | 0x483be4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x483be4 | if ((unique, 0x30c00, 1)) goto (ram, 0x483c20, 1) |  | (ram, 0x483c20, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x483bec | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x483bec | (register, 0x5000, 8) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 8) | (register, 0x5000, 1) | inferred |
| 126 | 0x483bec | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x483bec | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 128 | 0x483bec | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x55, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001b2, 8), (const, 0x55, 8) | inferred |
| 129 | 0x483bec | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 130 | 0x483bec | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 131 | 0x483bec | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 132 | 0x483bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000376, 8), (const, 0x3, 8) | inferred |
| 133 | 0x483bec | (unique, 0x10000376, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 4)) | (unique, 0x10000376, 8) | (unique, 0x100001f2, 8), (const, 0x0, 4) | inferred |
| 134 | 0x483bf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x483bf4 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x483bf4 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 137 | 0x483bf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000212, 8), (const, 0x28, 8) | inferred |
| 138 | 0x483bf8 | (unique, 0x1000037e, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000037e, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 139 | 0x483bf8 | (register, 0x5000, 8) = cast((unique, 0x1000037e, 8)) | (register, 0x5000, 8) | (unique, 0x1000037e, 8) | inferred |
| 140 | 0x483c00 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 141 | 0x483c04 | (unique, 0x190d00, 8) = float_mult((register, 0x5020, 8), (ram, 0x9d8df0, 8)) | (unique, 0x190d00, 8) | (register, 0x5020, 8), (ram, 0x9d8df0, 8) | inferred |
| 142 | 0x483c04 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (unique, 0x190d00, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x190d00, 8) | inferred |
| 143 | 0x483c08 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 144 | 0x483c10 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 145 | 0x483c10 | if ((unique, 0x177b00, 1)) goto (ram, 0x483c14, 1) |  | (ram, 0x483c14, 1), (unique, 0x177b00, 1) | inferred |
| 146 | 0x483c10 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x483c14 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 148 | 0x483c14 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x483c18 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 150 | 0x483c18 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 151 | 0x483c18 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0x116, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0x116, 4) | inferred |
| 152 | 0x483c18 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x116, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x116, 4) | inferred |
| 153 | 0x483c18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x116, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x116, 4) | inferred |
| 154 | 0x483c18 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x116, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x116, 4) | inferred |
| 155 | 0x483c18 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x483c18 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x483c18 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x55, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0x55, 8) | inferred |
| 158 | 0x483c18 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 159 | 0x483c18 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 160 | 0x483c18 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 161 | 0x483c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000386, 8), (const, 0x3, 8) | inferred |
| 162 | 0x483c18 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 4)) | (unique, 0x10000386, 8) | (unique, 0x1000027a, 8), (const, 0x0, 4) | inferred |
| 163 | 0x483c1c | branch((ram, 0x483c24, 1)) |  | (ram, 0x483c24, 1) | inferred |
| 164 | 0x483c20 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 165 | 0x483c20 | (ram, 0x9beee0, 4) = indirect((ram, 0x9beee0, 4), (const, 0x11b, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (const, 0x11b, 4) | inferred |
| 166 | 0x483c20 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x11b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x11b, 4) | inferred |
| 167 | 0x483c20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11b, 4) | inferred |
| 168 | 0x483c20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11b, 4) | inferred |
| 169 | 0x483c20 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x483c20 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 171 | 0x483c20 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x55, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000029a, 8), (const, 0x55, 8) | inferred |
| 172 | 0x483c20 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 173 | 0x483c20 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 174 | 0x483c20 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 175 | 0x483c20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036e, 8), (const, 0x3, 8) | inferred |
| 176 | 0x483c20 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 4)) | (unique, 0x1000036e, 8) | (unique, 0x100002da, 8), (const, 0x0, 4) | inferred |
| 177 | 0x483c24 | (ram, 0x9beee0, 4) = phi((ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4), (ram, 0x9beee0, 4), (ram, 0x9beee0, 4) | inferred |
| 178 | 0x483c24 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 179 | 0x483c24 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 180 | 0x483c24 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 181 | 0x483c2c | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x483c2c | (ram, 0x9beee0, 4) = copy((ram, 0x9beee0, 4)) | (ram, 0x9beee0, 4) | (ram, 0x9beee0, 4) | inferred |
| 183 | 0x483c2c | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 184 | 0x483c2c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 185 | 0x483c2c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x483b00\n0x483b88"]
    BB1["Block 1\n0x483b88\n0x483b88"]
    BB2["Block 2\n0x483b8c\n0x483b98"]
    BB3["Block 3\n0x483b9c\n0x483ba0"]
    BB4["Block 4\n0x483ba4\n0x483bbc"]
    BB5["Block 5\n0x483bcc\n0x483be4"]
    BB6["Block 6\n0x483c20\n0x483c20"]
    BB7["Block 7\n0x483be8\n0x483c10"]
    BB8["Block 8\n0x483c10\n0x483c10"]
    BB9["Block 9\n0x483c14\n0x483c1c"]
    BB10["Block 10\n0x483bc0\n0x483bc8"]
    BB11["Block 11\n0x483c24\n0x483c2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483b00 | 0x483b88 | 0 | 2 |
| 1 | 0x483b88 | 0x483b88 | 1 | 1 |
| 2 | 0x483b8c | 0x483b98 | 2 | 2 |
| 3 | 0x483b9c | 0x483ba0 | 1 | 2 |
| 4 | 0x483ba4 | 0x483bbc | 1 | 2 |
| 5 | 0x483bcc | 0x483be4 | 3 | 2 |
| 6 | 0x483c20 | 0x483c20 | 1 | 1 |
| 7 | 0x483be8 | 0x483c10 | 1 | 2 |
| 8 | 0x483c10 | 0x483c10 | 1 | 1 |
| 9 | 0x483c14 | 0x483c1c | 2 | 1 |
| 10 | 0x483bc0 | 0x483bc8 | 1 | 1 |
| 11 | 0x483c24 | 0x483c2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x483b00\n0x483b9b"]
    BB1["Block 1\n0x483b9c\n0x483ba3"]
    BB2["Block 2\n0x483ba4\n0x483bbf"]
    BB3["Block 3\n0x483bc0\n0x483bcb"]
    BB4["Block 4\n0x483bcc\n0x483be7"]
    BB5["Block 5\n0x483be8\n0x483c1f"]
    BB6["Block 6\n0x483c20\n0x483c23"]
    BB7["Block 7\n0x483c24\n0x483c2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483b00 | 0x483b9b | 39 |
| 1 | 0x483b9c | 0x483ba3 | 2 |
| 2 | 0x483ba4 | 0x483bbf | 7 |
| 3 | 0x483bc0 | 0x483bcb | 3 |
| 4 | 0x483bcc | 0x483be7 | 7 |
| 5 | 0x483be8 | 0x483c1f | 14 |
| 6 | 0x483c20 | 0x483c23 | 1 |
| 7 | 0x483c24 | 0x483c2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    None_callee[""]
    Update -->|"call"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x483b10` | No | Yes | Update |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x483b90` | No | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x483b9c` | No | Yes | IsTouchDown |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x483bb8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x483be0` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x483bf8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff80` | — | — | INDIRECTION | No | Yes |
| `0x8ad4c0` | — | — | DATA | No | Yes |
| `0x92a968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteer::Update | CWidgetRegionSteer | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteer`

```mermaid
classDiagram
    class CWidgetRegionSteer {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteer()
        CWidgetRegionSteer()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a850`
