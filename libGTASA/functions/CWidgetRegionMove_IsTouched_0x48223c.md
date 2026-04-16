# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionMove::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48223c` |
| **Signature** | `bool IsTouched(CWidgetRegionMove * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x48223c` .. `0x48234b` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:111
DWARF DIE: 3e4bb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetRegionMove * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48223c
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: bool IsTouched(CWidgetRegionMove * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * TYPE: float | float
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 * TYPE: bool | bool
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:111
   DWARF DIE: 3e4bb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionMove * this, CVector2D * pVecOut) */

bool __thiscall CWidgetRegionMove::IsTouched(CWidgetRegionMove *this,CVector2D *pVecOut)

{
  float *pfValueOut;
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  bVar1 = CHID::Implements(HID_MAPPING_PED_MOVE_X);
  if ((bVar1) && (bVar1 = CHID::Implements(HID_MAPPING_PED_MOVE_Y), bVar1)) {
    CHID::IsPressed(HID_MAPPING_PED_MOVE_X,&pVecOut->x);
    pfValueOut = &pVecOut->y;
    if (pVecOut == (CVector2D *)0x0) {
      pfValueOut = (float *)0x0;
    }
    CHID::IsPressed(HID_MAPPING_PED_MOVE_Y,pfValueOut);
    bVar1 = CHID::IsPressed(HID_MAPPING_PED_MOVE_X,(float *)0x0);
    if ((bVar1) || (bVar1 = CHID::IsPressed(HID_MAPPING_PED_MOVE_Y,(float *)0x0), bVar1)) {
      if (pVecOut != (CVector2D *)0x0) {
        pVecOut->x = pVecOut->x * 128.0;
        pVecOut->y = pVecOut->y * 128.0;
      }
      return true;
    }
  }
  if (pVecOut != (CVector2D *)0x0) {
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    fVar2 = (this->m_vecIndicatorOrigin).y;
    fVar4 = (this->m_vecTouchAnchorInternal).y;
                    /* Begin: inline CVector2D operator/(CVector2D * v, float f) */
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
    fVar3 = 1.0 / (this->m_fTouchLimit *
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
| 0 | `0x482254` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1e, 4)` | Direct function call |
| 1 | `0x482254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x482258` | **CBRANCH** | `` | `(ram, 0x4822d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x482260` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 4 | `0x482260` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x482264` | **CBRANCH** | `` | `(ram, 0x4822d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x482270` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x1e, 4), (unique, 0x10000105, 8)` | Direct function call |
| 7 | `0x482270` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x482270` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x482274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x482278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x48227c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48227c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x48227c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x482284` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x1f, 4), (unique, 0x3b500, 8)` | Direct function call |
| 15 | `0x482284` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x482290` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 17 | `0x482290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x482294` | **CBRANCH** | `` | `(ram, 0x4822a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4822a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1f, 4), (const, 0x0, 8)` | Direct function call |
| 20 | `0x4822a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4822a4` | **CBRANCH** | `` | `(ram, 0x4822d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4822a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4822a8` | **CBRANCH** | `` | `(ram, 0x4822c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4822a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4822b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 26 | `0x4822b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x4822b4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4822b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4822b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 30 | `0x4822bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 31 | `0x4822c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x4822c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x4822c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4822c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4822c0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4822c0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4822c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4822d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x4822d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x4822d0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 41 | `0x4822d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x4822d4` | **CBRANCH** | `` | `(ram, 0x482338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4822d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4822dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 45 | `0x4822dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x4822dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4822dc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4822dc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4822dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4822e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 51 | `0x4822e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x4822e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4822e0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4822e0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4822e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4822e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 57 | `0x4822f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 58 | `0x4822fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4822fc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4822fc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4822fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x482300` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 63 | `0x482304` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x44200000, 4)` | Floating-point division |
| 64 | `0x482308` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x482308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x48230c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x482318` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 68 | `0x482320` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 69 | `0x482324` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 70 | `0x482328` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x48232c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 72 | `0x482330` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 73 | `0x482334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x482334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 75 | `0x482334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x482334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x482334` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x482334` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x482338` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x482348` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x1000010d, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x482348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x482348` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 83 | `0x482348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x482348` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 85 | `0x482348` | **CAST** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5060, 4) | ? | — | 169 | 194 | 25 |
| fVar3 | (register, 0x5040, 4) | ? | — | 243 | 253 | 10 |
| this | (register, 0x4000, 8) | ? | — | 820 | 839 | 19 |
| fVar2 | (register, 0x5020, 4) | ? | — | 157 | 194 | 37 |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 90 | 95 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 287 | 421 | 134 |
| pVecOut | (register, 0x4008, 8) | ? | — | 59 | 838 | 779 |
| pfValueOut | (unique, 0x23700, 8) | ? | — | 329 | 815 | 486 |
| pfValueOut | (unique, 0x3b500, 8) | ? | — | 73 | 329 | 256 |
| pfValueOut | (unique, 0x3b500, 8) | ? | — | 67 | 329 | 262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfValueOut | (unique, 0x3b500, 8) | 0x48227c | CALL@0x482284 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48223c | — |
| block_1 | BlockNode | B1 | 0x48225c | — |
| block_2 | BlockNode | B2 | 0x482268 | — |
| block_3 | BlockNode | B3 | 0x48227c | — |
| block_4 | BlockNode | B4 | 0x48227c | — |
| block_5 | BlockNode | B5 | 0x482298 | — |
| block_6 | BlockNode | B6 | 0x4822d4 | — |
| block_7 | BlockNode | B7 | 0x4822d8 | — |
| block_8 | BlockNode | B8 | 0x482338 | — |
| block_9 | BlockNode | B9 | 0x4822a8 | — |
| block_10 | BlockNode | B10 | 0x4822ac | — |
| block_11 | BlockNode | B11 | 0x4822c4 | — |
| stmt_0 | StmtNode | call | 0x482254 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1e, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x482254 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x482258 | 2 |
| expr_5 | ExprNode | None (ram, 0x4822d4, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x482260 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x482260 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x482264 | 5 |
| expr_11 | ExprNode | None (ram, 0x4822d4, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x482270 | 6 |
| expr_13 | ExprNode | None (ram, 0x326690, 8), (const, 0x1e, 4), (unique, 0x10000105, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x482270 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x482270 | 8 |
| expr_17 | ExprNode | (unique, 0x10000105, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x482274 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x482278 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x48227c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x48227c | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48227c | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | call | 0x482284 | 14 |
| expr_29 | ExprNode | None (ram, 0x326690, 8), (const, 0x1f, 4), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x482284 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | call | 0x482290 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x482290 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x482294 | 18 |
| expr_37 | ExprNode | None (ram, 0x4822a8, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4822a0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1f, 4), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4822a0 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4822a4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4822d4, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4822a8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4822a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4822c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4822a8 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4822b4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4822b4 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4822b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4822b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4822b8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4822bc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x43000000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x4822c0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4822c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4822c0 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x80, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4822c0 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4822c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4822c0 | 36 |
| expr_73 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4822c4 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_76 | StmtNode | return | 0x4822d0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4822d0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4822d0 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4822d4 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4822d4 | 42 |
| expr_85 | ExprNode | None (ram, 0x482338, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4822d4 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_88 | StmtNode | load | 0x4822dc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4822dc | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4822dc | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4822dc | 47 |
| expr_95 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4822dc | 48 |
| expr_97 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4822dc | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4822e0 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4822e0 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4822e0 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4822e0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4822e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4822e0 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a5, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4822e8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4822f8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | load | 0x4822fc | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4822fc | 59 |
| expr_119 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4822fc | 60 |
| expr_121 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4822fc | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x482300 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x482304 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x44200000, 4) | — | — |
| stmt_128 | StmtNode | load | 0x482308 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x482308 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48230c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x482318 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x482320 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x482324 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x482328 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48232c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x482330 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43000000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x482334 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | store | 0x482334 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x482334 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x482334 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x482334 | 77 |
| expr_155 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x482334 | 78 |
| expr_157 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x482338 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_160 | StmtNode | call | 0x482348 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x1000010d, 8), (register,... | — | — |
| stmt_162 | StmtNode | return | 0x482348 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x482348 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x482348 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x482348 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x482348 | 85 |
| expr_171 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482254 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1e, 4) | inferred |
| 1 | 0x482254 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19, 4) | inferred |
| 2 | 0x482258 | if ((register, 0x4000, 1)) goto (ram, 0x4822d4, 1) |  | (ram, 0x4822d4, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x482260 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x482260 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23, 4) | inferred |
| 5 | 0x482264 | if ((register, 0x4000, 1)) goto (ram, 0x4822d4, 1) |  | (ram, 0x4822d4, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x482270 | (ram, 0x326690, 8)((const, 0x1e, 4), (unique, 0x10000105, 8)) |  | (ram, 0x326690, 8), (const, 0x1e, 4), (unique, 0x10000105, 8) | inferred |
| 7 | 0x482270 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x482270 | (unique, 0x10000105, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000105, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 9 | 0x482274 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 10 | 0x482278 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48227c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x48227c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x48227c | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 14 | 0x482284 | (ram, 0x326690, 8)((const, 0x1f, 4), (unique, 0x3b500, 8)) |  | (ram, 0x326690, 8), (const, 0x1f, 4), (unique, 0x3b500, 8) | inferred |
| 15 | 0x482284 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x49, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x49, 4) | inferred |
| 16 | 0x482290 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1e, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 17 | 0x482290 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x482294 | if ((register, 0x4000, 1)) goto (ram, 0x4822a8, 1) |  | (ram, 0x4822a8, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x4822a0 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1f, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1f, 4), (const, 0x0, 8) | inferred |
| 20 | 0x4822a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x4822a4 | if ((register, 0x4000, 1)) goto (ram, 0x4822d4, 1) |  | (ram, 0x4822d4, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x4822a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4822a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4822c4, 1) |  | (ram, 0x4822c4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x4822a8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 25 | 0x4822b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 26 | 0x4822b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x4822b4 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4822b4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4822b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 30 | 0x4822bc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x43000000, 4) | inferred |
| 31 | 0x4822c0 | *((unique, 0x10000065, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (register, 0x5020, 4) | exact |
| 32 | 0x4822c0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 33 | 0x4822c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x80, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x80, 4) | inferred |
| 34 | 0x4822c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x82, 4) | inferred |
| 35 | 0x4822c0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4822c0 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4822c4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 38 | 0x4822d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x4822d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x4822d0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 41 | 0x4822d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4822d4 | if ((unique, 0x31600, 1)) goto (ram, 0x482338, 1) |  | (ram, 0x482338, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x4822d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 44 | 0x4822dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 45 | 0x4822dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x4822dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 47 | 0x4822dc | (unique, 0x1000007d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4822dc | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 49 | 0x4822dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4822e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 51 | 0x4822e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x4822e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 53 | 0x4822e0 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4822e0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 55 | 0x4822e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a5, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4822e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x4822f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x4822fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4822fc | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4822fc | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4822fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x20, 8) | inferred |
| 62 | 0x482300 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 63 | 0x482304 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x44200000, 4) | inferred |
| 64 | 0x482308 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x482308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 66 | 0x48230c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x482318 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x482320 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x482324 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x482328 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x48232c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 72 | 0x482330 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 73 | 0x482334 | *((unique, 0x100000cd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x5000, 4) | exact |
| 74 | 0x482334 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 75 | 0x482334 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10d, 4) | inferred |
| 76 | 0x482334 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 77 | 0x482334 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x482334 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 79 | 0x482338 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 80 | 0x482348 | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x1000010d, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x1000010d, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x482348 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x482348 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x482348 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11f, 4) | inferred |
| 84 | 0x482348 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 85 | 0x482348 | (unique, 0x1000010d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x48223c\n0x482258"]
    BB1["Block 1\n0x48225c\n0x482264"]
    BB2["Block 2\n0x482268\n0x48227c"]
    BB3["Block 3\n0x48227c\n0x48227c"]
    BB4["Block 4\n0x48227c\n0x482294"]
    BB5["Block 5\n0x482298\n0x4822a4"]
    BB6["Block 6\n0x4822d4\n0x4822d4"]
    BB7["Block 7\n0x4822d8\n0x482334"]
    BB8["Block 8\n0x482338\n0x482348"]
    BB9["Block 9\n0x4822a8\n0x4822a8"]
    BB10["Block 10\n0x4822ac\n0x4822c0"]
    BB11["Block 11\n0x4822c4\n0x4822d0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48223c | 0x482258 | 0 | 2 |
| 1 | 0x48225c | 0x482264 | 1 | 2 |
| 2 | 0x482268 | 0x48227c | 1 | 2 |
| 3 | 0x48227c | 0x48227c | 1 | 1 |
| 4 | 0x48227c | 0x482294 | 2 | 2 |
| 5 | 0x482298 | 0x4822a4 | 1 | 2 |
| 6 | 0x4822d4 | 0x4822d4 | 3 | 2 |
| 7 | 0x4822d8 | 0x482334 | 1 | 1 |
| 8 | 0x482338 | 0x482348 | 2 | 0 |
| 9 | 0x4822a8 | 0x4822a8 | 2 | 2 |
| 10 | 0x4822ac | 0x4822c0 | 1 | 1 |
| 11 | 0x4822c4 | 0x4822d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x48223c\n0x48225b"]
    BB1["Block 1\n0x48225c\n0x482267"]
    BB2["Block 2\n0x482268\n0x482297"]
    BB3["Block 3\n0x482298\n0x4822a7"]
    BB4["Block 4\n0x4822a8\n0x4822ab"]
    BB5["Block 5\n0x4822ac\n0x4822c3"]
    BB6["Block 6\n0x4822c4\n0x4822d3"]
    BB7["Block 7\n0x4822d4\n0x4822d7"]
    BB8["Block 8\n0x4822d8\n0x482337"]
    BB9["Block 9\n0x482338\n0x48234b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48223c | 0x48225b | 8 |
| 1 | 0x48225c | 0x482267 | 3 |
| 2 | 0x482268 | 0x482297 | 12 |
| 3 | 0x482298 | 0x4822a7 | 4 |
| 4 | 0x4822a8 | 0x4822ab | 1 |
| 5 | 0x4822ac | 0x4822c3 | 6 |
| 6 | 0x4822c4 | 0x4822d3 | 4 |
| 7 | 0x4822d4 | 0x4822d7 | 1 |
| 8 | 0x4822d8 | 0x482337 | 24 |
| 9 | 0x482338 | 0x48234b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionMove * |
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
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100000cd, 8) |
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
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x482254` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x482260` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x482270` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x482284` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x482290` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x4822a0` | No | Yes | IsPressed |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x482348` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe40` | — | — | INDIRECTION | No | Yes |
| `0x8acfd8` | — | — | DATA | No | Yes |
| `0x92a210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionMove::IsTouched | CWidgetRegionMove | WRITE | Yes | Yes |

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
