# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionLook::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4818a4` |
| **Signature** | `bool IsTouched(CWidgetRegionLook * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x4818a4` .. `0x4819eb` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:106
DWARF DIE: 3de364
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetRegionLook * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4818a4
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: bool IsTouched(CWidgetRegionLook * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: GetTouchDelta @ 0x32baa0 | CTouchInterface
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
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
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:106
   DWARF DIE: 3de364
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionLook * this, CVector2D * pVecOut) */

bool __thiscall CWidgetRegionLook::IsTouched(CWidgetRegionLook *this,CVector2D *pVecOut)

{
  bool bVar1;
  bool bVar2;
  CPlayerPed *pCVar3;
  CPad *pCVar4;
  float fVar5;
  float fVar6;
  CVector2D CVar7;
  
                    /* Unresolved local var: bool bUsingJetPack@[???] */
  pCVar3 = FindPlayerPed(-1);
  if (pCVar3 == (CPlayerPed *)0x0) {
    bVar1 = false;
  }
  else {
    pCVar3 = FindPlayerPed(-1);
    pCVar4 = CPlayerPed::GetPadFromPlayer(pCVar3);
    bVar1 = pCVar4->bHasJetPack != '\0';
  }
  bVar2 = CHID::Implements(HID_MAPPING_LOOK_X);
  if ((bVar2) && (bVar2 = CHID::Implements(HID_MAPPING_LOOK_Y), bVar2)) {
    if (pVecOut == (CVector2D *)0x0) {
      bVar1 = true;
    }
    else {
      CHID::IsPressed(HID_MAPPING_LOOK_X,&pVecOut->x);
      CHID::IsPressed(HID_MAPPING_LOOK_Y,&pVecOut->y);
      bVar1 = true;
      pVecOut->x = pVecOut->x * 128.0;
      pVecOut->y = pVecOut->y * 128.0;
    }
  }
  else {
    if ((pVecOut != (CVector2D *)0x0) &&
       (((bool)(bVar1 | (this->super_CWidgetRegion).super_CWidget.field_0xa4 == '\0') &&
        (CWidget::m_pPinchZoomWidget != (CWidget *)this)))) {
      CVar7 = CTouchInterface::GetTouchDelta
                        ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
      fVar5 = CVar7.x * 5.0;
      fVar6 = CVar7.y * 5.0;
      if (fVar5 <= -128.0) {
        fVar5 = -128.0;
      }
      if (fVar6 <= -128.0) {
        fVar6 = -128.0;
      }
      fVar5 = (float)NEON_fminnm(fVar5,0x43000000);
      fVar6 = (float)NEON_fminnm(fVar6,0x43000000);
      pVecOut->x = fVar5;
      pVecOut->y = fVar6;
    }
    bVar1 = CWidget::m_pInitialTouchWidget[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex]
            == (CWidget *)this && CWidget::m_pPinchZoomWidget != (CWidget *)this;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4818c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4818c0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4818c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4818c4` | **CBRANCH** | `` | `(ram, 0x4818e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4818cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4818cc` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4818d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x4818d0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4818d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4818d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4818d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x4818e0` | **BRANCH** | `` | `(ram, 0x4818e8, 1)` | Unconditional jump to target address |
| 12 | `0x4818e4` | **COPY** | `(unique, 0x10000074, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x4818e8` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4818e8` | **MULTIEQUAL** | `(unique, 0x10000073, 1)` | `(register, 0x108, 1), (unique, 0x10000074, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4818ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1c, 4)` | Direct function call |
| 16 | `0x4818ec` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4818f0` | **CBRANCH** | `` | `(ram, 0x48193c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4818f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1d, 4)` | Direct function call |
| 19 | `0x4818f8` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4818fc` | **CBRANCH** | `` | `(ram, 0x48193c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x481900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x481900` | **CBRANCH** | `` | `(ram, 0x4819e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x48190c` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x1c, 4), (unique, 0x1000016e, 8)` | Direct function call |
| 24 | `0x48190c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48190c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x481910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x481918` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x1d, 4), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x481918` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x481924` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 30 | `0x481924` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x481924` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x481924` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x481928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x48192c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 35 | `0x481930` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 36 | `0x481934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 37 | `0x481934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x481934` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x481934` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x481934` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x481934` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x481938` | **BRANCH** | `` | `(ram, 0x4819d4, 1)` | Unconditional jump to target address |
| 43 | `0x48193c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x48193c` | **CBRANCH** | `` | `(ram, 0x4819a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x48193c` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x481940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x481940` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x481940` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x481940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x481944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x48194c` | **INT_OR** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 1), (register, 0x108, 1)` | Bitwise OR |
| 52 | `0x481954` | **CBRANCH** | `` | `(ram, 0x4819a4, 1), (unique, 0x1000014d, 1)` | Conditional branch based on boolean condition |
| 53 | `0x481954` | **CAST** | `(unique, 0x1000014d, 1)` | `(unique, 0x10000072, 1)` | Type cast without changing bit representation |
| 54 | `0x481964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (unique, 0x1000014e, 8)` | Integer inequality comparison (!=) |
| 55 | `0x481964` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x481968` | **CBRANCH** | `` | `(ram, 0x4819a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x48196c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x48196c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x48196c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x48196c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x481970` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 62 | `0x481970` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x481970` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x481970` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48197c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc3000000, 4)` | Direct copy/assignment of a value |
| 66 | `0x481988` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 67 | `0x48198c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 68 | `0x481990` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc3000000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x481990` | **CBRANCH** | `` | `(ram, 0x481994, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x481990` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x481990` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 72 | `0x481994` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xc3000000, 4)` | Floating-point less-than-or-equal |
| 73 | `0x481994` | **CBRANCH** | `` | `(ram, 0x481998, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x481994` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x481994` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 76 | `0x481994` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 77 | `0x481998` | **CALLOTHER** | `(unique, 0x10000156, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x481998` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x481998` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| 80 | `0x48199c` | **CALLOTHER** | `(unique, 0x1000015a, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x48199c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| 82 | `0x4819a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 83 | `0x4819a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 84 | `0x4819a0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4819a0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4819a0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4819a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4819a4` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4819a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x4819a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4819a8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4819a8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4819a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4819b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x4819b0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4819b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4819bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000015e, 8)` | Integer equality comparison (==) |
| 98 | `0x4819bc` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x4819c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (unique, 0x10000166, 8)` | Integer inequality comparison (!=) |
| 100 | `0x4819c8` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x4819d0` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 102 | `0x4819d4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4819d4` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4819e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x4819e0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 106 | `0x4819e0` | **COPY** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8)` | Direct copy/assignment of a value |
| 107 | `0x4819e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x4819e8` | **BRANCH** | `` | `(ram, 0x4819d4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 33 | 983 | 950 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 33 | 2 |
| fVar6 | (unique, 0x10000145, 4) | ? | — | 633 | 1009 | 376 |
| fVar6 | (unique, 0x10000149, 4) | ? | — | 633 | 1010 | 377 |
| fVar6 | (register, 0x5020, 4) | ? | — | 244 | 633 | 389 |
| fVar6 | (register, 0x5020, 4) | ? | — | 214 | 1009 | 795 |
| fVar6 | (register, 0x5020, 4) | ? | — | 248 | 1014 | 766 |
| fVar5 | (unique, 0x1000013d, 4) | ? | — | 568 | 1007 | 439 |
| fVar5 | (unique, 0x10000141, 4) | ? | — | 568 | 1008 | 440 |
| fVar5 | (register, 0x5000, 4) | ? | — | 243 | 568 | 325 |
| fVar5 | (register, 0x5000, 4) | ? | — | 209 | 1007 | 798 |
| fVar5 | (register, 0x5000, 4) | ? | — | 246 | 1013 | 767 |
| pVecOut | (register, 0x4008, 8) | ? | — | 68 | 1017 | 949 |
| CVar7 | (VARIABLE, 0x0, 8) | ? | — | 189 | 311 | 122 |
| this | (register, 0x4000, 8) | ? | — | 989 | 1016 | 27 |
| bVar2 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 62 | 67 | 5 |
| bVar1 | (unique, 0x24900, 1) | ? | — | 883 | 885 | 2 |
| bVar1 | (unique, 0x10000073, 1) | ? | — | 979 | 980 | 1 |
| bVar1 | (unique, 0x10000074, 1) | ? | — | 980 | 981 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 42 | 980 | 938 |
| bVar1 | (register, 0x4000, 1) | ? | — | 474 | 885 | 411 |
| bVar1 | (register, 0x4000, 1) | ? | — | 885 | 887 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 885 | 886 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetRegionLook * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | 0x481998 | CALLOTHER@0x48199c |
| fVar5 | (register, 0x5000, 4) | 0x481994 | CALLOTHER@0x481998 |
| bVar1 | (unique, 0x10000073, 1) | 0x4818e8 | INT_OR@0x48194c |
| bVar1 | (register, 0x4000, 1) | 0x4819d4 | COPY@0x4819e0 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 65

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4818a4 | — |
| block_1 | BlockNode | B1 | 0x4818e4 | — |
| block_2 | BlockNode | B2 | 0x4818c8 | — |
| block_3 | BlockNode | B3 | 0x4818e8 | — |
| block_4 | BlockNode | B4 | 0x4818f4 | — |
| block_5 | BlockNode | B5 | 0x48193c | — |
| block_6 | BlockNode | B6 | 0x481940 | — |
| block_7 | BlockNode | B7 | 0x481958 | — |
| block_8 | BlockNode | B8 | 0x48196c | — |
| block_9 | BlockNode | B9 | 0x481990 | — |
| block_10 | BlockNode | B10 | 0x481994 | — |
| block_11 | BlockNode | B11 | 0x481994 | — |
| block_12 | BlockNode | B12 | 0x481998 | — |
| block_13 | BlockNode | B13 | 0x4819a4 | — |
| block_14 | BlockNode | B14 | 0x481900 | — |
| block_15 | BlockNode | B15 | 0x4819e4 | — |
| block_16 | BlockNode | B16 | 0x481904 | — |
| block_17 | BlockNode | B17 | 0x4819d4 | — |
| stmt_0 | StmtNode | call | 0x4818c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4818c0 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4818c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4818c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4818e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4818cc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4818cc | 5 |
| expr_11 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4818d0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4818d0 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4818d4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4818d4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4818d8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4818e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4818e8, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4818e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4818e8 | 13 |
| expr_27 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4818e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 1) (register, 0x108, 1), (unique, 0x10000074, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4818ec | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4818ec | 16 |
| expr_33 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4818f0 | 17 |
| expr_35 | ExprNode | None (ram, 0x48193c, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4818f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4818f8 | 19 |
| expr_39 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4818fc | 20 |
| expr_41 | ExprNode | None (ram, 0x48193c, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x481900 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x481900 | 22 |
| expr_45 | ExprNode | None (ram, 0x4819e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x48190c | 23 |
| expr_47 | ExprNode | None (ram, 0x326690, 8), (const, 0x1c, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48190c | 24 |
| expr_49 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48190c | 25 |
| expr_51 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x481910 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x481918 | 27 |
| expr_55 | ExprNode | None (ram, 0x326690, 8), (const, 0x1d, 4), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x481918 | 28 |
| expr_57 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | load | 0x481924 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_60 | StmtNode | load | 0x481924 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x481924 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x481924 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x481928 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x48192c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x481930 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x43000000, 4) | — | — |
| stmt_72 | StmtNode | store | 0x481934 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | store | 0x481934 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x481934 | 38 |
| expr_77 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x75, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x481934 | 39 |
| expr_79 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x481934 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x481934 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x481938 | 42 |
| expr_85 | ExprNode | None (ram, 0x4819d4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x48193c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x48193c | 44 |
| expr_89 | ExprNode | None (ram, 0x4819a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x48193c | 45 |
| expr_91 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x481940 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x481940 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x481940 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x481940 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0xa4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x481944 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x48194c | 51 |
| expr_103 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000073, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x481954 | 52 |
| expr_105 | ExprNode | None (ram, 0x4819a4, 1), (unique, 0x1000014d, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x481954 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x10000072, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x481964 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x481964 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x481968 | 56 |
| expr_113 | ExprNode | None (ram, 0x4819a4, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x48196c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48196c | 58 |
| expr_117 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48196c | 59 |
| expr_119 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48196c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x84, 8) | — | — |
| stmt_122 | StmtNode | call | 0x481970 | 61 |
| expr_123 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x481970 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x481970 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x481970 | 64 |
| expr_129 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xbd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48197c | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (const, 0xc3000000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x481988 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48198c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x481990 | 68 |
| expr_137 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc3000000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x481990 | 69 |
| expr_139 | ExprNode | None (ram, 0x481994, 1), (unique, 0x177b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x481990 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013d, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x481990 | 71 |
| expr_143 | ExprNode | (unique, 0x10000141, 4) (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x481994 | 72 |
| expr_145 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0xc3000000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x481994 | 73 |
| expr_147 | ExprNode | None (ram, 0x481998, 1), (unique, 0x177b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x481994 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (unique, 0x1000013d, 4), (unique, 0x10000141, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x481994 | 75 |
| expr_151 | ExprNode | (unique, 0x10000145, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x481994 | 76 |
| expr_153 | ExprNode | (unique, 0x10000149, 4) (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | call | 0x481998 | 77 |
| expr_155 | ExprNode | (unique, 0x10000156, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43... | — | — |
| stmt_156 | StmtNode | assignment | 0x481998 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (unique, 0x10000145, 4), (unique, 0x10000149, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x481998 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x10000156, 4) | — | — |
| stmt_160 | StmtNode | call | 0x48199c | 80 |
| expr_161 | ExprNode | (unique, 0x1000015a, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43... | — | — |
| stmt_162 | StmtNode | assignment | 0x48199c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (unique, 0x1000015a, 4) | — | — |
| stmt_164 | StmtNode | store | 0x4819a0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | store | 0x4819a0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4819a0 | 84 |
| expr_169 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xf6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4819a0 | 85 |
| expr_171 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0xf8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4819a0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4819a0 | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4819a4 | 88 |
| expr_177 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)... | — | — |
| stmt_178 | StmtNode | load | 0x4819a8 | 89 |
| expr_179 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4819a8 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4819a8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4819a8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4819a8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x84, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4819b0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4819b0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4819b0 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x4819bc | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4819bc | 98 |
| expr_197 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4819c8 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (unique, 0x10000166, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4819c8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4819d0 | 101 |
| expr_203 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4819d4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (unique, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x4819d4 | 103 |
| expr_207 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_208 | StmtNode | return | 0x4819e0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4819e0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4819e0 | 106 |
| expr_213 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4819e4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x4819e8 | 108 |
| expr_217 | ExprNode | None (ram, 0x4819d4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4818c0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4818c0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x1a, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x4818c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4818c4 | if ((unique, 0x31600, 1)) goto (ram, 0x4818e4, 1) |  | (ram, 0x4818e4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4818cc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4818cc | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x1f, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x4818d0 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4818d0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x21, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x21, 4) | inferred |
| 8 | 0x4818d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4818d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 10 | 0x4818d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x4818e0 | branch((ram, 0x4818e8, 1)) |  | (ram, 0x4818e8, 1) | inferred |
| 12 | 0x4818e4 | (unique, 0x10000074, 1) = copy((const, 0x0, 1)) | (unique, 0x10000074, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x4818e8 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 14 | 0x4818e8 | (unique, 0x10000073, 1) = phi((register, 0x108, 1), (unique, 0x10000074, 1)) | (unique, 0x10000073, 1) | (register, 0x108, 1), (unique, 0x10000074, 1) | inferred |
| 15 | 0x4818ec | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1c, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1c, 4) | inferred |
| 16 | 0x4818ec | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x36, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x36, 4) | inferred |
| 17 | 0x4818f0 | if ((register, 0x4000, 1)) goto (ram, 0x48193c, 1) |  | (ram, 0x48193c, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x4818f8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1d, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1d, 4) | inferred |
| 19 | 0x4818f8 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x3e, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x4818fc | if ((register, 0x4000, 1)) goto (ram, 0x48193c, 1) |  | (ram, 0x48193c, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x481900 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x481900 | if ((unique, 0x31600, 1)) goto (ram, 0x4819e4, 1) |  | (ram, 0x4819e4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x48190c | (ram, 0x326690, 8)((const, 0x1c, 4), (unique, 0x1000016e, 8)) |  | (ram, 0x326690, 8), (const, 0x1c, 4), (unique, 0x1000016e, 8) | inferred |
| 24 | 0x48190c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x4b, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x4b, 4) | inferred |
| 25 | 0x48190c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000016e, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 26 | 0x481910 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 27 | 0x481918 | (ram, 0x326690, 8)((const, 0x1d, 4), (unique, 0x23700, 8)) |  | (ram, 0x326690, 8), (const, 0x1d, 4), (unique, 0x23700, 8) | inferred |
| 28 | 0x481918 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x55, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x55, 4) | inferred |
| 29 | 0x481924 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 30 | 0x481924 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x481924 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x481924 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 33 | 0x481928 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x48192c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 35 | 0x481930 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x43000000, 4) | inferred |
| 36 | 0x481934 | *((unique, 0x1000009d, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x5020, 4) | exact |
| 37 | 0x481934 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 38 | 0x481934 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x75, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x75, 4) | inferred |
| 39 | 0x481934 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x77, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x77, 4) | inferred |
| 40 | 0x481934 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x481934 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 42 | 0x481938 | branch((ram, 0x4819d4, 1)) |  | (ram, 0x4819d4, 1) | inferred |
| 43 | 0x48193c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x48193c | if ((unique, 0x31600, 1)) goto (ram, 0x4819a4, 1) |  | (ram, 0x4819a4, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x48193c | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 46 | 0x481940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x481940 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x481940 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 49 | 0x481940 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0xa4, 8) | inferred |
| 50 | 0x481944 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 51 | 0x48194c | (unique, 0x10000072, 1) = int_or((unique, 0x10000073, 1), (register, 0x108, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000073, 1), (register, 0x108, 1) | inferred |
| 52 | 0x481954 | if ((unique, 0x1000014d, 1)) goto (ram, 0x4819a4, 1) |  | (ram, 0x4819a4, 1), (unique, 0x1000014d, 1) | inferred |
| 53 | 0x481954 | (unique, 0x1000014d, 1) = cast((unique, 0x10000072, 1)) | (unique, 0x1000014d, 1) | (unique, 0x10000072, 1) | inferred |
| 54 | 0x481964 | (register, 0x108, 1) = int_notequal((ram, 0x9d8e60, 8), (unique, 0x1000014e, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (unique, 0x1000014e, 8) | inferred |
| 55 | 0x481964 | (unique, 0x1000014e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x481968 | if ((register, 0x108, 1)) goto (ram, 0x4819a4, 1) |  | (ram, 0x4819a4, 1), (register, 0x108, 1) | inferred |
| 57 | 0x48196c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x48196c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x48196c | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x48196c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x84, 8) | inferred |
| 61 | 0x481970 | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 62 | 0x481970 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 63 | 0x481970 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 64 | 0x481970 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xbd, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xbd, 4) | inferred |
| 65 | 0x48197c | (register, 0x5060, 4) = copy((const, 0xc3000000, 4)) | (register, 0x5060, 4) | (const, 0xc3000000, 4) | inferred |
| 66 | 0x481988 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 67 | 0x48198c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 68 | 0x481990 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc3000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc3000000, 4) | inferred |
| 69 | 0x481990 | if ((unique, 0x177b00, 1)) goto (ram, 0x481994, 1) |  | (ram, 0x481994, 1), (unique, 0x177b00, 1) | inferred |
| 70 | 0x481990 | (unique, 0x1000013d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000013d, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x481990 | (unique, 0x10000141, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000141, 4) | (register, 0x5060, 4) | inferred |
| 72 | 0x481994 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc3000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0xc3000000, 4) | inferred |
| 73 | 0x481994 | if ((unique, 0x177b00, 1)) goto (ram, 0x481998, 1) |  | (ram, 0x481998, 1), (unique, 0x177b00, 1) | inferred |
| 74 | 0x481994 | (register, 0x5000, 4) = phi((unique, 0x1000013d, 4), (unique, 0x10000141, 4)) | (register, 0x5000, 4) | (unique, 0x1000013d, 4), (unique, 0x10000141, 4) | inferred |
| 75 | 0x481994 | (unique, 0x10000145, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000145, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x481994 | (unique, 0x10000149, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000149, 4) | (register, 0x5060, 4) | inferred |
| 77 | 0x481998 | (unique, 0x10000156, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x43000000, 4)) | (unique, 0x10000156, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 78 | 0x481998 | (register, 0x5020, 4) = phi((unique, 0x10000145, 4), (unique, 0x10000149, 4)) | (register, 0x5020, 4) | (unique, 0x10000145, 4), (unique, 0x10000149, 4) | inferred |
| 79 | 0x481998 | (register, 0x5000, 4) = cast((unique, 0x10000156, 4)) | (register, 0x5000, 4) | (unique, 0x10000156, 4) | inferred |
| 80 | 0x48199c | (unique, 0x1000015a, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x43000000, 4)) | (unique, 0x1000015a, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 81 | 0x48199c | (register, 0x5020, 4) = cast((unique, 0x1000015a, 4)) | (register, 0x5020, 4) | (unique, 0x1000015a, 4) | inferred |
| 82 | 0x4819a0 | *((unique, 0x100000cd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x5000, 4) | exact |
| 83 | 0x4819a0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 84 | 0x4819a0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xf6, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xf6, 4) | inferred |
| 85 | 0x4819a0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0xf8, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0xf8, 4) | inferred |
| 86 | 0x4819a0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4819a0 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 88 | 0x4819a4 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0... | inferred |
| 89 | 0x4819a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x4819a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 91 | 0x4819a8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4819a8 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4819a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x84, 8) | inferred |
| 94 | 0x4819b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x4819b0 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 96 | 0x4819b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 97 | 0x4819bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x1000015e, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000015e, 8) | inferred |
| 98 | 0x4819bc | (unique, 0x1000015e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x4819c8 | (register, 0x108, 1) = int_notequal((ram, 0x9d8e60, 8), (unique, 0x10000166, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (unique, 0x10000166, 8) | inferred |
| 100 | 0x4819c8 | (unique, 0x10000166, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x4819d0 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 102 | 0x4819d4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x24900, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x24900, 1) | inferred |
| 103 | 0x4819d4 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 104 | 0x4819e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x4819e0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 106 | 0x4819e0 | (ram, 0x9d8e60, 8) = copy((ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8) | inferred |
| 107 | 0x4819e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x4819e8 | branch((ram, 0x4819d4, 1)) |  | (ram, 0x4819d4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4818a4\n0x4818c4"]
    BB1["Block 1\n0x4818e4\n0x4818e4"]
    BB2["Block 2\n0x4818c8\n0x4818e0"]
    BB3["Block 3\n0x4818e8\n0x4818f0"]
    BB4["Block 4\n0x4818f4\n0x4818fc"]
    BB5["Block 5\n0x48193c\n0x48193c"]
    BB6["Block 6\n0x481940\n0x481954"]
    BB7["Block 7\n0x481958\n0x481968"]
    BB8["Block 8\n0x48196c\n0x481990"]
    BB9["Block 9\n0x481990\n0x481990"]
    BB10["Block 10\n0x481994\n0x481994"]
    BB11["Block 11\n0x481994\n0x481994"]
    BB12["Block 12\n0x481998\n0x4819a0"]
    BB13["Block 13\n0x4819a4\n0x4819d0"]
    BB14["Block 14\n0x481900\n0x481900"]
    BB15["Block 15\n0x4819e4\n0x4819e8"]
    BB16["Block 16\n0x481904\n0x481938"]
    BB17["Block 17\n0x4819d4\n0x4819e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4818a4 | 0x4818c4 | 0 | 2 |
| 1 | 0x4818e4 | 0x4818e4 | 1 | 1 |
| 2 | 0x4818c8 | 0x4818e0 | 1 | 1 |
| 3 | 0x4818e8 | 0x4818f0 | 2 | 2 |
| 4 | 0x4818f4 | 0x4818fc | 1 | 2 |
| 5 | 0x48193c | 0x48193c | 2 | 2 |
| 6 | 0x481940 | 0x481954 | 1 | 2 |
| 7 | 0x481958 | 0x481968 | 1 | 2 |
| 8 | 0x48196c | 0x481990 | 1 | 2 |
| 9 | 0x481990 | 0x481990 | 1 | 1 |
| 10 | 0x481994 | 0x481994 | 2 | 2 |
| 11 | 0x481994 | 0x481994 | 1 | 1 |
| 12 | 0x481998 | 0x4819a0 | 2 | 1 |
| 13 | 0x4819a4 | 0x4819d0 | 4 | 1 |
| 14 | 0x481900 | 0x481900 | 1 | 2 |
| 15 | 0x4819e4 | 0x4819e8 | 1 | 1 |
| 16 | 0x481904 | 0x481938 | 1 | 1 |
| 17 | 0x4819d4 | 0x4819e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4818a4\n0x4818c7"]
    BB1["Block 1\n0x4818c8\n0x4818e3"]
    BB2["Block 2\n0x4818e4\n0x4818e7"]
    BB3["Block 3\n0x4818e8\n0x4818f3"]
    BB4["Block 4\n0x4818f4\n0x4818ff"]
    BB5["Block 5\n0x481900\n0x481903"]
    BB6["Block 6\n0x481904\n0x48193b"]
    BB7["Block 7\n0x48193c\n0x48193f"]
    BB8["Block 8\n0x481940\n0x481957"]
    BB9["Block 9\n0x481958\n0x48196b"]
    BB10["Block 10\n0x48196c\n0x4819a3"]
    BB11["Block 11\n0x4819a4\n0x4819d3"]
    BB12["Block 12\n0x4819d4\n0x4819e3"]
    BB13["Block 13\n0x4819e4\n0x4819eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4818a4 | 0x4818c7 | 9 |
| 1 | 0x4818c8 | 0x4818e3 | 7 |
| 2 | 0x4818e4 | 0x4818e7 | 1 |
| 3 | 0x4818e8 | 0x4818f3 | 3 |
| 4 | 0x4818f4 | 0x4818ff | 3 |
| 5 | 0x481900 | 0x481903 | 1 |
| 6 | 0x481904 | 0x48193b | 14 |
| 7 | 0x48193c | 0x48193f | 1 |
| 8 | 0x481940 | 0x481957 | 6 |
| 9 | 0x481958 | 0x48196b | 5 |
| 10 | 0x48196c | 0x4819a3 | 14 |
| 11 | 0x4819a4 | 0x4819d3 | 12 |
| 12 | 0x4819d4 | 0x4819e3 | 4 |
| 13 | 0x4819e4 | 0x4819eb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32baa0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    FindPlayerPed_callee["FindPlayerPed"]
    IsTouched -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsTouched -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    IsTouched -->|"call"| GetPadFromPlayer_callee
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    GetTouchDelta_callee["GetTouchDelta"]
    IsTouched -->|"call"| GetTouchDelta_callee
    None_callee[""]
    IsTouched -->|"call"| None_callee
    None_callee[""]
    IsTouched -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4818c0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4818cc` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x4818d0` | No | Yes | GetPadFromPlayer |
| `Implements` | `CHID` | `0x321cd0` | `0x4818ec` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x4818f8` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x48190c` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x481918` | No | Yes | IsPressed |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x481970` | No | Yes | GetTouchDelta |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x481998` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x48199c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fdc8` | — | — | INDIRECTION | No | Yes |
| `0x8acde0` | — | — | DATA | No | Yes |
| `0x92a0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionLook::IsTouched | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
