# Function: `Update`

> **Qualified Name:** `CWidgetRegionMove::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481f08` |
| **Signature** | `void Update(CWidgetRegionMove * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x481f08` .. `0x4820fb` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:31
DWARF DIE: 3e4828
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionMove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481f08
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: void Update(CWidgetRegionMove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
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
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: double | double
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:31
   DWARF DIE: 3e4828
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionMove * this) */

void __thiscall CWidgetRegionMove::Update(CWidgetRegionMove *this)

{
  int nTouchIndex;
  bool bVar1;
  uint uVar2;
  CPad *pCVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float __x;
  float __y;
  CVector2D CVar7;
  
                    /* Unresolved local var: CVector2D vecMouseToAnchor@[???] */
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  pCVar3 = CPad::GetPad(0);
                    /* Begin: inline void ClampInternalTouchAnchor(CWidgetRegionMove * this)
                       Unresolved local var: float fBackgroundScale@[???] */
  fVar6 = *(float *)(&DAT_0083e380 + (ulong)(pCVar3->bHasJetPack != '\0') * 4);
  fVar4 = (this->super_CWidgetRegion).super_CWidget.m_fScaleX;
  this->m_fTouchLimit = fVar6;
  nTouchIndex = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
  fVar6 = fVar6 * fVar4 * ((float)RsGlobal.screenWidth / 640.0);
  bVar1 = (this->super_CWidgetRegion).super_CWidget.m_bEnabled;
  fVar4 = CWidget::m_vecTouchAnchor[nTouchIndex].x;
  if (CWidget::m_vecTouchAnchor[nTouchIndex].x <= fVar6) {
    fVar4 = fVar6;
  }
  fVar6 = (float)NEON_fminnm(CWidget::m_vecTouchAnchor[nTouchIndex].y,
                             (float)RsGlobal.screenHeight - fVar6);
  (this->m_vecTouchAnchorInternal).x = fVar4;
  (this->m_vecTouchAnchorInternal).y = fVar6;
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
  CVar7 = CTouchInterface::GetTouchPosition((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex)
  ;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
  __x = CVar7.x - (this->m_vecTouchAnchorInternal).x;
  __y = CVar7.y - (this->m_vecTouchAnchorInternal).y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar4 = SQRT(__y * __y + __x * __x);
  fVar6 = this->m_fTouchLimit *
          (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
          ((float)RsGlobal.screenWidth / 640.0);
  if (fVar6 < fVar4) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar4 = 1.0 / (fVar4 / fVar6);
    __x = __x * fVar4;
    __y = __y * fVar4;
  }
  bVar1 = CTouchInterface::IsTouchDown((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  if (bVar1) {
    fVar4 = (this->m_vecTouchAnchorInternal).y;
    (this->m_vecIndicatorOrigin).x = __x + (this->m_vecTouchAnchorInternal).x;
    (this->m_vecIndicatorOrigin).y = __y + fVar4;
  }
                    /* Begin: inline bool operator==(CVector2D * v1, CVector2D * v2) */
  bVar1 = false;
  if ((__y == 0.0) && (bVar1 = false, !NAN(__x))) {
    bVar1 = __x == 0.0;
  }
  if (bVar1) {
    *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  }
  else {
    fVar4 = atan2f(__y,__x);
    fVar4 = fVar4 + 1.5707964;
    *(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = fVar4;
    if (fVar4 < 0.0) {
      *(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = fVar4 + 6.2831855;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481f20` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x10000524, 8)` | Direct function call |
| 1 | `0x481f20` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x481f20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x481f20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x481f20` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x481f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x481f28` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x481f28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x481f28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x481f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x481f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x481f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x481f40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x481f44` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 14 | `0x481f44` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000009c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x481f44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8)` | Load value from memory address |
| 16 | `0x481f44` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x83e380, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x481f44` | **CAST** | `(unique, 0x1000052c, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 18 | `0x481f48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x481f48` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x481f48` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x481f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x481f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 23 | `0x481f54` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x481f54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x481f54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x481f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x481f64` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x481f64` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x481f64` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x481f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x481f64` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x481f64` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x481f6c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 34 | `0x481f70` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 35 | `0x481f74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x481f78` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x481f78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a4, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x481f7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x481f80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8)` | Load value from memory address |
| 40 | `0x481f80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x481f80` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x481f80` | **PTRADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x481f80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x481f80` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x481f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x481f84` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x481f84` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x481f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x481f88` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 50 | `0x481f8c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 51 | `0x481f8c` | **CBRANCH** | `` | `(ram, 0x481f90, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x481f8c` | **COPY** | `(unique, 0x1000051c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 53 | `0x481f8c` | **COPY** | `(unique, 0x10000520, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 54 | `0x481f90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x481f90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000051c, 4), (unique, 0x10000520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x481f94` | **CALLOTHER** | `(unique, 0x10000534, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x481f94` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| 58 | `0x481f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 59 | `0x481f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x481f98` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x481f98` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x481f98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x481f98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x481f98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x481f98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x481f98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x481f98` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x481f98` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x481f98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x481f9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x481f9c` | **CBRANCH** | `` | `(ram, 0x481fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x481fa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 73 | `0x481fa0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x481fa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x481fa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x481fa4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 77 | `0x481fa4` | **CBRANCH** | `` | `(ram, 0x481fd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x481fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8)` | Load value from memory address |
| 79 | `0x481fac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x481fac` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x481fac` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x481fac` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x481fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x481fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x481fbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 86 | `0x481fbc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x481fbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x481fbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x481fc0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 90 | `0x481fc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x481fc0` | **CBRANCH** | `` | `(ram, 0x481fd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x481fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 93 | `0x481fc8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x481fc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x481fc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x481fc8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x481fc8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x481fc8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000019c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x481fc8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x481fc8` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x481fc8` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x481fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000558, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x481fc8` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x481fcc` | **BRANCH** | `` | `(ram, 0x482028, 1)` | Unconditional jump to target address |
| 105 | `0x481fd0` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x481fd0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x481fd0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x481fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000504, 8)` | Load value from memory address |
| 109 | `0x481fd4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x481fd4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x481fd4` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x481fd4` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x481fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x481fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x481fe4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 116 | `0x481fe4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x481fe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x481fe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x481fe8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 120 | `0x481fe8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x481fe8` | **CBRANCH** | `` | `(ram, 0x482024, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x481ff0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x481ff0` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x481ff0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x481ff0` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x481ff0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000020c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x481ff0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x481ff0` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x481ff0` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x481ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000540, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x481ff0` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x481ff8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x481ff8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x481ff8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x481ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x481ffc` | **CALLOTHER** | `(unique, 0x10000548, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x481ffc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000548, 8)` | Type cast without changing bit representation |
| 138 | `0x482004` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 139 | `0x482008` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5020, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 140 | `0x482008` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 141 | `0x48200c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 142 | `0x482014` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 143 | `0x482014` | **CBRANCH** | `` | `(ram, 0x482018, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x482014` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x482018` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 146 | `0x482018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x48201c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 148 | `0x48201c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x48201c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x48201c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x48201c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x48201c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x48201c` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x48201c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000294, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x48201c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x48201c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x48201c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x48201c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000550, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x48201c` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x482020` | **BRANCH** | `` | `(ram, 0x482028, 1)` | Unconditional jump to target address |
| 161 | `0x482024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x482024` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x482024` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x482024` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x482024` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x482024` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x482024` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002f4, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x482024` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x482024` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x482024` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x482024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000538, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x482024` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x482028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x482028` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x482028` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x482028` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x482028` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x482028` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x482028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x48202c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 181 | `0x48202c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x48202c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x48202c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x482030` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 185 | `0x482030` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 186 | `0x482030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x482030` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x482030` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x482030` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x482038` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x10000060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 191 | `0x482038` | **SUBPIECE** | `(unique, 0x10000060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x48203c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x48203c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x48203c` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x48203c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x482040` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x10000068, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 197 | `0x482040` | **SUBPIECE** | `(unique, 0x10000068, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x482044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x482044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x482048` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 201 | `0x48204c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 202 | `0x482050` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 203 | `0x482054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 204 | `0x482054` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x482058` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 206 | `0x48205c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 207 | `0x482060` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 208 | `0x482068` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 209 | `0x482068` | **CBRANCH** | `` | `(ram, 0x482080, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x48206c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 211 | `0x482074` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 212 | `0x482078` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 213 | `0x48207c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 214 | `0x482080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x482080` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x482080` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x482080` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x482080` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x482080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d4, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x482084` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 221 | `0x482084` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x482084` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x482084` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x482088` | **CBRANCH** | `` | `(ram, 0x48209c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 225 | `0x48208c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8)` | Load value from memory address |
| 226 | `0x48208c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x48208c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x48208c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x48208c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x48208c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x482090` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 232 | `0x482094` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 233 | `0x482098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 234 | `0x482098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 235 | `0x482098` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x482098` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x482098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x482098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x482098` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x482098` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x482098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x482098` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x482098` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x482098` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000424, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x48209c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 246 | `0x48209c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x48209c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x48209c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4820a4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 250 | `0x4820a4` | **CBRANCH** | `` | `(ram, 0x4820a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 251 | `0x4820a4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x4820a4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5100, 4)` | Test whether floating-point value is NaN |
| 253 | `0x4820a4` | **CBRANCH** | `` | `(ram, 0x4820a8, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4820a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 255 | `0x4820a4` | **BOOL_NEGATE** | `(unique, 0x10000099, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 256 | `0x4820a8` | **CBRANCH** | `` | `(ram, 0x4820b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4820a8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4820ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x4820ac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4820ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4820ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4820ac` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4820ac` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4820ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044c, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4820ac` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 266 | `0x4820b0` | **BRANCH** | `` | `(ram, 0x4820e8, 1)` | Unconditional jump to target address |
| 267 | `0x4820bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 268 | `0x4820bc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4820bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4820bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4820c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 272 | `0x4820cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 273 | `0x4820d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (register, 0x5000, 4)` | Store value to memory address |
| 274 | `0x4820d0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4820d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4820d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4820d0` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4820d0` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4820d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000474, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4820d0` | **CAST** | `(unique, 0x10000560, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 281 | `0x4820d4` | **CBRANCH** | `` | `(ram, 0x4820e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4820e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 283 | `0x4820e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000568, 8), (register, 0x5000, 4)` | Store value to memory address |
| 284 | `0x4820e4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4820e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4820e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4820e4` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4820e4` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4820e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049c, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4820e4` | **CAST** | `(unique, 0x10000568, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 291 | `0x4820e8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4820e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4820e8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4820f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 295 | `0x4820f8` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 296 | `0x4820f8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 297 | `0x4820f8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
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
| FLOAT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __y | (register, 0x5120, 4) | ? | — | 346 | 1573 | 1227 |
| __y | (register, 0x5120, 4) | ? | — | 236 | 1563 | 1327 |
| __y | (register, 0x5120, 4) | ? | — | 314 | 1563 | 1249 |
| __x | (register, 0x5100, 4) | ? | — | 341 | 1562 | 1221 |
| __x | (register, 0x5100, 4) | ? | — | 225 | 1562 | 1337 |
| __x | (register, 0x5100, 4) | ? | — | 309 | 1562 | 1253 |
| this | (register, 0x4000, 8) | ? | — | 189 | 1909 | 1720 |
| CVar7 | (VARIABLE, 0x0, 8) | ? | — | 206 | 1525 | 1319 |
| nTouchIndex | (unique, 0x4cd00, 4) | ? | — | 95 | 1906 | 1811 |
| uVar2 | (register, 0x4000, 4) | ? | — | 189 | 191 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 494 | 496 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 140 | 169 | 29 |
| bVar1 | (register, 0x101, 1) | ? | — | 397 | 661 | 264 |
| bVar1 | (register, 0x101, 1) | ? | — | 378 | 661 | 283 |
| bVar1 | (register, 0x101, 1) | ? | — | 385 | 661 | 276 |
| bVar1 | (register, 0x101, 1) | ? | — | 393 | 661 | 268 |
| bVar1 | (register, 0x4000, 1) | ? | — | 172 | 175 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 323 | 328 | 5 |
| fVar4 | (unique, 0x1000051c, 4) | ? | — | 1488 | 1907 | 419 |
| fVar4 | (unique, 0x10000520, 4) | ? | — | 1488 | 1908 | 420 |
| fVar4 | (register, 0x5000, 4) | ? | — | 65 | 109 | 44 |
| fVar4 | (register, 0x5000, 4) | ? | — | 550 | 1509 | 959 |
| fVar4 | (register, 0x5000, 4) | ? | — | 527 | 1509 | 982 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1509 | 1510 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 269 | 294 | 25 |
| fVar4 | (register, 0x5000, 4) | ? | — | 304 | 314 | 10 |
| fVar4 | (register, 0x5000, 4) | ? | — | 447 | 1589 | 1142 |
| fVar4 | (register, 0x5000, 4) | ? | — | 439 | 447 | 8 |
| fVar4 | (register, 0x5020, 4) | ? | — | 166 | 1488 | 1322 |
| fVar4 | (register, 0x5020, 4) | ? | — | 336 | 346 | 10 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 1765 | 1734 |
| fVar6 | (register, 0x5000, 4) | ? | — | 122 | 1908 | 1786 |
| fVar6 | (register, 0x5000, 4) | ? | — | 168 | 1911 | 1743 |
| fVar6 | (register, 0x5020, 4) | ? | — | 59 | 122 | 63 |
| fVar6 | (register, 0x5020, 4) | ? | — | 274 | 294 | 20 |
| dVar5 | (register, 0x5000, 8) | ? | — | 526 | 1914 | 1388 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __y | (register, 0x5120, 4) | 0x482080 | FLOAT_ADD@0x482094, FLOAT_EQUAL@0x48209c, CALL@0x4820bc |
| __x | (register, 0x5100, 4) | 0x482080 | FLOAT_ADD@0x482090, FLOAT_NAN@0x4820a4, FLOAT_EQUAL@0x4820a4, CALL@0x4820bc |
| bVar1 | (register, 0x101, 1) | 0x4820a8 | CBRANCH@0x4820a8 |
| fVar4 | (register, 0x5000, 4) | 0x482018 | TRUNC@0x482018 |
| fVar4 | (register, 0x5020, 4) | 0x481f90 | STORE@0x481f98 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 124

## Decompiler AST

Nodes: 620 | Edges: 619

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481f08 | — |
| block_1 | BlockNode | B1 | 0x481f8c | — |
| block_2 | BlockNode | B2 | 0x481f90 | — |
| block_3 | BlockNode | B3 | 0x481fa0 | — |
| block_4 | BlockNode | B4 | 0x481fa8 | — |
| block_5 | BlockNode | B5 | 0x481fd0 | — |
| block_6 | BlockNode | B6 | 0x482024 | — |
| block_7 | BlockNode | B7 | 0x481fec | — |
| block_8 | BlockNode | B8 | 0x482014 | — |
| block_9 | BlockNode | B9 | 0x482018 | — |
| block_10 | BlockNode | B10 | 0x481fc4 | — |
| block_11 | BlockNode | B11 | 0x482028 | — |
| block_12 | BlockNode | B12 | 0x48206c | — |
| block_13 | BlockNode | B13 | 0x482080 | — |
| block_14 | BlockNode | B14 | 0x48208c | — |
| block_15 | BlockNode | B15 | 0x48209c | — |
| block_16 | BlockNode | B16 | 0x4820a4 | — |
| block_17 | BlockNode | B17 | 0x4820a4 | — |
| block_18 | BlockNode | B18 | 0x4820a8 | — |
| block_19 | BlockNode | B19 | 0x4820b4 | — |
| block_20 | BlockNode | B20 | 0x4820d8 | — |
| block_21 | BlockNode | B21 | 0x4820ac | — |
| block_22 | BlockNode | B22 | 0x4820e8 | — |
| stmt_0 | StmtNode | call | 0x481f20 | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x10000524, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x481f20 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x481f20 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x481f20 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x481f20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000524, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x481f28 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x481f28 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x481f28 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x481f28 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | load | 0x481f2c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x481f2c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x481f3c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x481f40 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x481f44 | 13 |
| expr_27 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x481f44 | 14 |
| expr_29 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000009c, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_30 | StmtNode | load | 0x481f44 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000052c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x481f44 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x83e380, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x481f44 | 17 |
| expr_35 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_36 | StmtNode | load | 0x481f48 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x481f48 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x481f48 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x481f48 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | store | 0x481f54 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x481f54 | 23 |
| expr_47 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x481f54 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x481f54 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x481f54 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x481f64 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x481f64 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x481f64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x481f64 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0x84, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x481f64 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x481f64 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x481f6c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x481f70 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x44200000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x481f74 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x481f78 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x481f78 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a4, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_76 | StmtNode | assignment | 0x481f7c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x481f80 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004c4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x481f80 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x481f80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x481f80 | 42 |
| expr_85 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100000ac, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x481f80 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b4, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x481f80 | 44 |
| expr_89 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x481f84 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x481f84 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x481f84 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x481f84 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x59, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x481f88 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x481f8c | 50 |
| expr_101 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x481f8c | 51 |
| expr_103 | ExprNode | None (ram, 0x481f90, 1), (unique, 0x177b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x481f8c | 52 |
| expr_105 | ExprNode | (unique, 0x1000051c, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x481f8c | 53 |
| expr_107 | ExprNode | (unique, 0x10000520, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x481f90 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x481f90 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (unique, 0x1000051c, 4), (unique, 0x10000520, 4) | — | — |
| stmt_112 | StmtNode | call | 0x481f94 | 56 |
| expr_113 | ExprNode | (unique, 0x10000534, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x481f94 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x10000534, 4) | — | — |
| stmt_116 | StmtNode | store | 0x481f98 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | store | 0x481f98 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x481f98 | 60 |
| expr_121 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x481f98 | 61 |
| expr_123 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xa8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x481f98 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x481f98 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x481f98 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x481f98 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x481f98 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x481f98 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x481f98 | 68 |
| expr_137 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x481f98 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x481f9c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x481f9c | 71 |
| expr_143 | ExprNode | None (ram, 0x481fd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x481fa0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x481fa0 | 73 |
| expr_147 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xac, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x481fa0 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xac, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x481fa0 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x481fa4 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x481fa4 | 77 |
| expr_155 | ExprNode | None (ram, 0x481fd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | load | 0x481fac | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004fc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x481fac | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x481fac | 80 |
| expr_161 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x481fac | 81 |
| expr_163 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x481fac | 82 |
| expr_165 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x481fb8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x481fb8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x481fbc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x481fbc | 86 |
| expr_173 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xbd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x481fbc | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x481fbc | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x481fc0 | 89 |
| expr_179 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x481fc0 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x481fc0 | 91 |
| expr_183 | ExprNode | None (ram, 0x481fd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | store | 0x481fc8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x481fc8 | 93 |
| expr_187 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x481fc8 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x481fc8 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x481fc8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x481fc8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x481fc8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000019c, 8), (const, 0x55, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x481fc8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x481fc8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x481fc8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x481fc8 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000558, 8), (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x481fc8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000558, 8) (unique, 0x100001dc, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x481fcc | 104 |
| expr_209 | ExprNode | None (ram, 0x482028, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x481fd0 | 105 |
| expr_211 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x481fd0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x481fd0 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_216 | StmtNode | load | 0x481fd4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000504, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x481fd4 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x481fd4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x481fd4 | 111 |
| expr_223 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x481fd4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x481fe0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x481fe0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x481fe4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x481fe4 | 116 |
| expr_233 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1ee, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x481fe4 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ee, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x481fe4 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ee, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x481fe8 | 119 |
| expr_239 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x481fe8 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x481fe8 | 121 |
| expr_243 | ExprNode | None (ram, 0x482024, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | load | 0x481ff0 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x481ff0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x481ff0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x481ff0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x481ff0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000020c, 8), (const, 0x55, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x481ff0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x481ff0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x481ff0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x481ff0 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000540, 8), (const, 0x3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x481ff0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000540, 8) (unique, 0x1000024c, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x481ff8 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x481ff8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x481ff8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x481ff8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026c, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | call | 0x481ffc | 136 |
| expr_273 | ExprNode | (unique, 0x10000548, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x481ffc | 137 |
| expr_275 | ExprNode | (register, 0x5000, 8) (unique, 0x10000548, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x482004 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x482008 | 139 |
| expr_279 | ExprNode | (unique, 0x190d00, 8) (register, 0x5020, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x482008 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x190d00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48200c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x482014 | 142 |
| expr_285 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x482014 | 143 |
| expr_287 | ExprNode | None (ram, 0x482018, 1), (unique, 0x177b00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x482014 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x482018 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x482018 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x48201c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x48201c | 148 |
| expr_297 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48201c | 149 |
| expr_299 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x22a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48201c | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48201c | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x22a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48201c | 152 |
| expr_305 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x48201c | 153 |
| expr_307 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x48201c | 154 |
| expr_309 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000294, 8), (const, 0x55, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x48201c | 155 |
| expr_311 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x48201c | 156 |
| expr_313 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x48201c | 157 |
| expr_315 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x48201c | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000550, 8), (const, 0x3, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x48201c | 159 |
| expr_319 | ExprNode | (unique, 0x10000550, 8) (unique, 0x100002d4, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x482020 | 160 |
| expr_321 | ExprNode | None (ram, 0x482028, 1) | — | — |
| stmt_322 | StmtNode | store | 0x482024 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x482024 | 162 |
| expr_325 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x22f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x482024 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x482024 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x22f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x482024 | 165 |
| expr_331 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x482024 | 166 |
| expr_333 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x482024 | 167 |
| expr_335 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002f4, 8), (const, 0x55, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x482024 | 168 |
| expr_337 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x482024 | 169 |
| expr_339 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x482024 | 170 |
| expr_341 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x482024 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000538, 8), (const, 0x3, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x482024 | 172 |
| expr_345 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000334, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | load | 0x482028 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x482028 | 174 |
| expr_349 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x482028 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x482028 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x482028 | 177 |
| expr_355 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x482028 | 178 |
| expr_357 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x482028 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000354, 8), (const, 0x84, 8) | — | — |
| stmt_360 | StmtNode | call | 0x48202c | 180 |
| expr_361 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x48202c | 181 |
| expr_363 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xce, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x48202c | 182 |
| expr_365 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xce, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x48202c | 183 |
| expr_367 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xce, 4) | — | — |
| stmt_368 | StmtNode | load | 0x482030 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000374, 8) | — | — |
| stmt_370 | StmtNode | load | 0x482030 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x482030 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x482030 | 187 |
| expr_375 | ExprNode | (unique, 0x10000374, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x482030 | 188 |
| expr_377 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x482030 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000037c, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x482038 | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (unique, 0x10000060, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x482038 | 191 |
| expr_383 | ExprNode | (unique, 0x10000060, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | load | 0x48203c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x48203c | 193 |
| expr_387 | ExprNode | (unique, 0x10000394, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x48203c | 194 |
| expr_389 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48203c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a4, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x482040 | 196 |
| expr_393 | ExprNode | (register, 0x5120, 4) (unique, 0x10000068, 4), (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x482040 | 197 |
| expr_395 | ExprNode | (unique, 0x10000068, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_396 | StmtNode | load | 0x482044 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x482044 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x482048 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x48204c | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x44200000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x482050 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x482054 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x482054 | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x482058 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x48205c | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x482060 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x482068 | 208 |
| expr_417 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x482068 | 209 |
| expr_419 | ExprNode | None (ram, 0x482080, 1), (unique, 0x2b00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x48206c | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x482074 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x482078 | 212 |
| expr_425 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x48207c | 213 |
| expr_427 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | load | 0x482080 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x482080 | 215 |
| expr_431 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x482080 | 216 |
| expr_433 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x482080 | 217 |
| expr_435 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x482080 | 218 |
| expr_437 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x482080 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d4, 8), (const, 0x84, 8) | — | — |
| stmt_440 | StmtNode | call | 0x482084 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x482084 | 221 |
| expr_443 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x143, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x482084 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x143, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x482084 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x143, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x482088 | 224 |
| expr_449 | ExprNode | None (ram, 0x48209c, 1), (register, 0x4000, 1) | — | — |
| stmt_450 | StmtNode | load | 0x48208c | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003f4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x48208c | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x48208c | 227 |
| expr_455 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x48208c | 228 |
| expr_457 | ExprNode | (unique, 0x100003f4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x48208c | 229 |
| expr_459 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x48208c | 230 |
| expr_461 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003fc, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x482090 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x482094 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_466 | StmtNode | store | 0x482098 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5000, 4) | — | — |
| stmt_468 | StmtNode | store | 0x482098 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x482098 | 235 |
| expr_471 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x160, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x482098 | 236 |
| expr_473 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x162, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x482098 | 237 |
| expr_475 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x160, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481f20 | (ram, 0x3235c0, 8)((unique, 0x10000524, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x10000524, 8) | inferred |
| 1 | 0x481f20 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1b, 4) | inferred |
| 2 | 0x481f20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x481f20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b, 4) | inferred |
| 4 | 0x481f20 | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x481f28 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 6 | 0x481f28 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x481f28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x481f28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x481f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x481f2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 11 | 0x481f3c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x481f40 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 13 | 0x481f44 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x481f44 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000009c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000009c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 15 | 0x481f44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000052c, 8) | exact |
| 16 | 0x481f44 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x83e380, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x83e380, 8) | inferred |
| 17 | 0x481f44 | (unique, 0x1000052c, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1a5600, 8) | inferred |
| 18 | 0x481f48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x481f48 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x481f48 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 21 | 0x481f48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x20, 8) | inferred |
| 22 | 0x481f54 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 23 | 0x481f54 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x481f54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x481f54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x481f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 27 | 0x481f64 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x481f64 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x481f64 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x481f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0x84, 8) | inferred |
| 31 | 0x481f64 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 32 | 0x481f64 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 33 | 0x481f6c | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 34 | 0x481f70 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x44200000, 4) | inferred |
| 35 | 0x481f74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x481f78 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 37 | 0x481f78 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a4, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x481f7c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x481f80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004c4, 8) | exact |
| 40 | 0x481f80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x481f80 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 42 | 0x481f80 | (unique, 0x100004b4, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x481f80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b4, 8), (const, 0x4, 8) | inferred |
| 44 | 0x481f80 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 45 | 0x481f84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x481f84 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x481f84 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x481f84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x59, 8) | inferred |
| 49 | 0x481f88 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 50 | 0x481f8c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x481f8c | if ((unique, 0x177b00, 1)) goto (ram, 0x481f90, 1) |  | (ram, 0x481f90, 1), (unique, 0x177b00, 1) | inferred |
| 52 | 0x481f8c | (unique, 0x1000051c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000051c, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x481f8c | (unique, 0x10000520, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000520, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x481f90 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x481f90 | (register, 0x5020, 4) = phi((unique, 0x1000051c, 4), (unique, 0x10000520, 4)) | (register, 0x5020, 4) | (unique, 0x1000051c, 4), (unique, 0x10000520, 4) | inferred |
| 56 | 0x481f94 | (unique, 0x10000534, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x10000534, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x481f94 | (register, 0x5000, 4) = cast((unique, 0x10000534, 4)) | (register, 0x5000, 4) | (unique, 0x10000534, 4) | inferred |
| 58 | 0x481f98 | *((unique, 0x1000015c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x5020, 4) | exact |
| 59 | 0x481f98 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 60 | 0x481f98 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa6, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa6, 4) | inferred |
| 61 | 0x481f98 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xa8, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xa8, 4) | inferred |
| 62 | 0x481f98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 63 | 0x481f98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa8, 4) | inferred |
| 64 | 0x481f98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 65 | 0x481f98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa8, 4) | inferred |
| 66 | 0x481f98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 67 | 0x481f98 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x481f98 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 69 | 0x481f98 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 70 | 0x481f9c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x481f9c | if ((unique, 0x31500, 1)) goto (ram, 0x481fd0, 1) |  | (ram, 0x481fd0, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x481fa0 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x4cd00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | inferred |
| 73 | 0x481fa0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xac, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xac, 4) | inferred |
| 74 | 0x481fa0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xac, 4) | inferred |
| 75 | 0x481fa0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xac, 4) | inferred |
| 76 | 0x481fa4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 77 | 0x481fa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x481fd0, 1) |  | (ram, 0x481fd0, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x481fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004fc, 8) | exact |
| 79 | 0x481fac | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 80 | 0x481fac | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x481fac | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 82 | 0x481fac | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 83 | 0x481fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x481fb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 85 | 0x481fbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 86 | 0x481fbc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbd, 4) | inferred |
| 87 | 0x481fbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbd, 4) | inferred |
| 88 | 0x481fbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbd, 4) | inferred |
| 89 | 0x481fc0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 90 | 0x481fc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x481fc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x481fd0, 1) |  | (ram, 0x481fd0, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x481fc8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 93 | 0x481fc8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xc8, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xc8, 4) | inferred |
| 94 | 0x481fc8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc8, 4) | inferred |
| 95 | 0x481fc8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc8, 4) | inferred |
| 96 | 0x481fc8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x481fc8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x481fc8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x55, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000019c, 8), (const, 0x55, 8) | inferred |
| 99 | 0x481fc8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 100 | 0x481fc8 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 101 | 0x481fc8 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 102 | 0x481fc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000558, 8), (const, 0x3, 8) | inferred |
| 103 | 0x481fc8 | (unique, 0x10000558, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 4)) | (unique, 0x10000558, 8) | (unique, 0x100001dc, 8), (const, 0x0, 4) | inferred |
| 104 | 0x481fcc | branch((ram, 0x482028, 1)) |  | (ram, 0x482028, 1) | inferred |
| 105 | 0x481fd0 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 106 | 0x481fd0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 107 | 0x481fd0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 108 | 0x481fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000504, 8) | exact |
| 109 | 0x481fd4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 110 | 0x481fd4 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x481fd4 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 112 | 0x481fd4 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 113 | 0x481fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x481fe0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 115 | 0x481fe4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 116 | 0x481fe4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1ee, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1ee, 4) | inferred |
| 117 | 0x481fe4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ee, 4) | inferred |
| 118 | 0x481fe4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ee, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ee, 4) | inferred |
| 119 | 0x481fe8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 120 | 0x481fe8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x481fe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x482024, 1) |  | (ram, 0x482024, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x481ff0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x481ff0 | (register, 0x5000, 8) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 8) | (register, 0x5000, 1) | inferred |
| 124 | 0x481ff0 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x481ff0 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 126 | 0x481ff0 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x55, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000020c, 8), (const, 0x55, 8) | inferred |
| 127 | 0x481ff0 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 128 | 0x481ff0 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 129 | 0x481ff0 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 130 | 0x481ff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000540, 8), (const, 0x3, 8) | inferred |
| 131 | 0x481ff0 | (unique, 0x10000540, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 4)) | (unique, 0x10000540, 8) | (unique, 0x1000024c, 8), (const, 0x0, 4) | inferred |
| 132 | 0x481ff8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x481ff8 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x481ff8 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x481ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026c, 8), (const, 0x28, 8) | inferred |
| 136 | 0x481ffc | (unique, 0x10000548, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x10000548, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 137 | 0x481ffc | (register, 0x5000, 8) = cast((unique, 0x10000548, 8)) | (register, 0x5000, 8) | (unique, 0x10000548, 8) | inferred |
| 138 | 0x482004 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 139 | 0x482008 | (unique, 0x190d00, 8) = float_mult((register, 0x5020, 8), (ram, 0x9d8df0, 8)) | (unique, 0x190d00, 8) | (register, 0x5020, 8), (ram, 0x9d8df0, 8) | inferred |
| 140 | 0x482008 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (unique, 0x190d00, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x190d00, 8) | inferred |
| 141 | 0x48200c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 142 | 0x482014 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x482014 | if ((unique, 0x177b00, 1)) goto (ram, 0x482018, 1) |  | (ram, 0x482018, 1), (unique, 0x177b00, 1) | inferred |
| 144 | 0x482014 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x482018 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x482018 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x48201c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 148 | 0x48201c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 149 | 0x48201c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x22a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x22a, 4) | inferred |
| 150 | 0x48201c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22a, 4) | inferred |
| 151 | 0x48201c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22a, 4) | inferred |
| 152 | 0x48201c | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x48201c | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 154 | 0x48201c | (unique, 0x100002a4, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x55, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000294, 8), (const, 0x55, 8) | inferred |
| 155 | 0x48201c | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 156 | 0x48201c | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 157 | 0x48201c | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 158 | 0x48201c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000550, 8), (const, 0x3, 8) | inferred |
| 159 | 0x48201c | (unique, 0x10000550, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 4)) | (unique, 0x10000550, 8) | (unique, 0x100002d4, 8), (const, 0x0, 4) | inferred |
| 160 | 0x482020 | branch((ram, 0x482028, 1)) |  | (ram, 0x482028, 1) | inferred |
| 161 | 0x482024 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 162 | 0x482024 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x22f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x22f, 4) | inferred |
| 163 | 0x482024 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22f, 4) | inferred |
| 164 | 0x482024 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22f, 4) | inferred |
| 165 | 0x482024 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x482024 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 167 | 0x482024 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x55, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002f4, 8), (const, 0x55, 8) | inferred |
| 168 | 0x482024 | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 169 | 0x482024 | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 170 | 0x482024 | (unique, 0x10000334, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 171 | 0x482024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000538, 8), (const, 0x3, 8) | inferred |
| 172 | 0x482024 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 4)) | (unique, 0x10000538, 8) | (unique, 0x10000334, 8), (const, 0x0, 4) | inferred |
| 173 | 0x482028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x482028 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 175 | 0x482028 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 176 | 0x482028 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 177 | 0x482028 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x482028 | (unique, 0x10000354, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 179 | 0x482028 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8), (const, 0x84, 8) | inferred |
| 180 | 0x48202c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 181 | 0x48202c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xce, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xce, 4) | inferred |
| 182 | 0x48202c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xce, 4) | inferred |
| 183 | 0x48202c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xce, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xce, 4) | inferred |
| 184 | 0x482030 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000374, 8) | exact |
| 185 | 0x482030 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 186 | 0x482030 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 187 | 0x482030 | (unique, 0x10000374, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 188 | 0x482030 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 189 | 0x482030 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037c, 8), (const, 0x4, 8) | inferred |
| 190 | 0x482038 | (register, 0x5100, 4) = float_sub((unique, 0x10000060, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (unique, 0x10000060, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x482038 | (unique, 0x10000060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x10000060, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 192 | 0x48203c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x48203c | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x48203c | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 195 | 0x48203c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a4, 8), (const, 0x20, 8) | inferred |
| 196 | 0x482040 | (register, 0x5120, 4) = float_sub((unique, 0x10000068, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (unique, 0x10000068, 4), (register, 0x5060, 4) | inferred |
| 197 | 0x482040 | (unique, 0x10000068, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x10000068, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 198 | 0x482044 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x482044 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 200 | 0x482048 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 201 | 0x48204c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x44200000, 4) | inferred |
| 202 | 0x482050 | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 203 | 0x482054 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 204 | 0x482054 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x482058 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x48205c | (register, 0x5000, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 207 | 0x482060 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 208 | 0x482068 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x482068 | if ((unique, 0x2b00, 1)) goto (ram, 0x482080, 1) |  | (ram, 0x482080, 1), (unique, 0x2b00, 1) | inferred |
| 210 | 0x48206c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 211 | 0x482074 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x482078 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x48207c | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x482080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x482080 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 216 | 0x482080 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 217 | 0x482080 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x482080 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 219 | 0x482080 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d4, 8), (const, 0x84, 8) | inferred |
| 220 | 0x482084 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 221 | 0x482084 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x143, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x143, 4) | inferred |
| 222 | 0x482084 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x143, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x143, 4) | inferred |
| 223 | 0x482084 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x143, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x143, 4) | inferred |
| 224 | 0x482088 | if ((register, 0x4000, 1)) goto (ram, 0x48209c, 1) |  | (ram, 0x48209c, 1), (register, 0x4000, 1) | inferred |
| 225 | 0x48208c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003f4, 8) | exact |
| 226 | 0x48208c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x48208c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 228 | 0x48208c | (unique, 0x100003f4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 229 | 0x48208c | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 230 | 0x48208c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003fc, 8), (const, 0x4, 8) | inferred |
| 231 | 0x482090 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x482094 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 233 | 0x482098 | *((unique, 0x1000041c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5000, 4) | exact |
| 234 | 0x482098 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 235 | 0x482098 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x160, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x160, 4) | inferred |
| 236 | 0x482098 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x162, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x162, 4) | inferred |
| 237 | 0x482098 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x160, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x160, 4) | inferred |
| 238 | 0x482098 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x162, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x162, 4) | inferred |
| 239 | 0x482098 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x160, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x160, 4) | inferred |
| 240 | 0x482098 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x162, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x162, 4) | inferred |
| 241 | 0x482098 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 242 | 0x482098 | (unique, 0x1000041c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 243 | 0x482098 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 244 | 0x482098 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000424, 8), (const, 0x4, 8) | inferred |
| 245 | 0x48209c | (register, 0x101, 1) = float_equal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 246 | 0x48209c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 247 | 0x48209c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 248 | 0x48209c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 249 | 0x4820a4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 250 | 0x4820a4 | if ((register, 0x101, 1)) goto (ram, 0x4820a8, 1) |  | (ram, 0x4820a8, 1), (register, 0x101, 1) | inferred |
| 251 | 0x4820a4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x4820a4 | (unique, 0x1b500, 1) = float_nan((register, 0x5100, 4)) | (unique, 0x1b500, 1) | (register, 0x5100, 4) | inferred |
| 253 | 0x4820a4 | if ((unique, 0x10000099, 1)) goto (ram, 0x4820a8, 1) |  | (ram, 0x4820a8, 1), (unique, 0x10000099, 1) | inferred |
| 254 | 0x4820a4 | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 255 | 0x4820a4 | (unique, 0x10000099, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000099, 1) | (unique, 0x1b500, 1) | inferred |
| 256 | 0x4820a8 | if ((register, 0x101, 1)) goto (ram, 0x4820b4, 1) |  | (ram, 0x4820b4, 1), (register, 0x101, 1) | inferred |
| 257 | 0x4820a8 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 258 | 0x4820ac | *((unique, 0x10000570, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 4) | exact |
| 259 | 0x4820ac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x190, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x190, 4) | inferred |
| 260 | 0x4820ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x190, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x190, 4) | inferred |
| 261 | 0x4820ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x190, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x190, 4) | inferred |
| 262 | 0x4820ac | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4820ac | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4820ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044c, 8), (const, 0xa4, 8) | inferred |
| 265 | 0x4820ac | (unique, 0x10000570, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000570, 8) | (unique, 0xc000, 8) | inferred |
| 266 | 0x4820b0 | branch((ram, 0x4820e8, 1)) |  | (ram, 0x4820e8, 1) | inferred |
| 267 | 0x4820bc | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 268 | 0x4820bc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1b7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1b7, 4) | inferred |
| 269 | 0x4820bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b7, 4) | inferred |
| 270 | 0x4820bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b7, 4) | inferred |
| 271 | 0x4820c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 272 | 0x4820cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 273 | 0x4820d0 | *((unique, 0x10000560, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (register, 0x5000, 4) | exact |
| 274 | 0x4820d0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1d2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1d2, 4) | inferred |
| 275 | 0x4820d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d2, 4) | inferred |
| 276 | 0x4820d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d2, 4) | inferred |
| 277 | 0x4820d0 | (unique, 0x10000464, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x4820d0 | (unique, 0x10000474, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4820d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000474, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000474, 8), (const, 0xa4, 8) | inferred |
| 280 | 0x4820d0 | (unique, 0x10000560, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000560, 8) | (unique, 0xc000, 8) | inferred |
| 281 | 0x4820d4 | if ((register, 0x100, 1)) goto (ram, 0x4820e8, 1) |  | (ram, 0x4820e8, 1), (register, 0x100, 1) | inferred |
| 282 | 0x4820e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 283 | 0x4820e4 | *((unique, 0x10000568, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000568, 8), (register, 0x5000, 4) | exact |
| 284 | 0x4820e4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1e2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1e2, 4) | inferred |
| 285 | 0x4820e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e2, 4) | inferred |
| 286 | 0x4820e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e2, 4) | inferred |
| 287 | 0x4820e4 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4820e4 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4820e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049c, 8), (const, 0xa4, 8) | inferred |
| 290 | 0x4820e4 | (unique, 0x10000568, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000568, 8) | (unique, 0xc000, 8) | inferred |
| 291 | 0x4820e8 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 292 | 0x4820e8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 293 | 0x4820e8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 294 | 0x4820f8 | return  |  | (const, 0x0, 8) | inferred |
| 295 | 0x4820f8 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 296 | 0x4820f8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 297 | 0x4820f8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x481f08\n0x481f8c"]
    BB1["Block 1\n0x481f8c\n0x481f8c"]
    BB2["Block 2\n0x481f90\n0x481f9c"]
    BB3["Block 3\n0x481fa0\n0x481fa4"]
    BB4["Block 4\n0x481fa8\n0x481fc0"]
    BB5["Block 5\n0x481fd0\n0x481fe8"]
    BB6["Block 6\n0x482024\n0x482024"]
    BB7["Block 7\n0x481fec\n0x482014"]
    BB8["Block 8\n0x482014\n0x482014"]
    BB9["Block 9\n0x482018\n0x482020"]
    BB10["Block 10\n0x481fc4\n0x481fcc"]
    BB11["Block 11\n0x482028\n0x482068"]
    BB12["Block 12\n0x48206c\n0x48207c"]
    BB13["Block 13\n0x482080\n0x482088"]
    BB14["Block 14\n0x48208c\n0x482098"]
    BB15["Block 15\n0x48209c\n0x4820a4"]
    BB16["Block 16\n0x4820a4\n0x4820a4"]
    BB17["Block 17\n0x4820a4\n0x4820a4"]
    BB18["Block 18\n0x4820a8\n0x4820a8"]
    BB19["Block 19\n0x4820b4\n0x4820d4"]
    BB20["Block 20\n0x4820d8\n0x4820e4"]
    BB21["Block 21\n0x4820ac\n0x4820b0"]
    BB22["Block 22\n0x4820e8\n0x4820f8"]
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
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481f08 | 0x481f8c | 0 | 2 |
| 1 | 0x481f8c | 0x481f8c | 1 | 1 |
| 2 | 0x481f90 | 0x481f9c | 2 | 2 |
| 3 | 0x481fa0 | 0x481fa4 | 1 | 2 |
| 4 | 0x481fa8 | 0x481fc0 | 1 | 2 |
| 5 | 0x481fd0 | 0x481fe8 | 3 | 2 |
| 6 | 0x482024 | 0x482024 | 1 | 1 |
| 7 | 0x481fec | 0x482014 | 1 | 2 |
| 8 | 0x482014 | 0x482014 | 1 | 1 |
| 9 | 0x482018 | 0x482020 | 2 | 1 |
| 10 | 0x481fc4 | 0x481fcc | 1 | 1 |
| 11 | 0x482028 | 0x482068 | 3 | 2 |
| 12 | 0x48206c | 0x48207c | 1 | 1 |
| 13 | 0x482080 | 0x482088 | 2 | 2 |
| 14 | 0x48208c | 0x482098 | 1 | 1 |
| 15 | 0x48209c | 0x4820a4 | 2 | 2 |
| 16 | 0x4820a4 | 0x4820a4 | 1 | 2 |
| 17 | 0x4820a4 | 0x4820a4 | 1 | 1 |
| 18 | 0x4820a8 | 0x4820a8 | 3 | 2 |
| 19 | 0x4820b4 | 0x4820d4 | 1 | 2 |
| 20 | 0x4820d8 | 0x4820e4 | 1 | 1 |
| 21 | 0x4820ac | 0x4820b0 | 1 | 1 |
| 22 | 0x4820e8 | 0x4820f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x481f08\n0x481f9f"]
    BB1["Block 1\n0x481fa0\n0x481fa7"]
    BB2["Block 2\n0x481fa8\n0x481fc3"]
    BB3["Block 3\n0x481fc4\n0x481fcf"]
    BB4["Block 4\n0x481fd0\n0x481feb"]
    BB5["Block 5\n0x481fec\n0x482023"]
    BB6["Block 6\n0x482024\n0x482027"]
    BB7["Block 7\n0x482028\n0x48206b"]
    BB8["Block 8\n0x48206c\n0x48207f"]
    BB9["Block 9\n0x482080\n0x48208b"]
    BB10["Block 10\n0x48208c\n0x48209b"]
    BB11["Block 11\n0x48209c\n0x4820ab"]
    BB12["Block 12\n0x4820ac\n0x4820b3"]
    BB13["Block 13\n0x4820b4\n0x4820d7"]
    BB14["Block 14\n0x4820d8\n0x4820e7"]
    BB15["Block 15\n0x4820e8\n0x4820fb"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481f08 | 0x481f9f | 38 |
| 1 | 0x481fa0 | 0x481fa7 | 2 |
| 2 | 0x481fa8 | 0x481fc3 | 7 |
| 3 | 0x481fc4 | 0x481fcf | 3 |
| 4 | 0x481fd0 | 0x481feb | 7 |
| 5 | 0x481fec | 0x482023 | 14 |
| 6 | 0x482024 | 0x482027 | 1 |
| 7 | 0x482028 | 0x48206b | 17 |
| 8 | 0x48206c | 0x48207f | 5 |
| 9 | 0x482080 | 0x48208b | 3 |
| 10 | 0x48208c | 0x48209b | 4 |
| 11 | 0x48209c | 0x4820ab | 4 |
| 12 | 0x4820ac | 0x4820b3 | 2 |
| 13 | 0x4820b4 | 0x4820d7 | 9 |
| 14 | 0x4820d8 | 0x4820e7 | 4 |
| 15 | 0x4820e8 | 0x4820fb | 5 |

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
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 18 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionMove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| global_write | addr: (unique, 0x1000041c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000570, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0x10000568, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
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
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x481f20` | No | Yes | Update |
| `GetPad` | `CPad` | `0x32fa20` | `0x481f28` | No | Yes | GetPad |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x481f94` | No | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x481fa0` | No | Yes | IsTouchDown |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x481fbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x481fe4` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x481ffc` | No | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x48202c` | No | Yes | GetTouchPosition |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x482084` | No | Yes | IsTouchDown |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4820bc` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe28` | — | — | INDIRECTION | No | Yes |
| `0x8acf70` | — | — | DATA | No | Yes |
| `0x92a278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionMove::Update | CWidgetRegionMove | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
