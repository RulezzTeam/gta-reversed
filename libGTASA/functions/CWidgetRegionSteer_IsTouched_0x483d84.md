# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionSteer::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483d84` |
| **Signature** | `bool IsTouched(CWidgetRegionSteer * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x483d84` .. `0x483f2b` |

## Function Metadata

**Comment:**

WidgetRegionSteer.cpp:91
DWARF DIE: 404051
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetRegionSteer * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483d84
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: bool IsTouched(CWidgetRegionSteer * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 * TYPE: float | float
 * TYPE: bool | bool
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
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* WidgetRegionSteer.cpp:91
   DWARF DIE: 404051
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionSteer * this, CVector2D * pVecOut) */

bool __thiscall CWidgetRegionSteer::IsTouched(CWidgetRegionSteer *this,CVector2D *pVecOut)

{
  float *pfValueOut;
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  CVector2D CVar6;
  
                    /* Unresolved local var: CVector2D vecMouseToAnchor@[???] */
  bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_STEER_X);
  if ((bVar1) || (bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_STEER_Y), bVar1)) {
    CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_X,&pVecOut->x);
    pfValueOut = &pVecOut->y;
    if (pVecOut == (CVector2D *)0x0) {
      pfValueOut = (float *)0x0;
    }
    CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_Y,pfValueOut);
    bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_X,(float *)0x0);
    if ((bVar1) || (bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_Y,(float *)0x0), bVar1)) {
      if (pVecOut != (CVector2D *)0x0) {
        pVecOut->x = pVecOut->x * 128.0;
        pVecOut->y = pVecOut->y * 128.0;
      }
      return true;
    }
  }
  CVar6 = CTouchInterface::GetTouchPosition((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex)
  ;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
  fVar4 = CVar6.x - (this->m_vecTouchAnchorInternal).x;
  fVar5 = CVar6.y - (this->m_vecTouchAnchorInternal).y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4);
  fVar3 = *(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 *
          (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
          ((float)RsGlobal.screenWidth / 640.0);
  if (fVar3 < fVar2) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar2 = 1.0 / (fVar2 / fVar3);
    fVar4 = fVar4 * fVar2;
    fVar5 = fVar5 * fVar2;
  }
  bVar1 = CTouchInterface::IsTouchDown((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  if (bVar1) {
    fVar2 = (this->m_vecTouchAnchorInternal).y;
    (this->m_vecIndicatorOrigin).x = fVar4 + (this->m_vecTouchAnchorInternal).x;
    (this->m_vecIndicatorOrigin).y = fVar5 + fVar2;
  }
  if (pVecOut != (CVector2D *)0x0) {
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    fVar2 = (this->m_vecIndicatorOrigin).y;
    fVar4 = (this->m_vecTouchAnchorInternal).y;
                    /* Begin: inline CVector2D operator/(CVector2D * v, float f) */
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
    fVar3 = 1.0 / (*(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 *
                  (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
                  ((float)RsGlobal.screenWidth / 640.0));
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
    pVecOut->x = ((this->m_vecIndicatorOrigin).x - (this->m_vecTouchAnchorInternal).x) * fVar3 *
                 128.0;
    pVecOut->y = (fVar2 - fVar4) * fVar3 * 128.0;
  }
  bVar1 = CWidget::IsTouched((CWidget *)this,pVecOut);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483da8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x18, 4)` | Direct function call |
| 1 | `0x483da8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x483dac` | **CBRANCH** | `` | `(ram, 0x483dbc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x483db4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x19, 4)` | Direct function call |
| 4 | `0x483db4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x483db8` | **CBRANCH** | `` | `(ram, 0x483e34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x483dbc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x483dc4` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x10000259, 8)` | Direct function call |
| 8 | `0x483dc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x483dc4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x483dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x483dcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x483dd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x483dd0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x483dd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x483dd8` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x19, 4), (unique, 0x3b500, 8)` | Direct function call |
| 16 | `0x483dd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x483de4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x18, 4), (const, 0x0, 8)` | Direct function call |
| 18 | `0x483de4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x483de8` | **CBRANCH** | `` | `(ram, 0x483dfc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x483df4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x19, 4), (const, 0x0, 8)` | Direct function call |
| 21 | `0x483df4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x483df8` | **CBRANCH** | `` | `(ram, 0x483e34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x483dfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x483dfc` | **CBRANCH** | `` | `(ram, 0x483e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x483dfc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x483e08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 27 | `0x483e08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x483e08` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x483e08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x483e0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 31 | `0x483e10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 32 | `0x483e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x483e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x483e14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x483e14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x483e14` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x483e14` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x483e18` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x483e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x483e30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x483e30` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 42 | `0x483e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x483e34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x483e34` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x483e34` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x483e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x483e38` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 48 | `0x483e38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x483e38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x483e38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x483e40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 52 | `0x483e40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x483e40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x483e40` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x483e40` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x483e40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x483e44` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x483e44` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x483e44` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x483e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x483e54` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 62 | `0x483e5c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 63 | `0x483e60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 64 | `0x483e60` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x483e60` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x483e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x483e60` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 68 | `0x483e64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 69 | `0x483e68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 70 | `0x483e6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x483e70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 72 | `0x483e74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 73 | `0x483e74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x483e78` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 75 | `0x483e7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x483e84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 77 | `0x483e84` | **CBRANCH** | `` | `(ram, 0x483e9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x483e88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 79 | `0x483e90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 80 | `0x483e94` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x483e98` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x483e9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x483e9c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x483e9c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x483e9c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x483e9c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x483e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x483ea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 89 | `0x483ea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x483ea4` | **CBRANCH** | `` | `(ram, 0x483eb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 91 | `0x483ea8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 92 | `0x483ea8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x483ea8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x483ea8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x483ea8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x483ea8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x483eac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 98 | `0x483eb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 99 | `0x483eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x483eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 101 | `0x483eb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x483eb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x483eb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x483eb4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x483eb4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x483eb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x483eb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x483eb8` | **CBRANCH** | `` | `(ram, 0x483f0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x483eb8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x483ebc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 111 | `0x483ebc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 112 | `0x483ebc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x483ebc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x483ebc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x483ebc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x483ec0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 117 | `0x483ec0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x483ec0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x483ec0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x483ec0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x483ec0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000161, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x483ecc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 123 | `0x483ed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x483ed0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x483ed0` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x483ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x483ed4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 128 | `0x483ed8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 129 | `0x483edc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 130 | `0x483edc` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x483edc` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x483edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x483edc` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 134 | `0x483ee0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x44200000, 4)` | Floating-point division |
| 135 | `0x483ee4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 136 | `0x483eec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 137 | `0x483ef4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 138 | `0x483ef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 139 | `0x483efc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 140 | `0x483f00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 141 | `0x483f04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 142 | `0x483f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x483f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 144 | `0x483f08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x483f08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x483f08` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x483f08` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x483f0c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x483f28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x10000271, 8), (register, 0x4008, 8)` | Direct function call |
| 150 | `0x483f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 151 | `0x483f28` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 152 | `0x483f28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x483f28` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 154 | `0x483f28` | **CAST** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1457 | 1517 | 60 |
| fVar2 | (register, 0x5000, 4) | ? | — | 243 | 268 | 25 |
| fVar2 | (register, 0x5000, 4) | ? | — | 278 | 288 | 10 |
| fVar2 | (register, 0x5020, 4) | ? | — | 310 | 320 | 10 |
| fVar2 | (register, 0x5020, 4) | ? | — | 338 | 373 | 35 |
| bVar1 | (register, 0x4000, 1) | ? | — | 33 | 38 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 83 | 88 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 92 | 97 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 297 | 302 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 476 | 652 | 176 |
| pfValueOut | (unique, 0x23700, 8) | ? | — | 527 | 1452 | 925 |
| pfValueOut | (unique, 0x3b500, 8) | ? | — | 77 | 527 | 450 |
| pfValueOut | (unique, 0x3b500, 8) | ? | — | 73 | 527 | 454 |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 170 | 505 | 335 |
| fVar5 | (register, 0x5140, 4) | ? | — | 320 | 1310 | 990 |
| fVar5 | (register, 0x5140, 4) | ? | — | 210 | 1310 | 1100 |
| fVar5 | (register, 0x5140, 4) | ? | — | 288 | 1310 | 1022 |
| fVar4 | (register, 0x5060, 4) | ? | — | 350 | 373 | 23 |
| fVar4 | (register, 0x5120, 4) | ? | — | 315 | 1306 | 991 |
| fVar4 | (register, 0x5120, 4) | ? | — | 199 | 1306 | 1107 |
| fVar4 | (register, 0x5120, 4) | ? | — | 283 | 1306 | 1023 |
| pVecOut | (register, 0x4008, 8) | ? | — | 65 | 1514 | 1449 |
| fVar3 | (register, 0x5020, 4) | ? | — | 248 | 268 | 20 |
| fVar3 | (register, 0x5040, 4) | ? | — | 415 | 425 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteer * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfValueOut | (unique, 0x3b500, 8) | 0x483dd0 | CALL@0x483dd8 |
| fVar5 | (register, 0x5140, 4) | 0x483e9c | FLOAT_ADD@0x483eb0 |
| fVar4 | (register, 0x5120, 4) | 0x483e9c | FLOAT_ADD@0x483eac |

### SSA Def-Use Graph

Nodes: 25 | Edges: 86

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483d84 | — |
| block_1 | BlockNode | B1 | 0x483db0 | — |
| block_2 | BlockNode | B2 | 0x483dbc | — |
| block_3 | BlockNode | B3 | 0x483dd0 | — |
| block_4 | BlockNode | B4 | 0x483dd0 | — |
| block_5 | BlockNode | B5 | 0x483dec | — |
| block_6 | BlockNode | B6 | 0x483dfc | — |
| block_7 | BlockNode | B7 | 0x483e00 | — |
| block_8 | BlockNode | B8 | 0x483e18 | — |
| block_9 | BlockNode | B9 | 0x483e34 | — |
| block_10 | BlockNode | B10 | 0x483e88 | — |
| block_11 | BlockNode | B11 | 0x483e9c | — |
| block_12 | BlockNode | B12 | 0x483ea8 | — |
| block_13 | BlockNode | B13 | 0x483eb8 | — |
| block_14 | BlockNode | B14 | 0x483ebc | — |
| block_15 | BlockNode | B15 | 0x483f0c | — |
| stmt_0 | StmtNode | call | 0x483da8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x18, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x483da8 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x483dac | 2 |
| expr_5 | ExprNode | None (ram, 0x483dbc, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x483db4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x483db4 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x483db8 | 5 |
| expr_11 | ExprNode | None (ram, 0x483e34, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x483dbc | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_14 | StmtNode | call | 0x483dc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x10000259, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x483dc4 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x483dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000259, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x483dc8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x483dcc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x483dd0 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x483dd0 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x483dd0 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | call | 0x483dd8 | 15 |
| expr_31 | ExprNode | None (ram, 0x326690, 8), (const, 0x19, 4), (unique, 0x3b500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x483dd8 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | call | 0x483de4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x18, 4), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x483de4 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x483de8 | 19 |
| expr_39 | ExprNode | None (ram, 0x483dfc, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | call | 0x483df4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x19, 4), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x483df4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5c, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x483df8 | 22 |
| expr_45 | ExprNode | None (ram, 0x483e34, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x483dfc | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x483dfc | 24 |
| expr_49 | ExprNode | None (ram, 0x483e18, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x483dfc | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_52 | StmtNode | load | 0x483e08 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_54 | StmtNode | load | 0x483e08 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x483e08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x483e08 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x483e0c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x483e10 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x43000000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x483e14 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | store | 0x483e14 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x483e14 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x483e14 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x84, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x483e14 | 36 |
| expr_73 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x483e14 | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x483e18 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_78 | StmtNode | return | 0x483e30 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x483e30 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x483e30 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_84 | StmtNode | load | 0x483e34 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x483e34 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x483e34 | 44 |
| expr_89 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x483e34 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x483e34 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (const, 0x84, 8) | — | — |
| stmt_94 | StmtNode | call | 0x483e38 | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x483e38 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x483e38 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x483e38 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xaa, 4) | — | — |
| stmt_102 | StmtNode | load | 0x483e40 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_104 | StmtNode | load | 0x483e40 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x483e40 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x483e40 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x483e40 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x483e40 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x483e44 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x483e44 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x483e44 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x483e44 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x483e54 | 61 |
| expr_123 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x483e5c | 62 |
| expr_125 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | load | 0x483e60 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x483e60 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x483e60 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x483e60 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0xa4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x483e60 | 67 |
| expr_135 | ExprNode | (unique, 0x10000261, 8) (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x483e64 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x483e68 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x483e6c | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x483e70 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x483e74 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x483e74 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x483e78 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x483e7c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x483e84 | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x483e84 | 77 |
| expr_155 | ExprNode | None (ram, 0x483e9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x483e88 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x483e90 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x483e94 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x483e98 | 81 |
| expr_163 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | load | 0x483e9c | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x483e9c | 83 |
| expr_167 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x483e9c | 84 |
| expr_169 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x483e9c | 85 |
| expr_171 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x483e9c | 86 |
| expr_173 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x483e9c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8), (const, 0x84, 8) | — | — |
| stmt_176 | StmtNode | call | 0x483ea0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x483ea0 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x129, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x483ea4 | 90 |
| expr_181 | ExprNode | None (ram, 0x483eb8, 1), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | load | 0x483ea8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_184 | StmtNode | load | 0x483ea8 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x483ea8 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x483ea8 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x483ea8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x483ea8 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x483eac | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x483eb0 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | store | 0x483eb4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | store | 0x483eb4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x483eb4 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x146, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x483eb4 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x148, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x483eb4 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x483eb4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000119, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x483eb4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x483eb4 | 106 |
| expr_213 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x483eb8 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x483eb8 | 108 |
| expr_217 | ExprNode | None (ram, 0x483f0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x483eb8 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_220 | StmtNode | load | 0x483ebc | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_222 | StmtNode | load | 0x483ebc | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x483ebc | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x483ebc | 113 |
| expr_227 | ExprNode | (unique, 0x10000139, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x483ebc | 114 |
| expr_229 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x483ebc | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x483ec0 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_234 | StmtNode | load | 0x483ec0 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x483ec0 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x483ec0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000159, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x483ec0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x483ec0 | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000161, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x483ecc | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | load | 0x483ed0 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x483ed0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x483ed0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x483ed0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x483ed4 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x483ed8 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_258 | StmtNode | load | 0x483edc | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x483edc | 130 |
| expr_261 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x483edc | 131 |
| expr_263 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x483edc | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0xa4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x483edc | 133 |
| expr_267 | ExprNode | (unique, 0x10000269, 8) (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x483ee0 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x44200000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x483ee4 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x483eec | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x483ef4 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x483ef8 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x483efc | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x483f00 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x483f04 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43000000, 4) | — | — |
| stmt_284 | StmtNode | store | 0x483f08 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | store | 0x483f08 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x483f08 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x483f08 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x483f08 | 146 |
| expr_293 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x483f08 | 147 |
| expr_295 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x483f0c | 148 |
| expr_297 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_298 | StmtNode | call | 0x483f28 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x10000271, 8), (register,... | — | — |
| stmt_300 | StmtNode | return | 0x483f28 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x483f28 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x483f28 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1dc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x483f28 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x483f28 | 154 |
| expr_309 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483da8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x18, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x18, 4) | inferred |
| 1 | 0x483da8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21, 4) | inferred |
| 2 | 0x483dac | if ((register, 0x4000, 1)) goto (ram, 0x483dbc, 1) |  | (ram, 0x483dbc, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x483db4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x19, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x19, 4) | inferred |
| 4 | 0x483db4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29, 4) | inferred |
| 5 | 0x483db8 | if ((register, 0x4000, 1)) goto (ram, 0x483e34, 1) |  | (ram, 0x483e34, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x483dbc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 7 | 0x483dc4 | (ram, 0x326690, 8)((const, 0x18, 4), (unique, 0x10000259, 8)) |  | (ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x10000259, 8) | inferred |
| 8 | 0x483dc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34, 4) | inferred |
| 9 | 0x483dc4 | (unique, 0x10000259, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000259, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 10 | 0x483dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 11 | 0x483dcc | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x483dd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x483dd0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x483dd0 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 15 | 0x483dd8 | (ram, 0x326690, 8)((const, 0x19, 4), (unique, 0x3b500, 8)) |  | (ram, 0x326690, 8), (const, 0x19, 4), (unique, 0x3b500, 8) | inferred |
| 16 | 0x483dd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x483de4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x18, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x18, 4), (const, 0x0, 8) | inferred |
| 18 | 0x483de4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x53, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x53, 4) | inferred |
| 19 | 0x483de8 | if ((register, 0x4000, 1)) goto (ram, 0x483dfc, 1) |  | (ram, 0x483dfc, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x483df4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x19, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x19, 4), (const, 0x0, 8) | inferred |
| 21 | 0x483df4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5c, 4) | inferred |
| 22 | 0x483df8 | if ((register, 0x4000, 1)) goto (ram, 0x483e34, 1) |  | (ram, 0x483e34, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x483dfc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x483dfc | if ((unique, 0x31600, 1)) goto (ram, 0x483e18, 1) |  | (ram, 0x483e18, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x483dfc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 26 | 0x483e08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 27 | 0x483e08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x483e08 | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x483e08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 30 | 0x483e0c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 31 | 0x483e10 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x43000000, 4) | inferred |
| 32 | 0x483e14 | *((unique, 0x10000081, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5020, 4) | exact |
| 33 | 0x483e14 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 34 | 0x483e14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x82, 4) | inferred |
| 35 | 0x483e14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x84, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x84, 4) | inferred |
| 36 | 0x483e14 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x483e14 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 38 | 0x483e18 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 39 | 0x483e30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x483e30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x483e30 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 42 | 0x483e34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x483e34 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 44 | 0x483e34 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x483e34 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 46 | 0x483e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (const, 0x84, 8) | inferred |
| 47 | 0x483e38 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 48 | 0x483e38 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 49 | 0x483e38 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 50 | 0x483e38 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xaa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xaa, 4) | inferred |
| 51 | 0x483e40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 52 | 0x483e40 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x483e40 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 54 | 0x483e40 | (unique, 0x100000a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x483e40 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 56 | 0x483e40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x483e44 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x483e44 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x483e44 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x483e44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x20, 8) | inferred |
| 61 | 0x483e54 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x483e5c | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x483e60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 64 | 0x483e60 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x483e60 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 66 | 0x483e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0xa4, 8) | inferred |
| 67 | 0x483e60 | (unique, 0x10000261, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000261, 8) | (unique, 0xc000, 8) | inferred |
| 68 | 0x483e64 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 69 | 0x483e68 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 70 | 0x483e6c | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x483e70 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 72 | 0x483e74 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 73 | 0x483e74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x483e78 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x483e7c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x483e84 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x483e84 | if ((unique, 0x2b00, 1)) goto (ram, 0x483e9c, 1) |  | (ram, 0x483e9c, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x483e88 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x483e90 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x483e94 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x483e98 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x483e9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x483e9c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 84 | 0x483e9c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 85 | 0x483e9c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x483e9c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 87 | 0x483e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8), (const, 0x84, 8) | inferred |
| 88 | 0x483ea0 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 89 | 0x483ea0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x129, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x129, 4) | inferred |
| 90 | 0x483ea4 | if ((register, 0x4000, 1)) goto (ram, 0x483eb8, 1) |  | (ram, 0x483eb8, 1), (register, 0x4000, 1) | inferred |
| 91 | 0x483ea8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 92 | 0x483ea8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x483ea8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 94 | 0x483ea8 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x483ea8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 96 | 0x483ea8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 97 | 0x483eac | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x483eb0 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x483eb4 | *((unique, 0x10000119, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (register, 0x5000, 4) | exact |
| 100 | 0x483eb4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 101 | 0x483eb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x146, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x146, 4) | inferred |
| 102 | 0x483eb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x148, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x148, 4) | inferred |
| 103 | 0x483eb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 104 | 0x483eb4 | (unique, 0x10000119, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x483eb4 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 106 | 0x483eb4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 107 | 0x483eb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x483eb8 | if ((unique, 0x31600, 1)) goto (ram, 0x483f0c, 1) |  | (ram, 0x483f0c, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x483eb8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 110 | 0x483ebc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 111 | 0x483ebc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 112 | 0x483ebc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 113 | 0x483ebc | (unique, 0x10000139, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 114 | 0x483ebc | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 115 | 0x483ebc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 116 | 0x483ec0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 117 | 0x483ec0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x483ec0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 119 | 0x483ec0 | (unique, 0x10000159, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x483ec0 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 121 | 0x483ec0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000161, 8), (const, 0x4, 8) | inferred |
| 122 | 0x483ecc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x483ed0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x483ed0 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x483ed0 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 126 | 0x483ed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x20, 8) | inferred |
| 127 | 0x483ed4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x483ed8 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 129 | 0x483edc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 130 | 0x483edc | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x483edc | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 132 | 0x483edc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0xa4, 8) | inferred |
| 133 | 0x483edc | (unique, 0x10000269, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000269, 8) | (unique, 0xc000, 8) | inferred |
| 134 | 0x483ee0 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x44200000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x44200000, 4) | inferred |
| 135 | 0x483ee4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x483eec | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x483ef4 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x483ef8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x483efc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x483f00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 141 | 0x483f04 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 142 | 0x483f08 | *((unique, 0x10000191, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x5000, 4) | exact |
| 143 | 0x483f08 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 144 | 0x483f08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b9, 4) | inferred |
| 145 | 0x483f08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bb, 4) | inferred |
| 146 | 0x483f08 | (unique, 0x10000191, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 147 | 0x483f08 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 148 | 0x483f0c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 149 | 0x483f28 | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x10000271, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x10000271, 8), (register, 0x4008, 8) | inferred |
| 150 | 0x483f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 151 | 0x483f28 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 152 | 0x483f28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1dc, 4) | inferred |
| 153 | 0x483f28 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 154 | 0x483f28 | (unique, 0x10000271, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x483d84\n0x483dac"]
    BB1["Block 1\n0x483db0\n0x483db8"]
    BB2["Block 2\n0x483dbc\n0x483dd0"]
    BB3["Block 3\n0x483dd0\n0x483dd0"]
    BB4["Block 4\n0x483dd0\n0x483de8"]
    BB5["Block 5\n0x483dec\n0x483df8"]
    BB6["Block 6\n0x483dfc\n0x483dfc"]
    BB7["Block 7\n0x483e00\n0x483e14"]
    BB8["Block 8\n0x483e18\n0x483e30"]
    BB9["Block 9\n0x483e34\n0x483e84"]
    BB10["Block 10\n0x483e88\n0x483e98"]
    BB11["Block 11\n0x483e9c\n0x483ea4"]
    BB12["Block 12\n0x483ea8\n0x483eb4"]
    BB13["Block 13\n0x483eb8\n0x483eb8"]
    BB14["Block 14\n0x483ebc\n0x483f08"]
    BB15["Block 15\n0x483f0c\n0x483f28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483d84 | 0x483dac | 0 | 2 |
| 1 | 0x483db0 | 0x483db8 | 1 | 2 |
| 2 | 0x483dbc | 0x483dd0 | 2 | 2 |
| 3 | 0x483dd0 | 0x483dd0 | 1 | 1 |
| 4 | 0x483dd0 | 0x483de8 | 2 | 2 |
| 5 | 0x483dec | 0x483df8 | 1 | 2 |
| 6 | 0x483dfc | 0x483dfc | 2 | 2 |
| 7 | 0x483e00 | 0x483e14 | 1 | 1 |
| 8 | 0x483e18 | 0x483e30 | 2 | 0 |
| 9 | 0x483e34 | 0x483e84 | 2 | 2 |
| 10 | 0x483e88 | 0x483e98 | 1 | 1 |
| 11 | 0x483e9c | 0x483ea4 | 2 | 2 |
| 12 | 0x483ea8 | 0x483eb4 | 1 | 1 |
| 13 | 0x483eb8 | 0x483eb8 | 2 | 2 |
| 14 | 0x483ebc | 0x483f08 | 1 | 1 |
| 15 | 0x483f0c | 0x483f28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x483d84\n0x483daf"]
    BB1["Block 1\n0x483db0\n0x483dbb"]
    BB2["Block 2\n0x483dbc\n0x483deb"]
    BB3["Block 3\n0x483dec\n0x483dfb"]
    BB4["Block 4\n0x483dfc\n0x483dff"]
    BB5["Block 5\n0x483e00\n0x483e17"]
    BB6["Block 6\n0x483e18\n0x483e33"]
    BB7["Block 7\n0x483e34\n0x483e87"]
    BB8["Block 8\n0x483e88\n0x483e9b"]
    BB9["Block 9\n0x483e9c\n0x483ea7"]
    BB10["Block 10\n0x483ea8\n0x483eb7"]
    BB11["Block 11\n0x483eb8\n0x483ebb"]
    BB12["Block 12\n0x483ebc\n0x483f0b"]
    BB13["Block 13\n0x483f0c\n0x483f2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483d84 | 0x483daf | 11 |
| 1 | 0x483db0 | 0x483dbb | 3 |
| 2 | 0x483dbc | 0x483deb | 12 |
| 3 | 0x483dec | 0x483dfb | 4 |
| 4 | 0x483dfc | 0x483dff | 1 |
| 5 | 0x483e00 | 0x483e17 | 6 |
| 6 | 0x483e18 | 0x483e33 | 7 |
| 7 | 0x483e34 | 0x483e87 | 21 |
| 8 | 0x483e88 | 0x483e9b | 5 |
| 9 | 0x483e9c | 0x483ea7 | 3 |
| 10 | 0x483ea8 | 0x483eb7 | 4 |
| 11 | 0x483eb8 | 0x483ebb | 1 |
| 12 | 0x483ebc | 0x483f0b | 20 |
| 13 | 0x483f0c | 0x483f2b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteer * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    GetTouchPosition_callee["GetTouchPosition"]
    IsTouched -->|"call"| GetTouchPosition_callee
    IsTouchDown_callee["IsTouchDown"]
    IsTouched -->|"call"| IsTouchDown_callee
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x483da8` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x483db4` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x483dc4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x483dd8` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x483de4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x483df4` | No | Yes | IsPressed |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x483e38` | No | Yes | GetTouchPosition |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x483ea0` | No | Yes | IsTouchDown |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x483f28` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff98` | — | — | INDIRECTION | No | Yes |
| `0x8ad520` | — | — | DATA | No | Yes |
| `0x92a900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | WRITE | Yes | Yes |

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
