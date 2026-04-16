# Function: `SetTransmissionRotation`

> **Qualified Name:** `CVehicle::SetTransmissionRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac42c` |
| **Signature** | `void SetTransmissionRotation(CVehicle * this, RwFrame * pFrame, float fHeightLeft, float fHeightRight, CVector vecWheelPos, bool bFrontAxle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x7ac42c` .. `0x7ac53b` |

## Function Metadata

**Comment:**

Vehicle.cpp:4593
DWARF DIE: 11c7f25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTransmissionRotation(CVehicle * this, RwFrame * pFrame, float fHeightLeft, float fHeightRight, CVector vecWheelPos, bool bFrontAxle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ac42c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetTransmissionRotation(CVehicle * this, RwFrame * pFrame, float fHeightLeft, float fHeightRight, CVector vecWheelPos, bool bFrontAxle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:4593
   DWARF DIE: 11c7f25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTransmissionRotation(CVehicle * this, RwFrame * pFrame, float
   fHeightLeft, float fHeightRight, CVector vecWheelPos, bool bFrontAxle) */

void __thiscall
CVehicle::SetTransmissionRotation
          (CVehicle *this,RwFrame *pFrame,float fHeightLeft,float fHeightRight,CVector vecWheelPos,
          bool bFrontAxle)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float a;
  float fVar5;
  CMatrix CStack_b0;
  
                    /* Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: float fDiffWheelZ@[???]
                       Unresolved local var: float fAngY@[???]
                       Unresolved local var: float fAngX@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: float fAveWheelZ@[???] */
  if (pFrame != (RwFrame *)0x0) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_b0.m_pRwMat = (RwMatrix *)0x0;
    CStack_b0.m_owner = 0;
    CMatrix::Attach(&CStack_b0,&pFrame->modelling,false);
    fVar3 = CStack_b0.tz;
    fVar2 = CStack_b0.ty;
    fVar1 = CStack_b0.tx;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar4 = atan2f((fHeightLeft + fHeightRight) * 0.5 - vecWheelPos.super_RwV3d.z,
                   CStack_b0.ty - vecWheelPos.super_RwV3d.y);
                    /* Begin: inline float ATan2(float y, float x) */
    a = atan2f(fHeightLeft - fHeightRight,
               ABS(vecWheelPos.super_RwV3d.x) + ABS(vecWheelPos.super_RwV3d.x));
    fVar5 = 3.1415927;
    if (!bFrontAxle) {
      fVar5 = -0.0;
    }
    CMatrix::SetRotateX(&CStack_b0,fVar5 - fVar4);
    CMatrix::RotateY(&CStack_b0,a);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_b0.tx = fVar1 + CStack_b0.tx;
    CStack_b0.ty = fVar2 + CStack_b0.ty;
    CStack_b0.tz = fVar3 + CStack_b0.tz;
    CMatrix::UpdateRW(&CStack_b0);
    CMatrix::~CMatrix(&CStack_b0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac42c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7ac42c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7ac42c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7ac42c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ac42c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ac42c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ac42c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ac42c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ac464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7ac464` | **CBRANCH** | `` | `(ram, 0x7ac51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7ac468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ac474` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7ac478` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7ac47c` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 14 | `0x7ac47c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ac47c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ac47c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ac47c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ac47c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ac47c` | **COPY** | `(unique, 0x100000aa, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 20 | `0x7ac47c` | **COPY** | `(unique, 0x100000ae, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 21 | `0x7ac47c` | **COPY** | `(unique, 0x100000b2, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 22 | `0x7ac488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 23 | `0x7ac490` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 24 | `0x7ac490` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 25 | `0x7ac494` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 26 | `0x7ac498` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 27 | `0x7ac49c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 28 | `0x7ac49c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ac49c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ac49c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ac49c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ac49c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ac4a4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 34 | `0x7ac4a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 35 | `0x7ac4b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5160, 4), (register, 0x5020, 4)` | Direct function call |
| 36 | `0x7ac4b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ac4b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ac4b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ac4b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ac4b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ac4c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7ac4c4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 43 | `0x7ac4d0` | **CBRANCH** | `` | `(ram, 0x7ac4d4, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7ac4d0` | **BOOL_NEGATE** | `(unique, 0x10000079, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 45 | `0x7ac4d0` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 46 | `0x7ac4d0` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 47 | `0x7ac4d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 48 | `0x7ac4d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7ac4d8` | **CALL** | `` | `(ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 50 | `0x7ac4d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ac4d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ac4d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ac4d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ac4d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ac4e4` | **CALL** | `` | `(ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 56 | `0x7ac4e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ac4e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ac4e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ac4e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ac4e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ac4f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000aa, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point addition |
| 62 | `0x7ac4fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000ae, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| 63 | `0x7ac508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000b2, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| 64 | `0x7ac510` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 65 | `0x7ac510` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ac510` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ac510` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ac510` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ac510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ac518` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 71 | `0x7ac518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ac518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ac518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ac518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ac518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ac538` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x100000ae, 4) | ? | — | 203 | 1089 | 886 |
| fVar1 | (unique, 0x100000aa, 4) | ? | — | 190 | 1088 | 898 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 62 | 971 | 909 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 971 | 972 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 972 | 973 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 973 | 974 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 974 | 975 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 975 | 976 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 976 | 977 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 977 | 977 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fHeightLeft | (register, 0x5000, 4) | ? | — | 86 | 107 | 21 |
| pFrame | (register, 0x4008, 8) | ? | — | 48 | 1087 | 1039 |
| fVar5 | (unique, 0x100000b6, 4) | ? | — | 930 | 1091 | 161 |
| fVar5 | (unique, 0x100000ba, 4) | ? | — | 930 | 1092 | 162 |
| fVar5 | (register, 0x5000, 4) | ? | — | 170 | 930 | 760 |
| vecWheelPos | (VARIABLE, 0x0, 12) | ? | — | 300 | 303 | 3 |
| a | (register, 0x5000, 4) | ? | — | 131 | 182 | 51 |
| fHeightRight | (register, 0x5020, 4) | ? | — | 86 | 107 | 21 |
| fVar4 | (register, 0x5000, 4) | ? | — | 113 | 170 | 57 |
| bFrontAxle | (register, 0x4010, 1) | ? | — | 1081 | 1081 | 0 |
| fVar3 | (unique, 0x100000b2, 4) | ? | — | 216 | 1090 | 874 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| fHeightLeft | float | 1 |
| pFrame | RwFrame * | 1 |
| vecWheelPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fHeightRight | float | 1 |
| bFrontAxle | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x7ac4d4 | FLOAT_SUB@0x7ac4d4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 41

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ac42c | — |
| block_1 | BlockNode | B1 | 0x7ac468 | — |
| block_2 | BlockNode | B2 | 0x7ac4d0 | — |
| block_3 | BlockNode | B3 | 0x7ac4d4 | — |
| block_4 | BlockNode | B4 | 0x7ac51c | — |
| stmt_0 | StmtNode | assignment | 0x7ac42c | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ac42c | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ac42c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ac42c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ac42c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ac42c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ac42c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ac42c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ac464 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7ac464 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ac51c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ac468 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ac474 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ac478 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7ac47c | 13 |
| expr_27 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x7ac47c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ac47c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ac47c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ac47c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ac47c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ac47c | 19 |
| expr_39 | ExprNode | (unique, 0x100000aa, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ac47c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ae, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ac47c | 21 |
| expr_43 | ExprNode | (unique, 0x100000b2, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ac488 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ac490 | 23 |
| expr_47 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ac490 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ac494 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ac498 | 26 |
| expr_53 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | call | 0x7ac49c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7ac49c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x71, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ac49c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x71, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ac49c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x71, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ac49c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x71, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ac49c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x71, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ac4a4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ac4a8 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | call | 0x7ac4b0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5160, 4), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x7ac4b0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x83, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ac4b0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x83, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ac4b0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x83, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ac4b0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x83, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ac4b0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x83, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ac4c0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x80000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ac4c4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7ac4d0 | 43 |
| expr_87 | ExprNode | None (ram, 0x7ac4d4, 1), (unique, 0x10000079, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ac4d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000079, 1) (register, 0x4010, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ac4d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ac4d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ba, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ac4d4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ac4d4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | — | — |
| stmt_98 | StmtNode | call | 0x7ac4d8 | 49 |
| expr_99 | ExprNode | None (ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ac4d8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ac4d8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ac4d8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ac4d8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ac4d8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x7ac4e4 | 55 |
| expr_111 | ExprNode | None (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ac4e4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ac4e4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ac4e4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ac4e4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ac4e4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ac4f0 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x100000aa, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ac4fc | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ae, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ac508 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b2, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_128 | StmtNode | call | 0x7ac510 | 64 |
| expr_129 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ac510 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xe0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ac510 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0xe0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ac510 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0xe0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ac510 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ac510 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7ac518 | 70 |
| expr_141 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ac518 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ac518 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ac518 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ac518 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ac518 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | — | — |
| stmt_152 | StmtNode | return | 0x7ac538 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ac42c | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7ac42c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7ac42c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7ac42c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 4 | 0x7ac42c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x7ac42c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 6 | 0x7ac42c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 7 | 0x7ac42c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 8 | 0x7ac464 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7ac464 | if ((unique, 0x31600, 1)) goto (ram, 0x7ac51c, 1) |  | (ram, 0x7ac51c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7ac468 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7ac474 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7ac478 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7ac47c | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 14 | 0x7ac47c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x43, 4) | inferred |
| 15 | 0x7ac47c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x43, 4) | inferred |
| 16 | 0x7ac47c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x43, 4) | inferred |
| 17 | 0x7ac47c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x43, 4) | inferred |
| 18 | 0x7ac47c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x43, 4) | inferred |
| 19 | 0x7ac47c | (unique, 0x100000aa, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x100000aa, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 20 | 0x7ac47c | (unique, 0x100000ae, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x100000ae, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 21 | 0x7ac47c | (unique, 0x100000b2, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100000b2, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 22 | 0x7ac488 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x7ac490 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 24 | 0x7ac490 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x7ac494 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x7ac498 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x7ac49c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x7ac49c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x71, 4) | inferred |
| 29 | 0x7ac49c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x71, 4) | inferred |
| 30 | 0x7ac49c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x71, 4) | inferred |
| 31 | 0x7ac49c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x71, 4) | inferred |
| 32 | 0x7ac49c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x71, 4) | inferred |
| 33 | 0x7ac4a4 | (register, 0x5000, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 34 | 0x7ac4a8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7ac4b0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7ac4b0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x83, 4) | inferred |
| 37 | 0x7ac4b0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x83, 4) | inferred |
| 38 | 0x7ac4b0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x83, 4) | inferred |
| 39 | 0x7ac4b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x83, 4) | inferred |
| 40 | 0x7ac4b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x83, 4) | inferred |
| 41 | 0x7ac4c0 | (register, 0x5000, 4) = copy((const, 0x80000000, 4)) | (register, 0x5000, 4) | (const, 0x80000000, 4) | inferred |
| 42 | 0x7ac4c4 | (register, 0x5020, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (const, 0x40490fdb, 4) | inferred |
| 43 | 0x7ac4d0 | if ((unique, 0x10000079, 1)) goto (ram, 0x7ac4d4, 1) |  | (ram, 0x7ac4d4, 1), (unique, 0x10000079, 1) | inferred |
| 44 | 0x7ac4d0 | (unique, 0x10000079, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000079, 1) | (register, 0x4010, 1) | inferred |
| 45 | 0x7ac4d0 | (unique, 0x100000b6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000b6, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x7ac4d0 | (unique, 0x100000ba, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ba, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x7ac4d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x7ac4d4 | (register, 0x5000, 4) = phi((unique, 0x100000b6, 4), (unique, 0x100000ba, 4)) | (register, 0x5000, 4) | (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | inferred |
| 49 | 0x7ac4d8 | (ram, 0x326560, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x326560, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 50 | 0x7ac4d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | inferred |
| 51 | 0x7ac4d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb0, 4) | inferred |
| 52 | 0x7ac4d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb0, 4) | inferred |
| 53 | 0x7ac4d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb0, 4) | inferred |
| 54 | 0x7ac4d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb0, 4) | inferred |
| 55 | 0x7ac4e4 | (ram, 0x31fcb0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x7ac4e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb6, 4) | inferred |
| 57 | 0x7ac4e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb6, 4) | inferred |
| 58 | 0x7ac4e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb6, 4) | inferred |
| 59 | 0x7ac4e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb6, 4) | inferred |
| 60 | 0x7ac4e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb6, 4) | inferred |
| 61 | 0x7ac4f0 | (register, 0x5000, 4) = float_add((unique, 0x100000aa, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (unique, 0x100000aa, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 62 | 0x7ac4fc | (register, 0x5000, 4) = float_add((unique, 0x100000ae, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5000, 4) | (unique, 0x100000ae, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 63 | 0x7ac508 | (register, 0x5000, 4) = float_add((unique, 0x100000b2, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5000, 4) | (unique, 0x100000b2, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 64 | 0x7ac510 | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 65 | 0x7ac510 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xe0, 4) | inferred |
| 66 | 0x7ac510 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0xe0, 4) | inferred |
| 67 | 0x7ac510 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0xe0, 4) | inferred |
| 68 | 0x7ac510 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe0, 4) | inferred |
| 69 | 0x7ac510 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | inferred |
| 70 | 0x7ac518 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 71 | 0x7ac518 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe3, 4) | inferred |
| 72 | 0x7ac518 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe3, 4) | inferred |
| 73 | 0x7ac518 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe3, 4) | inferred |
| 74 | 0x7ac518 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe3, 4) | inferred |
| 75 | 0x7ac518 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | inferred |
| 76 | 0x7ac538 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac42c\n0x7ac464"]
    BB1["Block 1\n0x7ac468\n0x7ac4d0"]
    BB2["Block 2\n0x7ac4d0\n0x7ac4d0"]
    BB3["Block 3\n0x7ac4d4\n0x7ac518"]
    BB4["Block 4\n0x7ac51c\n0x7ac538"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac42c | 0x7ac464 | 0 | 2 |
| 1 | 0x7ac468 | 0x7ac4d0 | 1 | 2 |
| 2 | 0x7ac4d0 | 0x7ac4d0 | 1 | 1 |
| 3 | 0x7ac4d4 | 0x7ac518 | 2 | 1 |
| 4 | 0x7ac51c | 0x7ac538 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac42c\n0x7ac467"]
    BB1["Block 1\n0x7ac468\n0x7ac51b"]
    BB2["Block 2\n0x7ac51c\n0x7ac53b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ac42c | 0x7ac467 | 15 |
| 1 | 0x7ac468 | 0x7ac51b | 45 |
| 2 | 0x7ac51c | 0x7ac53b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | fHeightLeft | float |
| parameter | pFrame | RwFrame * |
| parameter | vecWheelPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fHeightRight | float |
| parameter | bFrontAxle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTransmissionRotation["SetTransmissionRotation"]
    SetTransmissionRotation_caller["SetTransmissionRotation"]
    SetTransmissionRotation_caller --> SetTransmissionRotation
    Attach_callee["Attach"]
    SetTransmissionRotation -->|"call"| Attach_callee
    atan2f_callee["atan2f"]
    SetTransmissionRotation -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    SetTransmissionRotation -->|"call"| atan2f_callee
    SetRotateX_callee["SetRotateX"]
    SetTransmissionRotation -->|"call"| SetRotateX_callee
    RotateY_callee["RotateY"]
    SetTransmissionRotation -->|"call"| RotateY_callee
    UpdateRW_callee["UpdateRW"]
    SetTransmissionRotation -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    SetTransmissionRotation -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTransmissionRotation` | `CVehicle` | `0x32e660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7ac47c` | No | Yes | Attach |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7ac49c` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7ac4b0` | No | Yes | atan2f |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x7ac4d8` | No | Yes | SetRotateX |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x7ac4e4` | No | Yes | RotateY |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7ac510` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7ac518` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483e0` | — | — | DATA | No | Yes |
| `0x32e66c` | CVehicle::SetTransmissionRotation | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8859d0` | — | — | INDIRECTION | No | Yes |
| `0x906ff8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
