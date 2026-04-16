# Function: `IsPtInside`

> **Qualified Name:** `Interior_c::IsPtInside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62cdec` |
| **Signature** | `bool8 IsPtInside(Interior_c * this, RwV3d * pos, float widthBias, float depthBias, float heightBias)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x62cdec` .. `0x62ceb7` |

## Function Metadata

**Comment:**

Interior.cpp:308
DWARF DIE: b3805d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsPtInside(Interior_c * this, RwV3d * pos, float widthBias, float depthBias, float heightBias)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62cdec
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 IsPtInside(Interior_c * this, RwV3d * pos, float widthBias, float depthBias, float heightBias)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined4 | undefined4
 * TYPE: Interior_c * | Interior_c
 * TYPE: CInteriorAttr * | CInteriorAttr
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:308
   DWARF DIE: b3805d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsPtInside(Interior_c * this, RwV3d * pos, float widthBias, float
   depthBias, float heightBias) */

bool8 __thiscall
Interior_c::IsPtInside(Interior_c *this,RwV3d *pos,float widthBias,float depthBias,float heightBias)

{
  CInteriorAttr *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  
                    /* Unresolved local var: RwV3d vec@[???]
                       Unresolved local var: float dotWidth@[???]
                       Unresolved local var: float dotDepth@[???]
                       Unresolved local var: float dotHeight@[???] */
  uVar7 = pos->y;
  uVar8 = pos->z;
  uVar9 = (this->m_mat).pos.y;
  uVar10 = (this->m_mat).pos.z;
  pCVar1 = this->m_box;
  uVar11 = (this->m_mat).right.y;
  uVar13 = (this->m_mat).right.z;
  fVar4 = pos->x - (this->m_mat).pos.x;
  fVar5 = (float)uVar7 - (float)uVar9;
  fVar6 = (float)uVar8 - (float)uVar10;
  fVar12 = (float)NEON_ucvtf((uint)pCVar1->m_width);
  if (widthBias + fVar12 * 0.5 <
      ABS(fVar5 * (float)uVar11 + (this->m_mat).right.x * fVar4 + fVar6 * (float)uVar13)) {
    return '\0';
  }
  uVar2 = (this->m_mat).up.y;
  uVar3 = (this->m_mat).up.z;
  fVar12 = (float)NEON_ucvtf((uint)pCVar1->m_depth);
  if (depthBias + fVar12 * 0.5 <
      ABS(fVar5 * (float)uVar2 + (this->m_mat).up.x * fVar4 + fVar6 * (float)uVar3)) {
    return '\0';
  }
  fVar12 = (float)NEON_ucvtf((uint)pCVar1->m_height);
  if (heightBias + fVar12 * 0.5 <
      ABS((this->m_mat).at.y * fVar5 + (this->m_mat).at.x * fVar4 + (this->m_mat).at.z * fVar6)) {
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62cdec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 1 | `0x62cdec` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62cdf0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 3 | `0x62cdf0` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62cdf0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62cdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62cdf4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62cdf4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62cdf4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 9 | `0x62cdf4` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 10 | `0x62cdf8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62cdf8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62cdf8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62cdf8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62cdf8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62cdf8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62cdf8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 17 | `0x62cdf8` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 18 | `0x62cdfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x62cdfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62ce00` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62ce00` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62ce00` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62ce00` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62ce00` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x62ce00` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x62ce00` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 27 | `0x62ce00` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 28 | `0x62ce04` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 29 | `0x62ce04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x62ce04` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62ce04` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x62ce08` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 33 | `0x62ce0c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4)` | Floating-point subtraction |
| 34 | `0x62ce0c` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | Floating-point subtraction |
| 35 | `0x62ce0c` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 36 | `0x62ce0c` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 37 | `0x62ce0c` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 38 | `0x62ce0c` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 39 | `0x62ce10` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x62ce10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62ce14` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x10000249, 4)` | Floating-point multiplication |
| 42 | `0x62ce14` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5084, 4), (unique, 0x1000024d, 4)` | Floating-point multiplication |
| 43 | `0x62ce14` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 44 | `0x62ce14` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 45 | `0x62ce18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 46 | `0x62ce18` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x62ce20` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 48 | `0x62ce24` | **CALLOTHER** | `(unique, 0x10000251, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x62ce24` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x62ce24` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| 51 | `0x62ce2c` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 52 | `0x62ce30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 53 | `0x62ce30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x62ce38` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 55 | `0x62ce38` | **CBRANCH** | `` | `(ram, 0x62ce44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x62ce40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x62ce40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x62ce44` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x62ce44` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x62ce44` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x62ce44` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62ce44` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x62ce44` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62ce44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 65 | `0x62ce44` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 66 | `0x62ce48` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 67 | `0x62ce48` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x62ce48` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x62ce48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x62ce4c` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x62ce4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62ce50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x10000255, 4)` | Floating-point multiplication |
| 73 | `0x62ce50` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (unique, 0x10000259, 4)` | Floating-point multiplication |
| 74 | `0x62ce50` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 75 | `0x62ce50` | **CAST** | `(unique, 0x10000259, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 76 | `0x62ce54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 77 | `0x62ce54` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x62ce5c` | **CALLOTHER** | `(unique, 0x1000025d, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x62ce5c` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x62ce5c` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| 81 | `0x62ce60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5004, 4)` | Floating-point addition |
| 82 | `0x62ce64` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 83 | `0x62ce68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 84 | `0x62ce68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x62ce70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 86 | `0x62ce70` | **CBRANCH** | `` | `(ram, 0x62ce7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x62ce78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x62ce78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x62ce7c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 90 | `0x62ce7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x62ce7c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x62ce7c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x62ce7c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x62ce7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62ce7c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x62ce7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x62ce80` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x62ce80` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x62ce80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x62ce84` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x62ce84` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62ce84` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x62ce84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x62ce88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 105 | `0x62ce8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 106 | `0x62ce8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x62ce90` | **CALLOTHER** | `(unique, 0x10000261, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x62ce90` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| 109 | `0x62ce94` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x50e0, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 110 | `0x62ce94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 111 | `0x62ce98` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 112 | `0x62ce9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 113 | `0x62ce9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x62cea4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 115 | `0x62cea4` | **CBRANCH** | `` | `(ram, 0x62ceb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x62ceac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x62ceac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x62ceb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 119 | `0x62ceb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| widthBias | (register, 0x5000, 4) | ? | — | 80 | 80 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 462 | 513 | 51 |
| heightBias | (register, 0x5040, 4) | ? | — | 205 | 205 | 0 |
| depthBias | (register, 0x5020, 4) | ? | — | 141 | 141 | 0 |
| uVar10 | (register, 0x50c4, 4) | ? | — | 525 | 547 | 22 |
| uVar11 | (register, 0x50e0, 4) | ? | — | 533 | 548 | 15 |
| uVar8 | (register, 0x50a4, 4) | ? | — | 516 | 546 | 30 |
| uVar9 | (register, 0x50c0, 4) | ? | — | 524 | 545 | 21 |
| fVar12 | (register, 0x5020, 4) | ? | — | 204 | 554 | 350 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 140 | 553 | 413 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 79 | 550 | 471 |
| uVar13 | (register, 0x50e4, 4) | ? | — | 534 | 549 | 15 |
| uVar2 | (register, 0x5000, 4) | ? | — | 542 | 551 | 9 |
| uVar3 | (register, 0x5004, 4) | ? | — | 543 | 552 | 9 |
| this | (register, 0x4000, 8) | ? | — | 463 | 538 | 75 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 23 | 486 | 463 |
| fVar6 | (register, 0x5084, 4) | ? | — | 41 | 193 | 152 |
| uVar7 | (register, 0x50a0, 4) | ? | — | 515 | 544 | 29 |
| fVar4 | (register, 0x5060, 4) | ? | — | 35 | 190 | 155 |
| fVar5 | (register, 0x5080, 4) | ? | — | 40 | 185 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| widthBias | float | 1 |
| pos | RwV3d * | 1 |
| heightBias | float | 1 |
| depthBias | float | 1 |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 57

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62cdec | — |
| block_1 | BlockNode | B1 | 0x62ce3c | — |
| block_2 | BlockNode | B2 | 0x62ce44 | — |
| block_3 | BlockNode | B3 | 0x62ce7c | — |
| block_4 | BlockNode | B4 | 0x62ceb0 | — |
| block_5 | BlockNode | B5 | 0x62cea8 | — |
| block_6 | BlockNode | B6 | 0x62ce74 | — |
| stmt_0 | StmtNode | load | 0x62cdec | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62cdec | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62cdf0 | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62cdf0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62cdf0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62cdf0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002d, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62cdf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000199, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62cdf4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x62cdf4 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_18 | StmtNode | load | 0x62cdf4 | 9 |
| expr_19 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62cdf8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62cdf8 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62cdf8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62cdf8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62cdf8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62cdf8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x62cdf8 | 16 |
| expr_33 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_34 | StmtNode | load | 0x62cdf8 | 17 |
| expr_35 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x62cdfc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62cdfc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62ce00 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62ce00 | 21 |
| expr_43 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62ce00 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62ce00 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62ce00 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62ce00 | 25 |
| expr_51 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x62ce00 | 26 |
| expr_53 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_54 | StmtNode | load | 0x62ce00 | 27 |
| expr_55 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_56 | StmtNode | load | 0x62ce04 | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62ce04 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62ce04 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62ce04 | 31 |
| expr_63 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62ce08 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62ce0c | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (unique, 0x10000239, 4), (unique, 0x1000023d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62ce0c | 34 |
| expr_69 | ExprNode | (register, 0x5084, 4) (unique, 0x10000241, 4), (unique, 0x10000245, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62ce0c | 35 |
| expr_71 | ExprNode | (unique, 0x10000239, 4) (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62ce0c | 36 |
| expr_73 | ExprNode | (unique, 0x1000023d, 4) (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62ce0c | 37 |
| expr_75 | ExprNode | (unique, 0x10000241, 4) (register, 0x50a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62ce0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000245, 4) (register, 0x50c4, 4) | — | — |
| stmt_78 | StmtNode | load | 0x62ce10 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62ce10 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62ce14 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (unique, 0x10000249, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62ce14 | 42 |
| expr_85 | ExprNode | (register, 0x50c4, 4) (register, 0x5084, 4), (unique, 0x1000024d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62ce14 | 43 |
| expr_87 | ExprNode | (unique, 0x10000249, 4) (register, 0x50e0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62ce14 | 44 |
| expr_89 | ExprNode | (unique, 0x1000024d, 4) (register, 0x50e4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x62ce18 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62ce18 | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62ce20 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c4, 4) | — | — |
| stmt_96 | StmtNode | call | 0x62ce24 | 48 |
| expr_97 | ExprNode | (unique, 0x10000251, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62ce24 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x62ce24 | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000251, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62ce2c | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62ce30 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62ce30 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62ce38 | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x62ce38 | 55 |
| expr_111 | ExprNode | None (ram, 0x62ce44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | return | 0x62ce40 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62ce40 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x62ce44 | 58 |
| expr_117 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62ce44 | 59 |
| expr_119 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62ce44 | 60 |
| expr_121 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62ce44 | 61 |
| expr_123 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62ce44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62ce44 | 63 |
| expr_127 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x62ce44 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_130 | StmtNode | load | 0x62ce44 | 65 |
| expr_131 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_132 | StmtNode | load | 0x62ce48 | 66 |
| expr_133 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62ce48 | 67 |
| expr_135 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62ce48 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x62ce48 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | load | 0x62ce4c | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62ce4c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62ce50 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x10000255, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62ce50 | 73 |
| expr_147 | ExprNode | (register, 0x5004, 4) (register, 0x5084, 4), (unique, 0x10000259, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62ce50 | 74 |
| expr_149 | ExprNode | (unique, 0x10000255, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62ce50 | 75 |
| expr_151 | ExprNode | (unique, 0x10000259, 4) (register, 0x5004, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x62ce54 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x62ce54 | 77 |
| expr_155 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | call | 0x62ce5c | 78 |
| expr_157 | ExprNode | (unique, 0x1000025d, 4) (const, 0x10a, 4), (register, 0x50c0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62ce5c | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x62ce5c | 80 |
| expr_161 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000025d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x62ce60 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5004, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62ce64 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62ce68 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x62ce68 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62ce70 | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x62ce70 | 86 |
| expr_173 | ExprNode | None (ram, 0x62ce7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | return | 0x62ce78 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62ce78 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | load | 0x62ce7c | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_180 | StmtNode | load | 0x62ce7c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62ce7c | 91 |
| expr_183 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62ce7c | 92 |
| expr_185 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x62ce7c | 93 |
| expr_187 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62ce7c | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bd, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62ce7c | 95 |
| expr_191 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000d5, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x62ce7c | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x62ce80 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62ce80 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x62ce80 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x62ce84 | 100 |
| expr_201 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62ce84 | 101 |
| expr_203 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x62ce84 | 102 |
| expr_205 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000ed, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62ce84 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x62ce88 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62ce8c | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x62ce8c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | call | 0x62ce90 | 107 |
| expr_215 | ExprNode | (unique, 0x10000261, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x62ce90 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (unique, 0x10000261, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62ce94 | 109 |
| expr_219 | ExprNode | (unique, 0x17d600, 4) (register, 0x50e0, 4), (register, 0x5084, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x62ce94 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x17d600, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x62ce98 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62ce9c | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62ce9c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x62cea4 | 114 |
| expr_229 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x62cea4 | 115 |
| expr_231 | ExprNode | None (ram, 0x62ceb0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_232 | StmtNode | return | 0x62ceac | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x62ceac | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | return | 0x62ceb4 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x62ceb4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62cdec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 1 | 0x62cdec | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x62cdf0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 3 | 0x62cdf0 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x62cdf0 | (unique, 0x1000003d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62cdf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002d, 8), (const, 0x30, 8) | inferred |
| 6 | 0x62cdf4 | (unique, 0x10000199, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000199, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 7 | 0x62cdf4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100001a1, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x62cdf4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 9 | 0x62cdf4 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 10 | 0x62cdf8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x62cdf8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x30, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x30, 8) | inferred |
| 12 | 0x62cdf8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x4, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x4, 8) | inferred |
| 13 | 0x62cdf8 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x62cdf8 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x30, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x30, 8) | inferred |
| 15 | 0x62cdf8 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 16 | 0x62cdf8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 17 | 0x62cdf8 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 18 | 0x62cdfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x62cdfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x62ce00 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x62ce00 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x62ce00 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x62ce00 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x62ce00 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 25 | 0x62ce00 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 26 | 0x62ce00 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 27 | 0x62ce00 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 28 | 0x62ce04 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 29 | 0x62ce04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x62ce04 | (unique, 0x1000007d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x62ce04 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x62ce08 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x62ce0c | (register, 0x5080, 4) = float_sub((unique, 0x10000239, 4), (unique, 0x1000023d, 4)) | (register, 0x5080, 4) | (unique, 0x10000239, 4), (unique, 0x1000023d, 4) | inferred |
| 34 | 0x62ce0c | (register, 0x5084, 4) = float_sub((unique, 0x10000241, 4), (unique, 0x10000245, 4)) | (register, 0x5084, 4) | (unique, 0x10000241, 4), (unique, 0x10000245, 4) | inferred |
| 35 | 0x62ce0c | (unique, 0x10000239, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000239, 4) | (register, 0x50a0, 4) | inferred |
| 36 | 0x62ce0c | (unique, 0x1000023d, 4) = cast((register, 0x50c0, 4)) | (unique, 0x1000023d, 4) | (register, 0x50c0, 4) | inferred |
| 37 | 0x62ce0c | (unique, 0x10000241, 4) = cast((register, 0x50a4, 4)) | (unique, 0x10000241, 4) | (register, 0x50a4, 4) | inferred |
| 38 | 0x62ce0c | (unique, 0x10000245, 4) = cast((register, 0x50c4, 4)) | (unique, 0x10000245, 4) | (register, 0x50c4, 4) | inferred |
| 39 | 0x62ce10 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x62ce10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 41 | 0x62ce14 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000249, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (unique, 0x10000249, 4) | inferred |
| 42 | 0x62ce14 | (register, 0x50c4, 4) = float_mult((register, 0x5084, 4), (unique, 0x1000024d, 4)) | (register, 0x50c4, 4) | (register, 0x5084, 4), (unique, 0x1000024d, 4) | inferred |
| 43 | 0x62ce14 | (unique, 0x10000249, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000249, 4) | (register, 0x50e0, 4) | inferred |
| 44 | 0x62ce14 | (unique, 0x1000024d, 4) = cast((register, 0x50e4, 4)) | (unique, 0x1000024d, 4) | (register, 0x50e4, 4) | inferred |
| 45 | 0x62ce18 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x62ce18 | (register, 0x50e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x62ce20 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50c4, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c4, 4) | inferred |
| 48 | 0x62ce24 | (unique, 0x10000251, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x10000251, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 49 | 0x62ce24 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 50 | 0x62ce24 | (register, 0x50e0, 4) = cast((unique, 0x10000251, 4)) | (register, 0x50e0, 4) | (unique, 0x10000251, 4) | inferred |
| 51 | 0x62ce2c | (register, 0x50c0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 52 | 0x62ce30 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 53 | 0x62ce30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x62ce38 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 55 | 0x62ce38 | if ((unique, 0x2b00, 1)) goto (ram, 0x62ce44, 1) |  | (ram, 0x62ce44, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x62ce40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x62ce40 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x62ce44 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 59 | 0x62ce44 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x10, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x10, 8) | inferred |
| 60 | 0x62ce44 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 61 | 0x62ce44 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x62ce44 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x10, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x10, 8) | inferred |
| 63 | 0x62ce44 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 64 | 0x62ce44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 65 | 0x62ce44 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 66 | 0x62ce48 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 67 | 0x62ce48 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 68 | 0x62ce48 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x62ce48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x10, 8) | inferred |
| 70 | 0x62ce4c | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x62ce4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 72 | 0x62ce50 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000255, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x10000255, 4) | inferred |
| 73 | 0x62ce50 | (register, 0x5004, 4) = float_mult((register, 0x5084, 4), (unique, 0x10000259, 4)) | (register, 0x5004, 4) | (register, 0x5084, 4), (unique, 0x10000259, 4) | inferred |
| 74 | 0x62ce50 | (unique, 0x10000255, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000255, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x62ce50 | (unique, 0x10000259, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000259, 4) | (register, 0x5004, 4) | inferred |
| 76 | 0x62ce54 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x62ce54 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x62ce5c | (unique, 0x1000025d, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x1000025d, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 79 | 0x62ce5c | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 80 | 0x62ce5c | (register, 0x50c0, 4) = cast((unique, 0x1000025d, 4)) | (register, 0x50c0, 4) | (unique, 0x1000025d, 4) | inferred |
| 81 | 0x62ce60 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5004, 4) | inferred |
| 82 | 0x62ce64 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x62ce68 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 84 | 0x62ce68 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x62ce70 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x62ce70 | if ((unique, 0x2b00, 1)) goto (ram, 0x62ce7c, 1) |  | (ram, 0x62ce7c, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x62ce78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x62ce78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x62ce7c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 90 | 0x62ce7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x62ce7c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 92 | 0x62ce7c | (unique, 0x100000cd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x62ce7c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 94 | 0x62ce7c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bd, 8), (const, 0x20, 8) | inferred |
| 95 | 0x62ce7c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x20, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000d5, 8), (const, 0x20, 8) | inferred |
| 96 | 0x62ce7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 97 | 0x62ce80 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x62ce80 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 99 | 0x62ce80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 100 | 0x62ce84 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x62ce84 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 102 | 0x62ce84 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x20, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000ed, 8), (const, 0x20, 8) | inferred |
| 103 | 0x62ce84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 104 | 0x62ce88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x62ce8c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 106 | 0x62ce8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x62ce90 | (unique, 0x10000261, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000261, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x62ce90 | (register, 0x5020, 4) = cast((unique, 0x10000261, 4)) | (register, 0x5020, 4) | (unique, 0x10000261, 4) | inferred |
| 109 | 0x62ce94 | (unique, 0x17d600, 4) = float_mult((register, 0x50e0, 4), (register, 0x5084, 4)) | (unique, 0x17d600, 4) | (register, 0x50e0, 4), (register, 0x5084, 4) | inferred |
| 110 | 0x62ce94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 111 | 0x62ce98 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 112 | 0x62ce9c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 113 | 0x62ce9c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x62cea4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x62cea4 | if ((unique, 0x2b00, 1)) goto (ram, 0x62ceb0, 1) |  | (ram, 0x62ceb0, 1), (unique, 0x2b00, 1) | inferred |
| 116 | 0x62ceac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x62ceac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x62ceb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 119 | 0x62ceb4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62cdec\n0x62ce38"]
    BB1["Block 1\n0x62ce3c\n0x62ce40"]
    BB2["Block 2\n0x62ce44\n0x62ce70"]
    BB3["Block 3\n0x62ce7c\n0x62cea4"]
    BB4["Block 4\n0x62ceb0\n0x62ceb4"]
    BB5["Block 5\n0x62cea8\n0x62ceac"]
    BB6["Block 6\n0x62ce74\n0x62ce78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62cdec | 0x62ce38 | 0 | 2 |
| 1 | 0x62ce3c | 0x62ce40 | 1 | 0 |
| 2 | 0x62ce44 | 0x62ce70 | 1 | 2 |
| 3 | 0x62ce7c | 0x62cea4 | 1 | 2 |
| 4 | 0x62ceb0 | 0x62ceb4 | 1 | 0 |
| 5 | 0x62cea8 | 0x62ceac | 1 | 0 |
| 6 | 0x62ce74 | 0x62ce78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62cdec\n0x62ce3b"]
    BB1["Block 1\n0x62ce3c\n0x62ce43"]
    BB2["Block 2\n0x62ce44\n0x62ce73"]
    BB3["Block 3\n0x62ce74\n0x62ce7b"]
    BB4["Block 4\n0x62ce7c\n0x62cea7"]
    BB5["Block 5\n0x62cea8\n0x62ceaf"]
    BB6["Block 6\n0x62ceb0\n0x62ceb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62cdec | 0x62ce3b | 20 |
| 1 | 0x62ce3c | 0x62ce43 | 2 |
| 2 | 0x62ce44 | 0x62ce73 | 12 |
| 3 | 0x62ce74 | 0x62ce7b | 2 |
| 4 | 0x62ce7c | 0x62cea7 | 11 |
| 5 | 0x62cea8 | 0x62ceaf | 2 |
| 6 | 0x62ceb0 | 0x62ceb7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | widthBias | float |
| parameter | pos | RwV3d * |
| parameter | heightBias | float |
| parameter | depthBias | float |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPtInside["IsPtInside"]
    IsPtInside_caller["IsPtInside"]
    IsPtInside_caller --> IsPtInside
    None_callee[""]
    IsPtInside -->|"call"| None_callee
    None_callee[""]
    IsPtInside -->|"call"| None_callee
    None_callee[""]
    IsPtInside -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPtInside` | `Interior_c` | `0x322290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62ce24` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62ce5c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62ce90` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421f8` | — | — | DATA | No | Yes |
| `0x32229c` | Interior_c::IsPtInside | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a660` | — | — | INDIRECTION | No | Yes |
| `0x8d81f8` | — | — | DATA | No | Yes |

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

