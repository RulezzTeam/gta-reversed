# Function: `IsVisible`

> **Qualified Name:** `Interior_c::IsVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ceb8` |
| **Signature** | `bool8 IsVisible(Interior_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x62ceb8` .. `0x62cfdb` |

## Function Metadata

**Comment:**

Interior.cpp:589
DWARF DIE: b38203
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsVisible(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62ceb8
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 IsVisible(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: Interior_c * | Interior_c
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:589
   DWARF DIE: b38203
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsVisible(Interior_c * this) */

bool8 __thiscall Interior_c::IsVisible(Interior_c *this)

{
  CSimpleTransform *pCVar1;
  CInteriorAttr *pCVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  
                    /* Unresolved local var: CVector camPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool8 IsPtInside(Interior_c * this, RwV3d * pos, float
                       widthBias, float depthBias, float heightBias)
                       Unresolved local var: RwV3d vec@[???]
                       Unresolved local var: float dotWidth@[???]
                       Unresolved local var: float dotHeight@[???] */
  pCVar2 = this->m_box;
  uVar7 = (this->m_mat).pos.y;
  uVar9 = (this->m_mat).pos.z;
  uVar11 = (this->m_mat).right.y;
  uVar13 = (this->m_mat).right.z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar4 = (pCVar1->m_translate).super_RwV3d.y;
  uVar5 = (pCVar1->m_translate).super_RwV3d.z;
  fVar3 = (pCVar1->m_translate).super_RwV3d.x;
  fVar8 = (float)uVar4 - (float)uVar7;
  fVar10 = (float)uVar5 - (float)uVar9;
  fVar6 = fVar3 - (this->m_mat).pos.x;
  fVar15 = (float)NEON_ucvtf((uint)pCVar2->m_width);
  if (((ABS(fVar8 * (float)uVar11 + (this->m_mat).right.x * fVar6 + fVar10 * (float)uVar13) <=
        fVar15 * 0.5 + 5.0) &&
      (uVar12 = (this->m_mat).up.y, uVar14 = (this->m_mat).up.z,
      fVar15 = (float)NEON_ucvtf((uint)pCVar2->m_depth),
      ABS(fVar8 * (float)uVar12 + (this->m_mat).up.x * fVar6 + fVar10 * (float)uVar14) <=
      fVar15 * 0.5 + 5.0)) &&
     (fVar15 = (float)NEON_ucvtf((uint)pCVar2->m_height),
     ABS((this->m_mat).at.y * fVar8 + (this->m_mat).at.x * fVar6 + (this->m_mat).at.z * fVar10) <=
     fVar15 * 0.5 + 0.0)) {
    return '\x01';
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (('\0' < pCVar2->m_door) &&
     (fVar6 = (float)uVar4 - (this->m_doorPos).y, fVar3 = fVar3 - (this->m_doorPos).x,
     fVar6 * fVar6 + fVar3 * fVar3 + 0.0 < 100.0)) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62cec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62cec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62cec4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62cec4` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62cec4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62cec4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62cec4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62cec4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62cec4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 9 | `0x62cec4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 10 | `0x62cec8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 11 | `0x62cec8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62cec8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62cec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62ced0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62ced0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62ced0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62ced4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62ced4` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62ced4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62ced4` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62ced4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62ced4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62ced4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 24 | `0x62ced4` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 25 | `0x62ced8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 26 | `0x62ced8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62ced8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x62ced8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x62cedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x62cee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62cee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x62cee4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x62cee4` | **COPY** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x62cee4` | **COPY** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000322, 8)` | Direct copy/assignment of a value |
| 35 | `0x62cee4` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x62cee8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x62cee8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62cee8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62cee8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x62cee8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62cee8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62cee8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 43 | `0x62cee8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 44 | `0x62ceec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 45 | `0x62ceec` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62ceec` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x62ceec` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x62cef0` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x62cef0` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x62cef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x62cef8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4)` | Floating-point subtraction |
| 52 | `0x62cef8` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x10000332, 4), (unique, 0x10000336, 4)` | Floating-point subtraction |
| 53 | `0x62cef8` | **CAST** | `(unique, 0x1000032a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 54 | `0x62cef8` | **CAST** | `(unique, 0x1000032e, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 55 | `0x62cef8` | **CAST** | `(unique, 0x10000332, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 56 | `0x62cef8` | **CAST** | `(unique, 0x10000336, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 57 | `0x62cefc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 58 | `0x62cf00` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (unique, 0x1000033a, 4)` | Floating-point multiplication |
| 59 | `0x62cf00` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5064, 4), (unique, 0x1000033e, 4)` | Floating-point multiplication |
| 60 | `0x62cf00` | **CAST** | `(unique, 0x1000033a, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 61 | `0x62cf00` | **CAST** | `(unique, 0x1000033e, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 62 | `0x62cf04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x62cf04` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x62cf0c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 65 | `0x62cf14` | **CALLOTHER** | `(unique, 0x10000342, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x62cf14` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| 67 | `0x62cf18` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 68 | `0x62cf1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 69 | `0x62cf1c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x176400, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 70 | `0x62cf24` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 71 | `0x62cf24` | **CBRANCH** | `` | `(ram, 0x62cf88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x62cf28` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x62cf28` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x62cf28` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x62cf28` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62cf28` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62cf28` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x62cf28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 79 | `0x62cf28` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 80 | `0x62cf2c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 81 | `0x62cf2c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x62cf2c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x62cf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x62cf30` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x62cf30` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x62cf30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x62cf34` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (unique, 0x10000346, 4)` | Floating-point multiplication |
| 88 | `0x62cf34` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5064, 4), (unique, 0x1000034a, 4)` | Floating-point multiplication |
| 89 | `0x62cf34` | **CAST** | `(unique, 0x10000346, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 90 | `0x62cf34` | **CAST** | `(unique, 0x1000034a, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 91 | `0x62cf38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 92 | `0x62cf38` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x62cf40` | **CALLOTHER** | `(unique, 0x1000034e, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 94 | `0x62cf40` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| 95 | `0x62cf44` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 96 | `0x62cf48` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 97 | `0x62cf4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 98 | `0x62cf4c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 99 | `0x62cf54` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 100 | `0x62cf54` | **CBRANCH** | `` | `(ram, 0x62cf88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 101 | `0x62cf58` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 102 | `0x62cf58` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x62cf58` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x62cf58` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x62cf58` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x62cf58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000102, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x62cf58` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000011a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x62cf58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62cf5c` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x62cf5c` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x62cf5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x62cf60` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x62cf60` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x62cf60` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000132, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x62cf60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62cf68` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 117 | `0x62cf6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 118 | `0x62cf6c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x62cf70` | **CALLOTHER** | `(unique, 0x10000352, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x62cf70` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| 121 | `0x62cf74` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5200, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 122 | `0x62cf74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 123 | `0x62cf78` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 124 | `0x62cf7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 125 | `0x62cf7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 126 | `0x62cf84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 127 | `0x62cf84` | **CBRANCH** | `` | `(ram, 0x62cfd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x62cf88` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x62cf88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x62cf90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 131 | `0x62cf90` | **CBRANCH** | `` | `(ram, 0x62cfc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x62cf94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x62cf94` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x62cf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x62cf98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 136 | `0x62cf98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x62cf98` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x62cfa4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000356, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 139 | `0x62cfa4` | **CAST** | `(unique, 0x10000356, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 140 | `0x62cfa8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 141 | `0x62cfac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x62cfb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 143 | `0x62cfb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x62cfb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 145 | `0x62cfbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 146 | `0x62cfc0` | **CBRANCH** | `` | `(ram, 0x62cfcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x62cfc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x62cfc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x62cfc8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 150 | `0x62cfd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 151 | `0x62cfd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x62cfd0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 153 | `0x62cfd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 154 | `0x62cfd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x62cfd8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 298 | 308 | 10 |
| fVar3 | (register, 0x5000, 4) | ? | — | 63 | 298 | 235 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 4 | 685 | 681 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 364 | 740 | 376 |
| pCVar1 | (unique, 0x10000312, 8) | ? | — | 364 | 755 | 391 |
| pCVar1 | (unique, 0x1000031a, 8) | ? | — | 364 | 756 | 392 |
| this | (register, 0x4000, 8) | ? | — | 656 | 749 | 93 |
| uVar7 | (register, 0x5060, 4) | ? | — | 726 | 759 | 33 |
| fVar6 | (register, 0x5020, 4) | ? | — | 293 | 303 | 10 |
| fVar6 | (register, 0x5040, 4) | ? | — | 84 | 228 | 144 |
| uVar5 | (register, 0x5024, 4) | ? | — | 745 | 760 | 15 |
| uVar4 | (register, 0x5020, 4) | ? | — | 744 | 769 | 25 |
| uVar11 | (register, 0x50c0, 4) | ? | — | 735 | 762 | 27 |
| fVar10 | (register, 0x5064, 4) | ? | — | 80 | 231 | 151 |
| uVar9 | (register, 0x5064, 4) | ? | — | 727 | 761 | 34 |
| fVar8 | (register, 0x5060, 4) | ? | — | 79 | 223 | 144 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 117 | 764 | 647 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 175 | 767 | 592 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 242 | 768 | 526 |
| uVar14 | (register, 0x50c4, 4) | ? | — | 754 | 766 | 12 |
| uVar13 | (register, 0x50c4, 4) | ? | — | 736 | 763 | 27 |
| uVar12 | (register, 0x50c0, 4) | ? | — | 753 | 765 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x62cee4 | PTRSUB@0x62cee8, PTRSUB@0x62cee8, PTRSUB@0x62ceec |

### SSA Def-Use Graph

Nodes: 22 | Edges: 72

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62ceb8 | — |
| block_1 | BlockNode | B1 | 0x62cee4 | — |
| block_2 | BlockNode | B2 | 0x62cee4 | — |
| block_3 | BlockNode | B3 | 0x62cf28 | — |
| block_4 | BlockNode | B4 | 0x62cf58 | — |
| block_5 | BlockNode | B5 | 0x62cfd4 | — |
| block_6 | BlockNode | B6 | 0x62cf88 | — |
| block_7 | BlockNode | B7 | 0x62cf94 | — |
| block_8 | BlockNode | B8 | 0x62cfcc | — |
| block_9 | BlockNode | B9 | 0x62cfc4 | — |
| stmt_0 | StmtNode | load | 0x62cec0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62cec0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62cec4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62cec4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62cec4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62cec4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62cec4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62cec4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x62cec4 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_18 | StmtNode | load | 0x62cec4 | 9 |
| expr_19 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_20 | StmtNode | load | 0x62cec8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62cec8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62cec8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62cec8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62ced0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62ced0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62ced0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62ced4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62ced4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62ced4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62ced4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62ced4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62ced4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x62ced4 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_48 | StmtNode | load | 0x62ced4 | 24 |
| expr_49 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_50 | StmtNode | load | 0x62ced8 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62ced8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62ced8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62ced8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62cedc | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62cee0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x62cee4 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x62cee4 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62cee4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62cee4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000322, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62cee4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62cee8 | 36 |
| expr_73 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62cee8 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62cee8 | 38 |
| expr_77 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62cee8 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62cee8 | 40 |
| expr_81 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62cee8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x62cee8 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_86 | StmtNode | load | 0x62cee8 | 43 |
| expr_87 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_88 | StmtNode | load | 0x62ceec | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62ceec | 45 |
| expr_91 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x62ceec | 46 |
| expr_93 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62ceec | 47 |
| expr_95 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x62cef0 | 48 |
| expr_97 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62cef0 | 49 |
| expr_99 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x62cef0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62cef8 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62cef8 | 52 |
| expr_105 | ExprNode | (register, 0x5064, 4) (unique, 0x10000332, 4), (unique, 0x10000336, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62cef8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000032a, 4) (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62cef8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000032e, 4) (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x62cef8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000332, 4) (register, 0x5024, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62cef8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000336, 4) (register, 0x5064, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x62cefc | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62cf00 | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (unique, 0x1000033a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62cf00 | 59 |
| expr_119 | ExprNode | (register, 0x50c4, 4) (register, 0x5064, 4), (unique, 0x1000033e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62cf00 | 60 |
| expr_121 | ExprNode | (unique, 0x1000033a, 4) (register, 0x50c0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62cf00 | 61 |
| expr_123 | ExprNode | (unique, 0x1000033e, 4) (register, 0x50c4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62cf04 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62cf04 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62cf0c | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50c4, 4) | — | — |
| stmt_130 | StmtNode | call | 0x62cf14 | 65 |
| expr_131 | ExprNode | (unique, 0x10000342, 4) (const, 0x10a, 4), (register, 0x50e0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62cf14 | 66 |
| expr_133 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000342, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62cf18 | 67 |
| expr_135 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62cf1c | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x62cf1c | 69 |
| expr_139 | ExprNode | (register, 0x50e0, 4) (unique, 0x176400, 4), (const, 0x40a00000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62cf24 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x62cf24 | 71 |
| expr_143 | ExprNode | None (ram, 0x62cf88, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x62cf28 | 72 |
| expr_145 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x62cf28 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62cf28 | 74 |
| expr_149 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62cf28 | 75 |
| expr_151 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62cf28 | 76 |
| expr_153 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62cf28 | 77 |
| expr_155 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x62cf28 | 78 |
| expr_157 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_158 | StmtNode | load | 0x62cf28 | 79 |
| expr_159 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_160 | StmtNode | load | 0x62cf2c | 80 |
| expr_161 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62cf2c | 81 |
| expr_163 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x62cf2c | 82 |
| expr_165 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x62cf2c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | load | 0x62cf30 | 84 |
| expr_169 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62cf30 | 85 |
| expr_171 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x62cf30 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62cf34 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (unique, 0x10000346, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x62cf34 | 88 |
| expr_177 | ExprNode | (register, 0x50c4, 4) (register, 0x5064, 4), (unique, 0x1000034a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x62cf34 | 89 |
| expr_179 | ExprNode | (unique, 0x10000346, 4) (register, 0x50c0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62cf34 | 90 |
| expr_181 | ExprNode | (unique, 0x1000034a, 4) (register, 0x50c4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62cf38 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x62cf38 | 92 |
| expr_185 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | call | 0x62cf40 | 93 |
| expr_187 | ExprNode | (unique, 0x1000034e, 4) (const, 0x10a, 4), (register, 0x50e0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62cf40 | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000034e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62cf44 | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x50c4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62cf48 | 96 |
| expr_193 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62cf4c | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62cf4c | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x40a00000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62cf54 | 99 |
| expr_199 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x62cf54 | 100 |
| expr_201 | ExprNode | None (ram, 0x62cf88, 1), (unique, 0x2800, 1) | — | — |
| stmt_202 | StmtNode | load | 0x62cf58 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_204 | StmtNode | load | 0x62cf58 | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62cf58 | 103 |
| expr_207 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x62cf58 | 104 |
| expr_209 | ExprNode | (unique, 0x10000112, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x62cf58 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62cf58 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000102, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x62cf58 | 107 |
| expr_215 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000011a, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62cf58 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x62cf5c | 109 |
| expr_219 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x62cf5c | 110 |
| expr_221 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x62cf5c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x62cf60 | 112 |
| expr_225 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x62cf60 | 113 |
| expr_227 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62cf60 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000132, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62cf60 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62cf68 | 116 |
| expr_233 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62cf6c | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x62cf6c | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | call | 0x62cf70 | 119 |
| expr_239 | ExprNode | (unique, 0x10000352, 4) (const, 0x10a, 4), (register, 0x50e0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x62cf70 | 120 |
| expr_241 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000352, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62cf74 | 121 |
| expr_243 | ExprNode | (unique, 0x17d600, 4) (register, 0x5200, 4), (register, 0x5064, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x62cf74 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x17d600, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x62cf78 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x62cf7c | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62cf7c | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62cf84 | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x62cf84 | 127 |
| expr_255 | ExprNode | None (ram, 0x62cfd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x62cf88 | 128 |
| expr_257 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x62cf88 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x62cf90 | 130 |
| expr_261 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x62cf90 | 131 |
| expr_263 | ExprNode | None (ram, 0x62cfc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_264 | StmtNode | load | 0x62cf94 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62cf94 | 133 |
| expr_267 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x62cf94 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | load | 0x62cf98 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x62cf98 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x62cf98 | 137 |
| expr_275 | ExprNode | (unique, 0x10000162, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x62cfa4 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (unique, 0x10000356, 4), (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x62cfa4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000356, 4) (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62cfa8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x62cfac | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x62cfb0 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62cfb0 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62cfb8 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62cfbc | 145 |
| expr_291 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x62cfc0 | 146 |
| expr_293 | ExprNode | None (ram, 0x62cfcc, 1), (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | return | 0x62cfc8 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x62cfc8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x62cfc8 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_300 | StmtNode | return | 0x62cfd0 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x62cfd0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x62cfd0 | 152 |
| expr_305 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_306 | StmtNode | return | 0x62cfd8 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x62cfd8 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x62cfd8 | 155 |
| expr_311 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62cec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62cec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62cec4 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x62cec4 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x30, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x30, 8) | inferred |
| 4 | 0x62cec4 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8) | inferred |
| 5 | 0x62cec4 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x62cec4 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x30, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x30, 8) | inferred |
| 7 | 0x62cec4 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x8, 8) | inferred |
| 8 | 0x62cec4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 9 | 0x62cec4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 10 | 0x62cec8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 11 | 0x62cec8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x62cec8 | (unique, 0x10000082, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x62cec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x30, 8) | inferred |
| 14 | 0x62ced0 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 15 | 0x62ced0 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 16 | 0x62ced0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 17 | 0x62ced4 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x62ced4 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 19 | 0x62ced4 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x4, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x4, 8) | inferred |
| 20 | 0x62ced4 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x62ced4 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x62ced4 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x62ced4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 24 | 0x62ced4 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 25 | 0x62ced8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 26 | 0x62ced8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x62ced8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x62ced8 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 29 | 0x62cedc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x62cee0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 31 | 0x62cee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x62cee4 | (unique, 0x3b500, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 33 | 0x62cee4 | (unique, 0x10000312, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x62cee4 | (unique, 0x1000031a, 8) = copy((unique, 0x10000322, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000322, 8) | inferred |
| 35 | 0x62cee4 | (unique, 0x10000322, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x62cee8 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x62cee8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x62cee8 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | inferred |
| 39 | 0x62cee8 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x62cee8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 41 | 0x62cee8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x62cee8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 43 | 0x62cee8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 44 | 0x62ceec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 45 | 0x62ceec | (unique, 0x100001b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x62ceec | (unique, 0x10000222, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 47 | 0x62ceec | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 48 | 0x62cef0 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x62cef0 | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 50 | 0x62cef0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 51 | 0x62cef8 | (register, 0x5060, 4) = float_sub((unique, 0x1000032a, 4), (unique, 0x1000032e, 4)) | (register, 0x5060, 4) | (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | inferred |
| 52 | 0x62cef8 | (register, 0x5064, 4) = float_sub((unique, 0x10000332, 4), (unique, 0x10000336, 4)) | (register, 0x5064, 4) | (unique, 0x10000332, 4), (unique, 0x10000336, 4) | inferred |
| 53 | 0x62cef8 | (unique, 0x1000032a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000032a, 4) | (register, 0x5020, 4) | inferred |
| 54 | 0x62cef8 | (unique, 0x1000032e, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000032e, 4) | (register, 0x5060, 4) | inferred |
| 55 | 0x62cef8 | (unique, 0x10000332, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000332, 4) | (register, 0x5024, 4) | inferred |
| 56 | 0x62cef8 | (unique, 0x10000336, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000336, 4) | (register, 0x5064, 4) | inferred |
| 57 | 0x62cefc | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x62cf00 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000033a, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (unique, 0x1000033a, 4) | inferred |
| 59 | 0x62cf00 | (register, 0x50c4, 4) = float_mult((register, 0x5064, 4), (unique, 0x1000033e, 4)) | (register, 0x50c4, 4) | (register, 0x5064, 4), (unique, 0x1000033e, 4) | inferred |
| 60 | 0x62cf00 | (unique, 0x1000033a, 4) = cast((register, 0x50c0, 4)) | (unique, 0x1000033a, 4) | (register, 0x50c0, 4) | inferred |
| 61 | 0x62cf00 | (unique, 0x1000033e, 4) = cast((register, 0x50c4, 4)) | (unique, 0x1000033e, 4) | (register, 0x50c4, 4) | inferred |
| 62 | 0x62cf04 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x62cf04 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x62cf0c | (register, 0x50c0, 4) = float_add((register, 0x5080, 4), (register, 0x50c4, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50c4, 4) | inferred |
| 65 | 0x62cf14 | (unique, 0x10000342, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x10000342, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 66 | 0x62cf14 | (register, 0x50e0, 4) = cast((unique, 0x10000342, 4)) | (register, 0x50e0, 4) | (unique, 0x10000342, 4) | inferred |
| 67 | 0x62cf18 | (register, 0x50c0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 68 | 0x62cf1c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x62cf1c | (register, 0x50e0, 4) = float_add((unique, 0x176400, 4), (const, 0x40a00000, 4)) | (register, 0x50e0, 4) | (unique, 0x176400, 4), (const, 0x40a00000, 4) | inferred |
| 70 | 0x62cf24 | (unique, 0x2800, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 71 | 0x62cf24 | if ((unique, 0x2800, 1)) goto (ram, 0x62cf88, 1) |  | (ram, 0x62cf88, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x62cf28 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 73 | 0x62cf28 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x10, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x10, 8) | inferred |
| 74 | 0x62cf28 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 75 | 0x62cf28 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x62cf28 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x10, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x10, 8) | inferred |
| 77 | 0x62cf28 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 78 | 0x62cf28 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 79 | 0x62cf28 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 80 | 0x62cf2c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 81 | 0x62cf2c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 82 | 0x62cf2c | (unique, 0x100000f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x62cf2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x62cf30 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x62cf30 | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 86 | 0x62cf30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 87 | 0x62cf34 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (unique, 0x10000346, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (unique, 0x10000346, 4) | inferred |
| 88 | 0x62cf34 | (register, 0x50c4, 4) = float_mult((register, 0x5064, 4), (unique, 0x1000034a, 4)) | (register, 0x50c4, 4) | (register, 0x5064, 4), (unique, 0x1000034a, 4) | inferred |
| 89 | 0x62cf34 | (unique, 0x10000346, 4) = cast((register, 0x50c0, 4)) | (unique, 0x10000346, 4) | (register, 0x50c0, 4) | inferred |
| 90 | 0x62cf34 | (unique, 0x1000034a, 4) = cast((register, 0x50c4, 4)) | (unique, 0x1000034a, 4) | (register, 0x50c4, 4) | inferred |
| 91 | 0x62cf38 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 92 | 0x62cf38 | (register, 0x5200, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x62cf40 | (unique, 0x1000034e, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x1000034e, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 94 | 0x62cf40 | (register, 0x50e0, 4) = cast((unique, 0x1000034e, 4)) | (register, 0x50e0, 4) | (unique, 0x1000034e, 4) | inferred |
| 95 | 0x62cf44 | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (register, 0x50c4, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c4, 4) | inferred |
| 96 | 0x62cf48 | (register, 0x50c0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 97 | 0x62cf4c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 98 | 0x62cf4c | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x40a00000, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x40a00000, 4) | inferred |
| 99 | 0x62cf54 | (unique, 0x2800, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 100 | 0x62cf54 | if ((unique, 0x2800, 1)) goto (ram, 0x62cf88, 1) |  | (ram, 0x62cf88, 1), (unique, 0x2800, 1) | inferred |
| 101 | 0x62cf58 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 102 | 0x62cf58 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x62cf58 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 104 | 0x62cf58 | (unique, 0x10000112, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x62cf58 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 106 | 0x62cf58 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000102, 8), (const, 0x20, 8) | inferred |
| 107 | 0x62cf58 | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x20, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000011a, 8), (const, 0x20, 8) | inferred |
| 108 | 0x62cf58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 109 | 0x62cf5c | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x62cf5c | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 111 | 0x62cf5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 112 | 0x62cf60 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x62cf60 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 114 | 0x62cf60 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000132, 8), (const, 0x20, 8) | inferred |
| 115 | 0x62cf60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 116 | 0x62cf68 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x62cf6c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x62cf6c | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x62cf70 | (unique, 0x10000352, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x10000352, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 120 | 0x62cf70 | (register, 0x50e0, 4) = cast((unique, 0x10000352, 4)) | (register, 0x50e0, 4) | (unique, 0x10000352, 4) | inferred |
| 121 | 0x62cf74 | (unique, 0x17d600, 4) = float_mult((register, 0x5200, 4), (register, 0x5064, 4)) | (unique, 0x17d600, 4) | (register, 0x5200, 4), (register, 0x5064, 4) | inferred |
| 122 | 0x62cf74 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x17d600, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x17d600, 4) | inferred |
| 123 | 0x62cf78 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 124 | 0x62cf7c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 125 | 0x62cf7c | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 126 | 0x62cf84 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x62cf84 | if ((unique, 0x2b00, 1)) goto (ram, 0x62cfd4, 1) |  | (ram, 0x62cfd4, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x62cf88 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x62cf88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 130 | 0x62cf90 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 131 | 0x62cf90 | if ((unique, 0x2400, 1)) goto (ram, 0x62cfc4, 1) |  | (ram, 0x62cfc4, 1), (unique, 0x2400, 1) | inferred |
| 132 | 0x62cf94 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x62cf94 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 134 | 0x62cf94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | inferred |
| 135 | 0x62cf98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 136 | 0x62cf98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 137 | 0x62cf98 | (unique, 0x10000162, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x62cfa4 | (register, 0x5020, 4) = float_sub((unique, 0x10000356, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000356, 4), (register, 0x5060, 4) | inferred |
| 139 | 0x62cfa4 | (unique, 0x10000356, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000356, 4) | (register, 0x5020, 4) | inferred |
| 140 | 0x62cfa8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 141 | 0x62cfac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x62cfb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x62cfb0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x62cfb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 145 | 0x62cfbc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 146 | 0x62cfc0 | if ((register, 0x100, 1)) goto (ram, 0x62cfcc, 1) |  | (ram, 0x62cfcc, 1), (register, 0x100, 1) | inferred |
| 147 | 0x62cfc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x62cfc8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x62cfc8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 150 | 0x62cfd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 151 | 0x62cfd0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x62cfd0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 153 | 0x62cfd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 154 | 0x62cfd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 155 | 0x62cfd8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x62ceb8\n0x62cee4"]
    BB1["Block 1\n0x62cee4\n0x62cee4"]
    BB2["Block 2\n0x62cee4\n0x62cf24"]
    BB3["Block 3\n0x62cf28\n0x62cf54"]
    BB4["Block 4\n0x62cf58\n0x62cf84"]
    BB5["Block 5\n0x62cfd4\n0x62cfd8"]
    BB6["Block 6\n0x62cf88\n0x62cf90"]
    BB7["Block 7\n0x62cf94\n0x62cfc0"]
    BB8["Block 8\n0x62cfcc\n0x62cfd0"]
    BB9["Block 9\n0x62cfc4\n0x62cfc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62ceb8 | 0x62cee4 | 0 | 2 |
| 1 | 0x62cee4 | 0x62cee4 | 1 | 1 |
| 2 | 0x62cee4 | 0x62cf24 | 2 | 2 |
| 3 | 0x62cf28 | 0x62cf54 | 1 | 2 |
| 4 | 0x62cf58 | 0x62cf84 | 1 | 2 |
| 5 | 0x62cfd4 | 0x62cfd8 | 1 | 0 |
| 6 | 0x62cf88 | 0x62cf90 | 3 | 2 |
| 7 | 0x62cf94 | 0x62cfc0 | 1 | 2 |
| 8 | 0x62cfcc | 0x62cfd0 | 1 | 0 |
| 9 | 0x62cfc4 | 0x62cfc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x62ceb8\n0x62cf27"]
    BB1["Block 1\n0x62cf28\n0x62cf57"]
    BB2["Block 2\n0x62cf58\n0x62cf87"]
    BB3["Block 3\n0x62cf88\n0x62cf93"]
    BB4["Block 4\n0x62cf94\n0x62cfc3"]
    BB5["Block 5\n0x62cfc4\n0x62cfcb"]
    BB6["Block 6\n0x62cfcc\n0x62cfd3"]
    BB7["Block 7\n0x62cfd4\n0x62cfdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62ceb8 | 0x62cf27 | 28 |
| 1 | 0x62cf28 | 0x62cf57 | 12 |
| 2 | 0x62cf58 | 0x62cf87 | 12 |
| 3 | 0x62cf88 | 0x62cf93 | 3 |
| 4 | 0x62cf94 | 0x62cfc3 | 12 |
| 5 | 0x62cfc4 | 0x62cfcb | 2 |
| 6 | 0x62cfcc | 0x62cfd3 | 2 |
| 7 | 0x62cfd4 | 0x62cfdb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVisible["IsVisible"]
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> IsVisible
    None_callee[""]
    IsVisible -->|"call"| None_callee
    None_callee[""]
    IsVisible -->|"call"| None_callee
    None_callee[""]
    IsVisible -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVisible` | `Interior_c` | `0x32b540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62cf14` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62cf40` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62cf70` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b50` | — | — | DATA | No | Yes |
| `0x32b54c` | Interior_c::IsVisible | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a668` | — | — | INDIRECTION | No | Yes |
| `0x8d8210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Interior_c::IsVisible | Interior_c | DATA | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

