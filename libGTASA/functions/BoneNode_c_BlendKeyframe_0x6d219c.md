# Function: `BlendKeyframe`

> **Qualified Name:** `BoneNode_c::BlendKeyframe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d219c` |
| **Signature** | `void BlendKeyframe(BoneNode_c * this, float blend)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x6d219c` .. `0x6d232f` |

## Function Metadata

**Comment:**

BoneNode.cpp:414
DWARF DIE: e4b6df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlendKeyframe(BoneNode_c * this, float blend)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d219c
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void BlendKeyframe(BoneNode_c * this, float blend)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtQuatSetupSlerpCache @ 0x3255e0 | (global)
 * TYPE: /DWARF/rtquat.h/RtQuat
pack()
Structure RtQuat {
   0   RwV3d   12   imag   ""
   12   RwReal   4    | /DWARF/rtquat.h/RtQuat
pack()
Structure RtQuat {
   0   RwV3d   12   imag   ""
   12   RwReal   4   real   ""
}
Length: 16 Alignment: 4
 * TYPE: float | float
 * TYPE: /DWARF/rtslerp.h/RtQuatSlerpCache
pack()
Structure RtQuatSlerpCache {
   0   RtQuat   16   raFrom    | /DWARF/rtslerp.h/RtQuatSlerpCache
pack()
Structure RtQuatSlerpCache {
   0   RtQuat   16   raFrom   ""
   16   RtQuat   16   raTo   ""
   32   RwReal   4   omega   ""
   36   RwBool   4   nearlyZeroOm   ""
}
Length: 40 Alignment: 4
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: RpHAnimBlendInterpFrame * | RpHAnimBlendInterpFrame
 */

/* BoneNode.cpp:414
   DWARF DIE: e4b6df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlendKeyframe(BoneNode_c * this, float blend) */

void __thiscall BoneNode_c::BlendKeyframe(BoneNode_c *this,float blend)

{
  RpHAnimBlendInterpFrame *pRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  RtQuatSlerpCache local_68;
  RtQuat local_40;
  RtQuat local_30;
  
  if (1.0 <= blend) {
    pRVar1 = this->m_pAnimKeyFrame;
    local_30._8_8_ = *(undefined8 *)&(this->m_keyFrameQuat).imag.z;
    local_30.imag.x = (this->m_keyFrameQuat).imag.x;
    local_30.imag.y = (this->m_keyFrameQuat).imag.y;
  }
  else {
    if (blend <= 0.0) {
      return;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RtQuatSlerpCache slerpCache@[???]
                       Unresolved local var: RtQuat q2@[???]
                       Unresolved local var: RtQuat q1@[???] */
    pRVar1 = this->m_pAnimKeyFrame;
    local_30._8_8_ = *(undefined8 *)&(pRVar1->q).imag.z;
    local_30.imag.x = (pRVar1->q).imag.x;
    local_30.imag.y = (pRVar1->q).imag.y;
    local_40._8_8_ = *(undefined8 *)&(this->m_keyFrameQuat).imag.z;
    local_40.imag.x = (this->m_keyFrameQuat).imag.x;
    local_40.imag.y = (this->m_keyFrameQuat).imag.y;
    RtQuatSetupSlerpCache(&local_30,&local_40,&local_68);
    if (0.0 < blend) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwReal rSclTo@[???]
                       Unresolved local var: RwReal rSclFrom@[???] */
      fVar2 = 1.0 - blend;
      if (local_68.nearlyZeroOm == 0) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float r@[???] */
        fVar5 = blend * local_68.omega;
        fVar2 = fVar2 * local_68.omega;
        fVar3 = fVar5 * fVar5;
        fVar4 = fVar2 * fVar2;
        blend = fVar5 + (((((fVar3 * 1.589691e-10 + -2.505076e-08) * fVar3 + 2.7557314e-06) * fVar3
                          + -0.0001984127) * fVar3 + 0.008333334) * fVar3 + -0.16666667) *
                        fVar5 * fVar3;
        fVar2 = fVar2 + (((((fVar4 * 1.589691e-10 + -2.505076e-08) * fVar4 + 2.7557314e-06) * fVar4
                          + -0.0001984127) * fVar4 + 0.008333334) * fVar4 + -0.16666667) *
                        fVar2 * fVar4;
      }
      (this->m_pAnimKeyFrame->q).imag.x = local_68.raFrom.imag.x * fVar2;
      (this->m_pAnimKeyFrame->q).imag.y = local_68.raFrom.imag.y * fVar2;
      (this->m_pAnimKeyFrame->q).imag.z = local_68.raFrom.imag.z * fVar2;
      (this->m_pAnimKeyFrame->q).imag.x =
           (this->m_pAnimKeyFrame->q).imag.x + local_68.raTo.imag.x * blend;
      (this->m_pAnimKeyFrame->q).imag.y =
           (this->m_pAnimKeyFrame->q).imag.y + local_68.raTo.imag.y * blend;
      (this->m_pAnimKeyFrame->q).imag.z =
           (this->m_pAnimKeyFrame->q).imag.z + local_68.raTo.imag.z * blend;
      (this->m_pAnimKeyFrame->q).real = local_68.raTo.real * blend + local_68.raFrom.real * fVar2;
      return;
    }
    pRVar1 = this->m_pAnimKeyFrame;
  }
  *(undefined8 *)&(pRVar1->q).imag.z = local_30._8_8_;
  (pRVar1->q).imag.x = local_30.imag.x;
  (pRVar1->q).imag.y = local_30.imag.y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d21b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x6d21bc` | **CBRANCH** | `` | `(ram, 0x6d2304, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d21c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3 | `0x6d21c4` | **CBRANCH** | `` | `(ram, 0x6d2310, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d21c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6d21c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d21cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d21d0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d21d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d21d8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8)` | Load value from memory address |
| 10 | `0x6d21d8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d21d8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d21d8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d21d8` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d21d8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d21d8` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d21d8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d21d8` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d21d8` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d21d8` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 20 | `0x6d21d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 21 | `0x6d21d8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 22 | `0x6d21d8` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 23 | `0x6d21e0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 24 | `0x6d21e0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d21e0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d21e0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d21e0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d21e0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d21e0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d21e0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d21e0` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d21e0` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d21e0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 34 | `0x6d21e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 35 | `0x6d21e0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8)` | Load value from memory address |
| 36 | `0x6d21e0` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 37 | `0x6d21ec` | **CALL** | `` | `(ram, 0x3255e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 38 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5020, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5028, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x5020, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d21ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x5028, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d21f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 53 | `0x6d21f8` | **CBRANCH** | `` | `(ram, 0x6d2324, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6d2200` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x6d2208` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x6d2208` | **CBRANCH** | `` | `(ram, 0x6d227c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6d2238` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 58 | `0x6d2238` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 59 | `0x6d2240` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 60 | `0x6d2240` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 61 | `0x6d2244` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 62 | `0x6d2244` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 63 | `0x6d2244` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 64 | `0x6d2244` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 65 | `0x6d2254` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x6d2254` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 67 | `0x6d2254` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x4800, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 68 | `0x6d2254` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x4804, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 69 | `0x6d2264` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x6d2264` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 71 | `0x6d2264` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4800, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 72 | `0x6d2264` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4804, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 73 | `0x6d2268` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x6d2268` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 75 | `0x6d2268` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 76 | `0x6d2268` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 77 | `0x6d2270` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 78 | `0x6d2270` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5084, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 79 | `0x6d2274` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x6d2274` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 81 | `0x6d2274` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4800, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 82 | `0x6d2274` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4804, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 83 | `0x6d2278` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 84 | `0x6d2278` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 85 | `0x6d2278` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point addition |
| 86 | `0x6d2278` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 87 | `0x6d227c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6d227c` | **MULTIEQUAL** | `(register, 0x5084, 4)` | `(register, 0x5000, 4), (register, 0x5084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6d2280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6d2280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d2284` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 92 | `0x6d2288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x6d2288` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d2288` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d2288` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d2290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6d2290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d2294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 99 | `0x6d2298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x6d2298` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d2298` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6d2298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d22a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6d22a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d22a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 106 | `0x6d22a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x6d22a8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d22a8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d22a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d22ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6d22ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d22b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 113 | `0x6d22b4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6d22b4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d22b4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d22b8` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 117 | `0x6d22b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 118 | `0x6d22bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x5020, 4)` | Store value to memory address |
| 119 | `0x6d22bc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d22bc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d22bc` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6d22c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6d22c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d22c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x6d22c8` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d22c8` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d22c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d22cc` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 129 | `0x6d22cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 130 | `0x6d22d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 131 | `0x6d22d0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6d22d0` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d22d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6d22d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6d22d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6d22dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x6d22dc` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d22dc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d22dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d22e0` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 141 | `0x6d22e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 142 | `0x6d22e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 143 | `0x6d22e4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6d22e4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6d22e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6d22f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6d22f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6d22f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 149 | `0x6d22f8` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 150 | `0x6d22f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 151 | `0x6d22fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 152 | `0x6d22fc` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6d22fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6d2304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x6d2304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6d2308` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 157 | `0x6d2308` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6d2308` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6d2308` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d2308` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d2308` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6d2308` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6d2308` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6d2308` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6d2308` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6d2308` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 167 | `0x6d2308` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 168 | `0x6d2308` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8)` | Load value from memory address |
| 169 | `0x6d2308` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 170 | `0x6d230c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5008, 8)` | Store value to memory address |
| 171 | `0x6d230c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 172 | `0x6d230c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6d230c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffd0, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6d230c` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(stack, 0xffffffffffffffd8, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6d230c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6d230c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6d230c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6d230c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x6d230c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x6d230c` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6d230c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6d230c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6d230c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6d230c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6d230c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6d230c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5004, 4)` | Store value to memory address |
| 187 | `0x6d230c` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 188 | `0x6d2320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x6d2320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 190 | `0x6d2320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 191 | `0x6d2324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6d2324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6d232c` | **BRANCH** | `` | `(ram, 0x6d230c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x5020, 8) | ? | — | 973 | 1102 | 129 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 973 | 973 | 0 |
| blend | (register, 0x5000, 4) | ? | — | 52 | 897 | 845 |
| blend | (register, 0x5080, 4) | ? | — | 291 | 897 | 606 |
| blend | (register, 0x5080, 4) | ? | — | 227 | 897 | 670 |
| local_30 | (register, 0x5000, 8) | ? | — | 650 | 1115 | 465 |
| local_30 | (register, 0x5000, 8) | ? | — | 650 | 1111 | 461 |
| local_30 | (register, 0x5020, 8) | ? | — | 979 | 1093 | 114 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 650 | 979 | 329 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 943 | 943 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 240 | 943 | 703 |
| this | (register, 0x4000, 8) | ? | — | 1002 | 1108 | 106 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 541 | 1119 | 578 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 394 | 541 | 147 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 403 | 541 | 138 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 55 | 1090 | 1035 |
| fVar2 | (register, 0x5000, 4) | ? | — | 104 | 898 | 794 |
| fVar2 | (register, 0x5084, 4) | ? | — | 150 | 228 | 78 |
| fVar2 | (register, 0x5084, 4) | ? | — | 240 | 898 | 658 |
| fVar2 | (register, 0x5084, 4) | ? | — | 228 | 898 | 670 |
| fVar3 | (register, 0x5000, 4) | ? | — | 157 | 218 | 61 |
| fVar4 | (register, 0x5004, 4) | ? | — | 158 | 219 | 61 |
| fVar5 | (register, 0x5080, 4) | ? | — | 149 | 227 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blend | float | 3 |
| this | BoneNode_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| blend | (register, 0x5080, 4) | 0x6d227c | FLOAT_MULT@0x6d22b8, FLOAT_MULT@0x6d22cc, FLOAT_MULT@0x6d22e0, FLOAT_MULT@0x6d22f4 |
| local_30 | (register, 0x5000, 8) | 0x6d230c | SUBPIECE@0x6d230c, SUBPIECE@0x6d230c |
| pRVar1 | (register, 0x4040, 8) | 0x6d230c | PTRSUB@0x6d230c, PTRSUB@0x6d230c, PTRSUB@0x6d230c |
| fVar2 | (register, 0x5084, 4) | 0x6d227c | FLOAT_MULT@0x6d2284, FLOAT_MULT@0x6d2294, FLOAT_MULT@0x6d22a4, FLOAT_MULT@0x6d22f8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 90

## Decompiler AST

Nodes: 399 | Edges: 398

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d219c | — |
| block_1 | BlockNode | B1 | 0x6d2304 | — |
| block_2 | BlockNode | B2 | 0x6d21c0 | — |
| block_3 | BlockNode | B3 | 0x6d2310 | — |
| block_4 | BlockNode | B4 | 0x6d21c8 | — |
| block_5 | BlockNode | B5 | 0x6d21fc | — |
| block_6 | BlockNode | B6 | 0x6d220c | — |
| block_7 | BlockNode | B7 | 0x6d227c | — |
| block_8 | BlockNode | B8 | 0x6d2324 | — |
| block_9 | BlockNode | B9 | 0x6d230c | — |
| stmt_0 | StmtNode | assignment | 0x6d21b4 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d21bc | 1 |
| expr_3 | ExprNode | None (ram, 0x6d2304, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d21c4 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6d21c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d2310, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6d21c8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d21c8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d21cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d21d0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d21d4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6d21d8 | 9 |
| expr_19 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100003ed, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d21d8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d21d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d21d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d21d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000325, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d21d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d21d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d21d8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d21d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d21d8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d21d8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6d21d8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d21d8 | 21 |
| expr_43 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d21d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x10000029, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6d21e0 | 23 |
| expr_47 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100003f5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d21e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d21e0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d21e0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d21e0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d21e0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d21e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d21e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d21e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d21e0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d21e0 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6d21e0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6d21e0 | 35 |
| expr_71 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000037d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d21e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x10000031, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6d21ec | 37 |
| expr_75 | ExprNode | None (ram, 0x3255e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_76 | StmtNode | assignment | 0x6d21ec | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d21ec | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d21ec | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d21ec | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d21ec | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d21ec | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d21ec | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d21ec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d21ec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d21ec | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d21ec | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5020, 8), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d21ec | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5028, 8), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d21ec | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x5020, 8), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d21ec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x5028, 8), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d21f8 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6d21f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x6d2324, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d2200 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d2208 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6d2208 | 56 |
| expr_113 | ExprNode | None (ram, 0x6d227c, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d2238 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d2238 | 58 |
| expr_117 | ExprNode | (register, 0x5084, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d2240 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d2240 | 60 |
| expr_121 | ExprNode | (register, 0x5004, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d2244 | 61 |
| expr_123 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (const, 0x2f2ec9d3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d2244 | 62 |
| expr_125 | ExprNode | (register, 0x4804, 4) (register, 0x5004, 4), (const, 0x2f2ec9d3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d2244 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x4800, 4), (const, 0xb2d72f34, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d2244 | 64 |
| expr_129 | ExprNode | (register, 0x5044, 4) (register, 0x4804, 4), (const, 0xb2d72f34, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d2254 | 65 |
| expr_131 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d2254 | 66 |
| expr_133 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5004, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d2254 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x4800, 4), (const, 0x3638ef1b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d2254 | 68 |
| expr_137 | ExprNode | (register, 0x5064, 4) (register, 0x4804, 4), (const, 0x3638ef1b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d2264 | 69 |
| expr_139 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d2264 | 70 |
| expr_141 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (register, 0x5004, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d2264 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x4800, 4), (const, 0xb9500d01, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d2264 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (register, 0x4804, 4), (const, 0xb9500d01, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d2268 | 73 |
| expr_147 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d2268 | 74 |
| expr_149 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d2268 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x4800, 4), (const, 0x3c088889, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d2268 | 76 |
| expr_153 | ExprNode | (register, 0x5044, 4) (register, 0x4804, 4), (const, 0x3c088889, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d2270 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d2270 | 78 |
| expr_157 | ExprNode | (register, 0x5064, 4) (register, 0x5084, 4), (register, 0x5004, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d2274 | 79 |
| expr_159 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d2274 | 80 |
| expr_161 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5004, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d2274 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x4800, 4), (const, 0xbe2aaaab, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d2274 | 82 |
| expr_165 | ExprNode | (register, 0x5024, 4) (register, 0x4804, 4), (const, 0xbe2aaaab, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d2278 | 83 |
| expr_167 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d2278 | 84 |
| expr_169 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d2278 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x4800, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d2278 | 86 |
| expr_173 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x4804, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d227c | 87 |
| expr_175 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d227c | 88 |
| expr_177 | ExprNode | (register, 0x5084, 4) (register, 0x5000, 4), (register, 0x5084, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6d2280 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d2280 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d2284 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5084, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6d2288 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d2288 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d2288 | 94 |
| expr_189 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d2288 | 95 |
| expr_191 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6d2290 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d2290 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d2294 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff9c, 4), (register, 0x5084, 4) | — | — |
| stmt_198 | StmtNode | store | 0x6d2298 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d2298 | 100 |
| expr_201 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d2298 | 101 |
| expr_203 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d2298 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6d22a0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d22a0 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d22a4 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5084, 4) | — | — |
| stmt_212 | StmtNode | store | 0x6d22a8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d22a8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000115, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d22a8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d22a8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6d22ac | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d22ac | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6d22b4 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d22b4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d22b4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d22b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d22b8 | 116 |
| expr_233 | ExprNode | (unique, 0x17d600, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d22b8 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x17d600, 4) | — | — |
| stmt_236 | StmtNode | store | 0x6d22bc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d22bc | 119 |
| expr_239 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d22bc | 120 |
| expr_241 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d22bc | 121 |
| expr_243 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6d22c0 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d22c0 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6d22c8 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d22c8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d22c8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d22c8 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d22cc | 128 |
| expr_257 | ExprNode | (unique, 0x17d600, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5080, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d22cc | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x17d600, 4) | — | — |
| stmt_260 | StmtNode | store | 0x6d22d0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d22d0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d22d0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d22d0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6d22d4 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d22d4 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6d22dc | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d22dc | 137 |
| expr_275 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d22dc | 138 |
| expr_277 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d22dc | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026d, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d22e0 | 140 |
| expr_281 | ExprNode | (unique, 0x17d600, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d22e0 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x17d600, 4) | — | — |
| stmt_284 | StmtNode | store | 0x6d22e4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d22e4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d22e4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d22e4 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6d22f0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d22f0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d22f4 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x5080, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d22f8 | 149 |
| expr_299 | ExprNode | (unique, 0x17d600, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5084, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d22f8 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x17d600, 4) | — | — |
| stmt_302 | StmtNode | store | 0x6d22fc | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d22fc | 152 |
| expr_305 | ExprNode | (unique, 0x10000195, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d22fc | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0xc, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6d2304 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d2304 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6d2308 | 156 |
| expr_313 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d2308 | 157 |
| expr_315 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d2308 | 158 |
| expr_317 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d2308 | 159 |
| expr_319 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000295, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d2308 | 160 |
| expr_321 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d2308 | 161 |
| expr_323 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d2308 | 162 |
| expr_325 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d2308 | 163 |
| expr_327 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d2308 | 164 |
| expr_329 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d2308 | 165 |
| expr_331 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d2308 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | load | 0x6d2308 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000395, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6d2308 | 168 |
| expr_337 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100003ad, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d2308 | 169 |
| expr_339 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000009, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6d230c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5008, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6d230c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c5, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d230c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d230c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffffd0, 8), (register, 0x5000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d230c | 174 |
| expr_349 | ExprNode | (register, 0x5008, 8) (stack, 0xffffffffffffffd8, 8), (register, 0x5008, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d230c | 175 |
| expr_351 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d230c | 176 |
| expr_353 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d230c | 177 |
| expr_355 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100002ad, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d230c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d230c | 179 |
| expr_359 | ExprNode | (register, 0x5004, 4) (register, 0x5000, 8), (const, 0x4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d230c | 180 |
| expr_361 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d230c | 181 |
| expr_363 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d230c | 182 |
| expr_365 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d230c | 183 |
| expr_367 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d230c | 184 |
| expr_369 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d230c | 185 |
| expr_371 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | store | 0x6d230c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5004, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d230c | 187 |
| expr_375 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000021, 8) | — | — |
| stmt_376 | StmtNode | return | 0x6d2320 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | return | 0x6d2320 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | return | 0x6d2320 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6d2324 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d2324 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6d232c | 193 |
| expr_387 | ExprNode | None (ram, 0x6d230c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d21b4 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x6d21bc | if ((register, 0x100, 1)) goto (ram, 0x6d2304, 1) |  | (ram, 0x6d2304, 1), (register, 0x100, 1) | inferred |
| 2 | 0x6d21c4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6d21c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d2310, 1) |  | (ram, 0x6d2310, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x6d21c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6d21c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6d21cc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 7 | 0x6d21d0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 8 | 0x6d21d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 9 | 0x6d21d8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100003ed, 8) | exact |
| 10 | 0x6d21d8 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d21d8 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d21d8 | (unique, 0x10000029, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6d21d8 | (unique, 0x10000325, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d21d8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d21d8 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d21d8 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d21d8 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d21d8 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x4, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x4, 8) | inferred |
| 19 | 0x6d21d8 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x6d21d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 21 | 0x6d21d8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 22 | 0x6d21d8 | (unique, 0x100003ed, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000029, 8) | inferred |
| 23 | 0x6d21e0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 24 | 0x6d21e0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6d21e0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d21e0 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6d21e0 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6d21e0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d21e0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d21e0 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6d21e0 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d21e0 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x4, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6d21e0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x6d21e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 35 | 0x6d21e0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000037d, 8) | exact |
| 36 | 0x6d21e0 | (unique, 0x100003f5, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000031, 8) | inferred |
| 37 | 0x6d21ec | (ram, 0x3255e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x3255e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 38 | 0x6d21ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | inferred |
| 39 | 0x6d21ec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x50, 4) | inferred |
| 40 | 0x6d21ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x50, 4) | inferred |
| 41 | 0x6d21ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x50, 4) | inferred |
| 42 | 0x6d21ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x50, 4) | inferred |
| 43 | 0x6d21ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x50, 4) | inferred |
| 44 | 0x6d21ec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | inferred |
| 45 | 0x6d21ec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | inferred |
| 46 | 0x6d21ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | inferred |
| 47 | 0x6d21ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x50, 4) | inferred |
| 48 | 0x6d21ec | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5020, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5020, 8), (const, 0x50, 4) | inferred |
| 49 | 0x6d21ec | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5028, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5028, 8), (const, 0x50, 4) | inferred |
| 50 | 0x6d21ec | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x5020, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x5020, 8), (const, 0x50, 4) | inferred |
| 51 | 0x6d21ec | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x5028, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x5028, 8), (const, 0x50, 4) | inferred |
| 52 | 0x6d21f8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x6d21f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d2324, 1) |  | (ram, 0x6d2324, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x6d2200 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x6d2208 | (unique, 0x31300, 1) = int_equal((stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6d2208 | if ((unique, 0x31300, 1)) goto (ram, 0x6d227c, 1) |  | (ram, 0x6d227c, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x6d2238 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 58 | 0x6d2238 | (register, 0x5084, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5084, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 59 | 0x6d2240 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x6d2240 | (register, 0x5004, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5004, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 61 | 0x6d2244 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (const, 0x2f2ec9d3, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 62 | 0x6d2244 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (const, 0x2f2ec9d3, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 63 | 0x6d2244 | (register, 0x5040, 4) = float_add((register, 0x4800, 4), (const, 0xb2d72f34, 4)) | (register, 0x5040, 4) | (register, 0x4800, 4), (const, 0xb2d72f34, 4) | inferred |
| 64 | 0x6d2244 | (register, 0x5044, 4) = float_add((register, 0x4804, 4), (const, 0xb2d72f34, 4)) | (register, 0x5044, 4) | (register, 0x4804, 4), (const, 0xb2d72f34, 4) | inferred |
| 65 | 0x6d2254 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x6d2254 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5004, 4) | inferred |
| 67 | 0x6d2254 | (register, 0x5060, 4) = float_add((register, 0x4800, 4), (const, 0x3638ef1b, 4)) | (register, 0x5060, 4) | (register, 0x4800, 4), (const, 0x3638ef1b, 4) | inferred |
| 68 | 0x6d2254 | (register, 0x5064, 4) = float_add((register, 0x4804, 4), (const, 0x3638ef1b, 4)) | (register, 0x5064, 4) | (register, 0x4804, 4), (const, 0x3638ef1b, 4) | inferred |
| 69 | 0x6d2264 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x6d2264 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5004, 4) | inferred |
| 71 | 0x6d2264 | (register, 0x5020, 4) = float_add((register, 0x4800, 4), (const, 0xb9500d01, 4)) | (register, 0x5020, 4) | (register, 0x4800, 4), (const, 0xb9500d01, 4) | inferred |
| 72 | 0x6d2264 | (register, 0x5024, 4) = float_add((register, 0x4804, 4), (const, 0xb9500d01, 4)) | (register, 0x5024, 4) | (register, 0x4804, 4), (const, 0xb9500d01, 4) | inferred |
| 73 | 0x6d2268 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x6d2268 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | inferred |
| 75 | 0x6d2268 | (register, 0x5040, 4) = float_add((register, 0x4800, 4), (const, 0x3c088889, 4)) | (register, 0x5040, 4) | (register, 0x4800, 4), (const, 0x3c088889, 4) | inferred |
| 76 | 0x6d2268 | (register, 0x5044, 4) = float_add((register, 0x4804, 4), (const, 0x3c088889, 4)) | (register, 0x5044, 4) | (register, 0x4804, 4), (const, 0x3c088889, 4) | inferred |
| 77 | 0x6d2270 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x6d2270 | (register, 0x5064, 4) = float_mult((register, 0x5084, 4), (register, 0x5004, 4)) | (register, 0x5064, 4) | (register, 0x5084, 4), (register, 0x5004, 4) | inferred |
| 79 | 0x6d2274 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x6d2274 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5004, 4) | inferred |
| 81 | 0x6d2274 | (register, 0x5020, 4) = float_add((register, 0x4800, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5020, 4) | (register, 0x4800, 4), (const, 0xbe2aaaab, 4) | inferred |
| 82 | 0x6d2274 | (register, 0x5024, 4) = float_add((register, 0x4804, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5024, 4) | (register, 0x4804, 4), (const, 0xbe2aaaab, 4) | inferred |
| 83 | 0x6d2278 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x6d2278 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 85 | 0x6d2278 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x4800, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x4800, 4) | inferred |
| 86 | 0x6d2278 | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (register, 0x4804, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x4804, 4) | inferred |
| 87 | 0x6d227c | (register, 0x5080, 4) = phi((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 88 | 0x6d227c | (register, 0x5084, 4) = phi((register, 0x5000, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5000, 4), (register, 0x5084, 4) | inferred |
| 89 | 0x6d2280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6d2280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6d2284 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5084, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5084, 4) | inferred |
| 92 | 0x6d2288 | *((unique, 0x100002cd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (register, 0x5000, 4) | exact |
| 93 | 0x6d2288 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6d2288 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6d2288 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6d2290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6d2290 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 98 | 0x6d2294 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (register, 0x5084, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff9c, 4), (register, 0x5084, 4) | inferred |
| 99 | 0x6d2298 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 100 | 0x6d2298 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6d2298 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6d2298 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8), (const, 0x4, 8) | inferred |
| 103 | 0x6d22a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6d22a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x6d22a4 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5084, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5084, 4) | inferred |
| 106 | 0x6d22a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 107 | 0x6d22a8 | (unique, 0x10000115, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6d22a8 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6d22a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6d22ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6d22ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6d22b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 113 | 0x6d22b4 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6d22b4 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6d22b4 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6d22b8 | (unique, 0x17d600, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4)) | (unique, 0x17d600, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x6d22b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x17d600, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x17d600, 4) | inferred |
| 118 | 0x6d22bc | *((unique, 0x100002ed, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x5020, 4) | exact |
| 119 | 0x6d22bc | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6d22bc | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6d22bc | (unique, 0x100002ed, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6d22c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6d22c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6d22c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x6d22c8 | (unique, 0x10000145, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6d22c8 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6d22c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x4, 8) | inferred |
| 128 | 0x6d22cc | (unique, 0x17d600, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5080, 4)) | (unique, 0x17d600, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5080, 4) | inferred |
| 129 | 0x6d22cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x17d600, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x17d600, 4) | inferred |
| 130 | 0x6d22d0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 131 | 0x6d22d0 | (unique, 0x10000155, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6d22d0 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6d22d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 134 | 0x6d22d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6d22d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 136 | 0x6d22dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x6d22dc | (unique, 0x1000016d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6d22dc | (unique, 0x1000026d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6d22dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026d, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6d22e0 | (unique, 0x17d600, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4)) | (unique, 0x17d600, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x6d22e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x17d600, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x17d600, 4) | inferred |
| 142 | 0x6d22e4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 143 | 0x6d22e4 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6d22e4 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6d22e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6d22f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6d22f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x6d22f4 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5080, 4) | inferred |
| 149 | 0x6d22f8 | (unique, 0x17d600, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (register, 0x5084, 4)) | (unique, 0x17d600, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5084, 4) | inferred |
| 150 | 0x6d22f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 151 | 0x6d22fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 152 | 0x6d22fc | (unique, 0x10000195, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6d22fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0xc, 8) | inferred |
| 154 | 0x6d2304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x6d2304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 156 | 0x6d2308 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 157 | 0x6d2308 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 158 | 0x6d2308 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6d2308 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 160 | 0x6d2308 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 161 | 0x6d2308 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6d2308 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6d2308 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 164 | 0x6d2308 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6d2308 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x4, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | inferred |
| 166 | 0x6d2308 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x6d2308 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 168 | 0x6d2308 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100003ad, 8) | exact |
| 169 | 0x6d2308 | (unique, 0x100003e5, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000009, 8) | inferred |
| 170 | 0x6d230c | *((unique, 0x100003fd, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5008, 8) | exact |
| 171 | 0x6d230c | *((unique, 0x100003c5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c5, 8), (register, 0x5000, 4) | exact |
| 172 | 0x6d230c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 173 | 0x6d230c | (register, 0x5000, 8) = phi((stack, 0xffffffffffffffd0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffffd0, 8), (register, 0x5000, 8) | inferred |
| 174 | 0x6d230c | (register, 0x5008, 8) = phi((stack, 0xffffffffffffffd8, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (stack, 0xffffffffffffffd8, 8), (register, 0x5008, 8) | inferred |
| 175 | 0x6d230c | (unique, 0x100001d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6d230c | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6d230c | (unique, 0x10000021, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 178 | 0x6d230c | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 179 | 0x6d230c | (register, 0x5004, 4) = subpiece((register, 0x5000, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (register, 0x5000, 8), (const, 0x4, 4) | inferred |
| 180 | 0x6d230c | (unique, 0x100003b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6d230c | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6d230c | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6d230c | (unique, 0x100003cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6d230c | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6d230c | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x4, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x4, 8) | inferred |
| 186 | 0x6d230c | *((unique, 0x100003dd, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5004, 4) | exact |
| 187 | 0x6d230c | (unique, 0x100003fd, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000021, 8) | inferred |
| 188 | 0x6d2320 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x6d2320 | return  |  | (const, 0x0, 8) | inferred |
| 190 | 0x6d2320 | return  |  | (const, 0x0, 8) | inferred |
| 191 | 0x6d2324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6d2324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x6d232c | branch((ram, 0x6d230c, 1)) |  | (ram, 0x6d230c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d219c\n0x6d21bc"]
    BB1["Block 1\n0x6d2304\n0x6d2308"]
    BB2["Block 2\n0x6d21c0\n0x6d21c4"]
    BB3["Block 3\n0x6d2310\n0x6d2320"]
    BB4["Block 4\n0x6d21c8\n0x6d21f8"]
    BB5["Block 5\n0x6d21fc\n0x6d2208"]
    BB6["Block 6\n0x6d220c\n0x6d2278"]
    BB7["Block 7\n0x6d227c\n0x6d2320"]
    BB8["Block 8\n0x6d2324\n0x6d232c"]
    BB9["Block 9\n0x6d230c\n0x6d2320"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d219c | 0x6d21bc | 0 | 2 |
| 1 | 0x6d2304 | 0x6d2308 | 1 | 1 |
| 2 | 0x6d21c0 | 0x6d21c4 | 1 | 2 |
| 3 | 0x6d2310 | 0x6d2320 | 1 | 0 |
| 4 | 0x6d21c8 | 0x6d21f8 | 1 | 2 |
| 5 | 0x6d21fc | 0x6d2208 | 1 | 2 |
| 6 | 0x6d220c | 0x6d2278 | 1 | 1 |
| 7 | 0x6d227c | 0x6d2320 | 2 | 0 |
| 8 | 0x6d2324 | 0x6d232c | 1 | 1 |
| 9 | 0x6d230c | 0x6d2320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d219c\n0x6d21bf"]
    BB1["Block 1\n0x6d21c0\n0x6d21c7"]
    BB2["Block 2\n0x6d21c8\n0x6d21fb"]
    BB3["Block 3\n0x6d21fc\n0x6d220b"]
    BB4["Block 4\n0x6d220c\n0x6d227b"]
    BB5["Block 5\n0x6d227c\n0x6d2303"]
    BB6["Block 6\n0x6d2304\n0x6d230b"]
    BB7["Block 7\n0x6d230c\n0x6d230f"]
    BB8["Block 8\n0x6d2310\n0x6d2323"]
    BB9["Block 9\n0x6d2324\n0x6d232f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d219c | 0x6d21bf | 9 |
| 1 | 0x6d21c0 | 0x6d21c7 | 2 |
| 2 | 0x6d21c8 | 0x6d21fb | 13 |
| 3 | 0x6d21fc | 0x6d220b | 4 |
| 4 | 0x6d220c | 0x6d227b | 28 |
| 5 | 0x6d227c | 0x6d2303 | 34 |
| 6 | 0x6d2304 | 0x6d230b | 2 |
| 7 | 0x6d230c | 0x6d230f | 1 |
| 8 | 0x6d2310 | 0x6d2323 | 5 |
| 9 | 0x6d2324 | 0x6d232f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blend | float |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3255e0, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ed, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| global_write | addr: (unique, 0x100003c5, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlendKeyframe["BlendKeyframe"]
    BlendKeyframe_caller["BlendKeyframe"]
    BlendKeyframe_caller --> BlendKeyframe
    RtQuatSetupSlerpCache_callee["RtQuatSetupSlerpCache"]
    BlendKeyframe -->|"call"| RtQuatSetupSlerpCache_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlendKeyframe` | `BoneNode_c` | `0x329610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtQuatSetupSlerpCache` | `—` | `0x3255e0` | `0x6d21ec` | No | Yes | RtQuatSetupSlerpCache |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945bb8` | — | — | DATA | No | Yes |
| `0x32961c` | BoneNode_c::BlendKeyframe | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e600` | — | — | INDIRECTION | No | Yes |
| `0x8e9070` | — | — | DATA | No | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

