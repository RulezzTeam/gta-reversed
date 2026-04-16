# Function: `Rotate`

> **Qualified Name:** `CMatrix::Rotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637e20` |
| **Signature** | `void Rotate(CMatrix * this, float ax, float ay, float az)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x637e20` .. `0x637fa7` |

## Function Metadata

**Comment:**

Matrix.cpp:457
DWARF DIE: b76f0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Rotate(CMatrix * this, float ax, float ay, float az)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637e20
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void Rotate(CMatrix * this, float ax, float ay, float az)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:457
   DWARF DIE: b76f0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Rotate(CMatrix * this, float ax, float ay, float az) */

void __thiscall CMatrix::Rotate(CMatrix *this,float ax,float ay,float az)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
                    /* Unresolved local var: float cax@[???]
                       Unresolved local var: float sax@[???]
                       Unresolved local var: float[9] mat@[???]
                       Unresolved local var: float cay@[???]
                       Unresolved local var: float say@[???]
                       Unresolved local var: float caz@[???]
                       Unresolved local var: float saz@[???]
                       Unresolved local var: float saz_x_sax@[???]
                       Unresolved local var: float caz_x_sax@[???]
                       Unresolved local var: float[12] tmp@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(ax);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(ax);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(ay);
                    /* Begin: inline float Sin(float f) */
  fVar4 = sinf(ay);
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(az);
                    /* Begin: inline float Sin(float f) */
  fVar6 = sinf(az);
  fVar11 = this->xx;
  fVar12 = this->yx;
  fVar14 = this->xy;
  fVar15 = this->yy;
  fVar17 = this->xz;
  fVar18 = this->yz;
  fVar20 = this->tx;
  fVar22 = this->ty;
  fVar9 = fVar1 * fVar6;
  fVar10 = fVar1 * fVar5;
  fVar23 = fVar3 * fVar5 - fVar4 * fVar2 * fVar6;
  fVar24 = fVar4 * fVar2 * fVar5 + fVar6 * fVar3;
  fVar7 = fVar4 * fVar6 - fVar3 * fVar2 * fVar5;
  fVar8 = fVar1 * fVar4;
  fVar13 = this->zx;
  fVar16 = this->zy;
  fVar19 = this->zz;
  fVar21 = this->tz;
  fVar1 = fVar1 * fVar3;
  fVar3 = fVar3 * fVar2 * fVar6 + fVar5 * fVar4;
  this->xx = (fVar11 * fVar23 - fVar12 * fVar9) + fVar13 * fVar3;
  this->yx = fVar10 * fVar12 + fVar24 * fVar11 + fVar13 * fVar7;
  this->zx = (fVar2 * fVar12 - fVar11 * fVar8) + fVar13 * fVar1;
  this->xy = (fVar23 * fVar14 - fVar15 * fVar9) + fVar16 * fVar3;
  this->yy = fVar10 * fVar15 + fVar14 * fVar24 + fVar16 * fVar7;
  this->zy = (fVar2 * fVar15 - fVar14 * fVar8) + fVar16 * fVar1;
  this->xz = (fVar23 * fVar17 - fVar18 * fVar9) + fVar19 * fVar3;
  this->yz = fVar10 * fVar18 + fVar17 * fVar24 + fVar19 * fVar7;
  this->zz = (fVar2 * fVar18 - fVar17 * fVar8) + fVar19 * fVar1;
  this->tx = (fVar23 * fVar20 - fVar22 * fVar9) + fVar21 * fVar3;
  this->ty = fVar10 * fVar22 + fVar20 * fVar24 + fVar21 * fVar7;
  this->tz = (fVar2 * fVar22 - fVar20 * fVar8) + fVar21 * fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637e48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x637e54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x637e60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5020, 4)` | Direct function call |
| 3 | `0x637e6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 4 | `0x637e78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5040, 4)` | Direct function call |
| 5 | `0x637e84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5040, 4)` | Direct function call |
| 6 | `0x637e88` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 7 | `0x637e88` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x637e88` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x637e88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x637e8c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x637e8c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x637e8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x637e8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637e90` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x637e90` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x637e90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x637e90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x637e94` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x637e94` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x637e94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x637e94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x637e98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x637e9c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x637ea0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x637ea4` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 26 | `0x637ea8` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 27 | `0x637eac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 28 | `0x637eb0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x637eb4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x637eb4` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(unique, 0x199c00, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 31 | `0x637eb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x637eb8` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x637ebc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x637ebc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 35 | `0x637ec0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 36 | `0x637ec4` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 37 | `0x637ec8` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5280, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 38 | `0x637ecc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x52c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 39 | `0x637ed0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x637ed4` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 41 | `0x637ed8` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 42 | `0x637edc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 43 | `0x637edc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 44 | `0x637ee0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 45 | `0x637ee0` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(unique, 0x199c00, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 46 | `0x637ee4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 47 | `0x637ee4` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(unique, 0x199c00, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 48 | `0x637ee8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52e0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 49 | `0x637ee8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 50 | `0x637eec` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 51 | `0x637ef0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 52 | `0x637ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 53 | `0x637ef4` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x637ef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 55 | `0x637ef8` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x637efc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 57 | `0x637efc` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x637f00` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 59 | `0x637f04` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 60 | `0x637f08` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 61 | `0x637f0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 62 | `0x637f0c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x637f10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 64 | `0x637f14` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 65 | `0x637f14` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 66 | `0x637f18` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x637f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x637f1c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 69 | `0x637f1c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 70 | `0x637f20` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x637f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x637f24` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 73 | `0x637f24` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 74 | `0x637f28` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x637f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x637f2c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x637f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x637f30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x637f34` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x637f38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x637f38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x637f3c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 83 | `0x637f3c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 84 | `0x637f40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x637f40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x637f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x637f44` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x637f48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 89 | `0x637f48` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x637f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 91 | `0x637f4c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x637f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x637f50` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x637f54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 95 | `0x637f54` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x637f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 97 | `0x637f58` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x637f5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x637f5c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x637f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 101 | `0x637f60` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x637f64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 103 | `0x637f64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x637f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 105 | `0x637f68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x637f6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 107 | `0x637f6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x637f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x5040, 4)` | Store value to memory address |
| 109 | `0x637f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 110 | `0x637f70` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x637f70` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x637f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 113 | `0x637f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x637f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4)` | Store value to memory address |
| 115 | `0x637f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4)` | Store value to memory address |
| 116 | `0x637f78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x637f78` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x637f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 119 | `0x637f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x637f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4)` | Store value to memory address |
| 121 | `0x637f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 122 | `0x637f80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x637f80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x637f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 125 | `0x637f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x637f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 127 | `0x637f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x637f88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x637f88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x637f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 131 | `0x637f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x637fa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5200, 4) | ? | — | 280 | 337 | 57 |
| fVar14 | (register, 0x5220, 4) | ? | — | 92 | 256 | 164 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 80 | 251 | 171 |
| fVar12 | (register, 0x5200, 4) | ? | — | 86 | 273 | 187 |
| fVar9 | (register, 0x5080, 4) | ? | — | 137 | 191 | 54 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 157 | 240 | 83 |
| fVar7 | (register, 0x5000, 4) | ? | — | 171 | 353 | 182 |
| fVar8 | (register, 0x5060, 4) | ? | — | 196 | 268 | 72 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 310 | 355 | 45 |
| fVar22 | (register, 0x52c0, 4) | ? | — | 122 | 327 | 205 |
| fVar19 | (register, 0x5280, 4) | ? | — | 304 | 349 | 45 |
| fVar20 | (register, 0x52a0, 4) | ? | — | 116 | 268 | 152 |
| fVar17 | (register, 0x5260, 4) | ? | — | 104 | 261 | 157 |
| fVar18 | (register, 0x5280, 4) | ? | — | 110 | 297 | 187 |
| fVar15 | (register, 0x5240, 4) | ? | — | 98 | 285 | 187 |
| fVar16 | (register, 0x5240, 4) | ? | — | 292 | 343 | 51 |
| this | (register, 0x4000, 8) | ? | — | 1356 | 1379 | 23 |
| fVar5 | (register, 0x5000, 4) | ? | — | 70 | 325 | 255 |
| fVar6 | (register, 0x5000, 4) | ? | — | 78 | 170 | 92 |
| fVar3 | (register, 0x5000, 4) | ? | — | 54 | 320 | 266 |
| fVar3 | (register, 0x5020, 4) | ? | — | 326 | 351 | 25 |
| fVar4 | (register, 0x5000, 4) | ? | — | 62 | 325 | 263 |
| fVar1 | (register, 0x5000, 4) | ? | — | 38 | 320 | 282 |
| fVar1 | (register, 0x50c0, 4) | ? | — | 320 | 355 | 35 |
| fVar2 | (register, 0x5000, 4) | ? | — | 46 | 327 | 281 |
| ay | (register, 0x5020, 4) | ? | — | 54 | 62 | 8 |
| ax | (register, 0x5000, 4) | ? | — | 38 | 46 | 8 |
| fVar23 | (register, 0x52e0, 4) | ? | — | 163 | 229 | 66 |
| az | (register, 0x5040, 4) | ? | — | 70 | 78 | 8 |
| fVar24 | (register, 0x5300, 4) | ? | — | 169 | 266 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| ay | float | 1 |
| ax | float | 1 |
| az | float | 1 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 152

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637e20 | — |
| stmt_0 | StmtNode | call | 0x637e48 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x637e54 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x637e60 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | call | 0x637e6c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | call | 0x637e78 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | call | 0x637e84 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | load | 0x637e88 | 6 |
| expr_13 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_14 | StmtNode | load | 0x637e88 | 7 |
| expr_15 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x637e88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x637e88 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x637e8c | 10 |
| expr_21 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x637e8c | 11 |
| expr_23 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x637e8c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x637e8c | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | load | 0x637e90 | 14 |
| expr_29 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x637e90 | 15 |
| expr_31 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x637e90 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637e90 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | load | 0x637e94 | 18 |
| expr_37 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x637e94 | 19 |
| expr_39 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x637e94 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x637e94 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x637e98 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x637e9c | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x637ea0 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x637ea4 | 25 |
| expr_51 | ExprNode | (register, 0x52e0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x637ea8 | 26 |
| expr_53 | ExprNode | (register, 0x5300, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x637eac | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x637eb0 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x637eb4 | 29 |
| expr_59 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x637eb4 | 30 |
| expr_61 | ExprNode | (register, 0x52e0, 4) (unique, 0x199c00, 4), (register, 0x52e0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x637eb8 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x637eb8 | 32 |
| expr_65 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x637ebc | 33 |
| expr_67 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x637ebc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x637ec0 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x637ec4 | 36 |
| expr_73 | ExprNode | (register, 0x5340, 4) (register, 0x5240, 4), (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x637ec8 | 37 |
| expr_75 | ExprNode | (register, 0x5380, 4) (register, 0x5280, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x637ecc | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x52c0, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x637ed0 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x637ed4 | 40 |
| expr_81 | ExprNode | (register, 0x5320, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x637ed8 | 41 |
| expr_83 | ExprNode | (register, 0x5360, 4) (register, 0x50a0, 4), (register, 0x5240, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x637edc | 42 |
| expr_85 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x637edc | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x637ee0 | 44 |
| expr_89 | ExprNode | (unique, 0x199c00, 4) (register, 0x52e0, 4), (register, 0x5220, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x637ee0 | 45 |
| expr_91 | ExprNode | (register, 0x5340, 4) (unique, 0x199c00, 4), (register, 0x5340, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x637ee4 | 46 |
| expr_93 | ExprNode | (unique, 0x199c00, 4) (register, 0x52e0, 4), (register, 0x5260, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x637ee4 | 47 |
| expr_95 | ExprNode | (register, 0x5380, 4) (unique, 0x199c00, 4), (register, 0x5380, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x637ee8 | 48 |
| expr_97 | ExprNode | (unique, 0x199c00, 4) (register, 0x52e0, 4), (register, 0x52a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x637ee8 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x637eec | 50 |
| expr_101 | ExprNode | (register, 0x52e0, 4) (register, 0x50a0, 4), (register, 0x5280, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x637ef0 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x637ef4 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x50e0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x637ef4 | 53 |
| expr_107 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x637ef8 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x637ef8 | 55 |
| expr_111 | ExprNode | (register, 0x5360, 4) (register, 0x5360, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x637efc | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x637efc | 57 |
| expr_115 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x637f00 | 58 |
| expr_117 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x637f04 | 59 |
| expr_119 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x637f08 | 60 |
| expr_121 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x637f0c | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5300, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x637f0c | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x637f10 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x52a0, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x637f14 | 64 |
| expr_129 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x637f14 | 65 |
| expr_131 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x637f18 | 66 |
| expr_133 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x637f18 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x637f1c | 68 |
| expr_137 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5240, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x637f1c | 69 |
| expr_139 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_140 | StmtNode | load | 0x637f20 | 70 |
| expr_141 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x637f20 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x637f24 | 72 |
| expr_145 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x637f24 | 73 |
| expr_147 | ExprNode | (register, 0x5260, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_148 | StmtNode | load | 0x637f28 | 74 |
| expr_149 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x637f28 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | load | 0x637f2c | 76 |
| expr_153 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x637f2c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x637f30 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x637f34 | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x637f38 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x637f38 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x637f3c | 82 |
| expr_165 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x52c0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x637f3c | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x637f40 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x637f40 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x637f44 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x637f44 | 87 |
| expr_175 | ExprNode | (register, 0x52c0, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x637f48 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x637f48 | 89 |
| expr_179 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x637f4c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x637f4c | 91 |
| expr_183 | ExprNode | (register, 0x5200, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x637f50 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x637f50 | 93 |
| expr_187 | ExprNode | (register, 0x5300, 4) (register, 0x5360, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x637f54 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x637f54 | 95 |
| expr_191 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x637f58 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x637f58 | 97 |
| expr_195 | ExprNode | (register, 0x5240, 4) (register, 0x5380, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x637f5c | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x637f5c | 99 |
| expr_199 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x637f60 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x50c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x637f60 | 101 |
| expr_203 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x637f64 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x637f64 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x637f68 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x637f68 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x637f6c | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x637f6c | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | store | 0x637f70 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | store | 0x637f70 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x637f70 | 110 |
| expr_221 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x637f70 | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x637f74 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x637f74 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x637f78 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | — | — |
| stmt_230 | StmtNode | store | 0x637f78 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x637f78 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x637f78 | 117 |
| expr_235 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | store | 0x637f7c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x637f7c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | store | 0x637f80 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | — | — |
| stmt_242 | StmtNode | store | 0x637f80 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x637f80 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x637f80 | 123 |
| expr_247 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_248 | StmtNode | store | 0x637f84 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x637f84 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | store | 0x637f88 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | store | 0x637f88 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x637f88 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x637f88 | 129 |
| expr_259 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_260 | StmtNode | store | 0x637f8c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x637f8c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | return | 0x637fa4 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637e48 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x637e54 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x637e60 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5020, 4) | inferred |
| 3 | 0x637e6c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5020, 4) | inferred |
| 4 | 0x637e78 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5040, 4) | inferred |
| 5 | 0x637e84 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5040, 4) | inferred |
| 6 | 0x637e88 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 7 | 0x637e88 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x637e88 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x637e88 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x637e8c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x637e8c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x637e8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x637e8c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x637e90 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x637e90 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x637e90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x637e90 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x637e94 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x637e94 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x637e94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x637e94 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x637e98 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x637e9c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x637ea0 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x637ea4 | (register, 0x52e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x52e0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x637ea8 | (register, 0x5300, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5300, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x637eac | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x637eb0 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x637eb4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x637eb4 | (register, 0x52e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (unique, 0x199c00, 4), (register, 0x52e0, 4) | inferred |
| 31 | 0x637eb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x637eb8 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x637ebc | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x637ebc | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x637ec0 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x637ec4 | (register, 0x5340, 4) = float_mult((register, 0x5240, 4), (register, 0x5080, 4)) | (register, 0x5340, 4) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 37 | 0x637ec8 | (register, 0x5380, 4) = float_mult((register, 0x5280, 4), (register, 0x5080, 4)) | (register, 0x5380, 4) | (register, 0x5280, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x637ecc | (register, 0x5080, 4) = float_mult((register, 0x52c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x52c0, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x637ed0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x637ed4 | (register, 0x5320, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5320, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 41 | 0x637ed8 | (register, 0x5360, 4) = float_mult((register, 0x50a0, 4), (register, 0x5240, 4)) | (register, 0x5360, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 42 | 0x637edc | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x52e0, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x52e0, 4) | inferred |
| 43 | 0x637edc | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x637ee0 | (unique, 0x199c00, 4) = float_mult((register, 0x52e0, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x52e0, 4), (register, 0x5220, 4) | inferred |
| 45 | 0x637ee0 | (register, 0x5340, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5340, 4)) | (register, 0x5340, 4) | (unique, 0x199c00, 4), (register, 0x5340, 4) | inferred |
| 46 | 0x637ee4 | (unique, 0x199c00, 4) = float_mult((register, 0x52e0, 4), (register, 0x5260, 4)) | (unique, 0x199c00, 4) | (register, 0x52e0, 4), (register, 0x5260, 4) | inferred |
| 47 | 0x637ee4 | (register, 0x5380, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5380, 4)) | (register, 0x5380, 4) | (unique, 0x199c00, 4), (register, 0x5380, 4) | inferred |
| 48 | 0x637ee8 | (unique, 0x199c00, 4) = float_mult((register, 0x52e0, 4), (register, 0x52a0, 4)) | (unique, 0x199c00, 4) | (register, 0x52e0, 4), (register, 0x52a0, 4) | inferred |
| 49 | 0x637ee8 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x637eec | (register, 0x52e0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5280, 4)) | (register, 0x52e0, 4) | (register, 0x50a0, 4), (register, 0x5280, 4) | inferred |
| 51 | 0x637ef0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x52c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x52c0, 4) | inferred |
| 52 | 0x637ef4 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x50e0, 4) | inferred |
| 53 | 0x637ef4 | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x637ef8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5300, 4) | inferred |
| 55 | 0x637ef8 | (register, 0x5360, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x637efc | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5300, 4) | inferred |
| 57 | 0x637efc | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x637f00 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x637f04 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x637f08 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x637f0c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5300, 4) | inferred |
| 62 | 0x637f0c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x637f10 | (register, 0x5060, 4) = float_mult((register, 0x52a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x52a0, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x637f14 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 65 | 0x637f14 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 66 | 0x637f18 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x637f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x637f1c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5240, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 69 | 0x637f1c | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 70 | 0x637f20 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x637f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x637f24 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 73 | 0x637f24 | (register, 0x5260, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 74 | 0x637f28 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x637f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 76 | 0x637f2c | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x637f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x637f30 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x637f34 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x637f38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x637f38 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x637f3c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x52c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x52c0, 4) | inferred |
| 83 | 0x637f3c | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x637f40 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x637f40 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x637f44 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x637f44 | (register, 0x52c0, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x637f48 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 89 | 0x637f48 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x637f4c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x637f4c | (register, 0x5200, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x637f50 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x637f50 | (register, 0x5300, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x637f54 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 95 | 0x637f54 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x637f58 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x637f58 | (register, 0x5240, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x637f5c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x637f5c | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x637f60 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x50c0, 4) | inferred |
| 101 | 0x637f60 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x637f64 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x637f64 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x637f68 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x637f68 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x637f6c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x50c0, 4) | inferred |
| 107 | 0x637f6c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x637f70 | *((unique, 0x100000a6, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x5040, 4) | exact |
| 109 | 0x637f70 | *((unique, 0x282500, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52c0, 4) | exact |
| 110 | 0x637f70 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x637f70 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 112 | 0x637f74 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 113 | 0x637f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 114 | 0x637f78 | *((unique, 0xef00, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | exact |
| 115 | 0x637f78 | *((unique, 0x282500, 8)) = (register, 0x5300, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4) | exact |
| 116 | 0x637f78 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 117 | 0x637f78 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 118 | 0x637f7c | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 119 | 0x637f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x637f80 | *((unique, 0xef00, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | exact |
| 121 | 0x637f80 | *((unique, 0x282500, 8)) = (register, 0x52e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4) | exact |
| 122 | 0x637f80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 123 | 0x637f80 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 124 | 0x637f84 | *((unique, 0xc000, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | exact |
| 125 | 0x637f84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 126 | 0x637f88 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 127 | 0x637f88 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 128 | 0x637f88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 129 | 0x637f88 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 130 | 0x637f8c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 131 | 0x637f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 132 | 0x637fa4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637e20\n0x637fa4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637e20 | 0x637fa4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637e20\n0x637fa7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637e20 | 0x637fa7 | 98 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | ay | float |
| parameter | ax | float |
| parameter | az | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Rotate["Rotate"]
    Rotate_caller["Rotate"]
    Rotate_caller --> Rotate
    cosf_callee["cosf"]
    Rotate -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Rotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Rotate -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Rotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Rotate -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Rotate -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Rotate` | `CMatrix` | `0x31c9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637e48` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637e54` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637e60` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637e6c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637e78` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637e84` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f588` | — | — | DATA | No | Yes |
| `0x31c9bc` | CMatrix::Rotate | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa70` | — | — | INDIRECTION | No | Yes |
| `0x8d9408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CMatrix::Rotate | CMatrix | WRITE | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

