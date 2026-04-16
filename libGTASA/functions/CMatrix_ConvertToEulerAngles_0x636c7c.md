# Function: `ConvertToEulerAngles`

> **Qualified Name:** `CMatrix::ConvertToEulerAngles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x636c7c` |
| **Signature** | `void ConvertToEulerAngles(CMatrix * this, float * x, float * y, float * z, int32 order)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x636c7c` .. `0x636ee7` |

## Function Metadata

**Comment:**

EulerAng.cpp:14
DWARF DIE: b70ed6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ConvertToEulerAngles(CMatrix * this, float * x, float * y, float * z, int32 order)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x636c7c
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void ConvertToEulerAngles(CMatrix * this, float * x, float * y, float * z, int32 order)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: float[4] | float[4
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* EulerAng.cpp:14
   DWARF DIE: b70ed6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ConvertToEulerAngles(CMatrix * this, float * x, float * y, float *
   z, int32 order) */

void __thiscall CMatrix::ConvertToEulerAngles(CMatrix *this,float *x,float *y,float *z,int32 order)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_a4 [4];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
                    /* Unresolved local var: float[3][3] m@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: int h@[???]
                       Unresolved local var: int s@[???]
                       Unresolved local var: int f@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint o@[???] */
  local_a4[0] = this->xx;
  uVar2 = (ulong)(byte)(&DAT_00854be8)[(uint)order >> 3 & 3];
  uVar1 = (uint)order >> 2 & 1;
  local_a4[1] = this->yx;
  local_a4[2] = this->zx;
  uVar3 = (ulong)(byte)(&DAT_00854bed)[(uVar1 ^ 1) + uVar2];
  local_a4[3] = this->xy;
  local_94 = this->yy;
  local_90 = this->zy;
  local_8c = this->xz;
  local_88 = this->yz;
  uVar4 = (ulong)(byte)(&DAT_00854bed)[uVar1 + uVar2];
  local_84 = this->zz;
  if (((uint)order >> 1 & 1) == 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float cy@[???] */
    fVar8 = local_a4[uVar4 * 3 + uVar2];
    fVar7 = local_a4[uVar2 * 4];
    fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7);
    if (fVar6 <= 1.9073486e-06) {
      fVar8 = atan2f(-local_a4[uVar4 * 3 + uVar3],local_a4[uVar4 * 4]);
      *x = fVar8;
                    /* Begin: inline float ATan2(float y, float x) */
      fVar7 = -local_a4[uVar3 * 3 + uVar2];
LAB_00636e78:
      fVar8 = atan2f(fVar7,fVar6);
      *y = fVar8;
      fVar8 = 0.0;
      *z = 0.0;
      goto joined_r0x00636e10;
    }
    fVar5 = atan2f(local_a4[uVar3 * 3 + uVar4],local_a4[uVar3 * 4]);
    *x = fVar5;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar6 = atan2f(-local_a4[uVar3 * 3 + uVar2],fVar6);
    *y = fVar6;
                    /* Begin: inline float ATan2(float y, float x) */
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float sy@[???] */
    fVar6 = local_a4[uVar2 * 3 + uVar3];
    fVar8 = local_a4[uVar2 * 3 + uVar4];
    fVar7 = SQRT(fVar6 * fVar6 + fVar8 * fVar8);
    if (fVar7 <= 1.9073486e-06) {
      fVar8 = atan2f(-local_a4[uVar4 * 3 + uVar3],local_a4[uVar4 * 4]);
      *x = fVar8;
      fVar6 = local_a4[uVar2 * 4];
      goto LAB_00636e78;
    }
                    /* Begin: inline float ATan2(float y, float x) */
    fVar8 = atan2f(fVar8,fVar6);
    *x = fVar8;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar8 = atan2f(fVar7,local_a4[uVar2 * 4]);
    *y = fVar8;
    fVar8 = local_a4[uVar4 * 3 + uVar2];
    fVar7 = -local_a4[uVar3 * 3 + uVar2];
  }
  fVar8 = atan2f(fVar8,fVar7);
  *z = fVar8;
joined_r0x00636e10:
  if (uVar1 != 0) {
    *x = -*x;
    *y = -*y;
    fVar8 = -*z;
    *z = fVar8;
  }
  if ((order & 1U) != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float t@[???] */
    fVar7 = *x;
    *x = fVar8;
    *z = fVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x636ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 1 | `0x636ca4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x636cb0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100004ba, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x636cb0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 4 | `0x636cb0` | **CAST** | `(unique, 0x100004ba, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 5 | `0x636cb4` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 6 | `0x636cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x636cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x636cc0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x636cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x636cc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x636cc0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100004be, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x636cc0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x854be8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x636cc0` | **CAST** | `(unique, 0x100004be, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 14 | `0x636cc4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100004bf, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x636cc4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x636cc4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x636cc4` | **CAST** | `(unique, 0x100004bf, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 18 | `0x636cc8` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 19 | `0x636ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x636ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x636cd8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 22 | `0x636cd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x636cdc` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 24 | `0x636ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x636ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x636ce4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer addition |
| 27 | `0x636ce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000099, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x636ce8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x636ce8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x100004c3, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x636ce8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x854bed, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x636ce8` | **CAST** | `(unique, 0x100004c3, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 32 | `0x636cf0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 33 | `0x636cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x636cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x636d04` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x636d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x636d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x636d0c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 39 | `0x636d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x636d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x636d14` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x636d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x636d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x636d1c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 45 | `0x636d20` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8)` | Integer addition |
| 46 | `0x636d24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a1, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x636d24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x636d24` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x100004c4, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x636d24` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0x854bed, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x636d24` | **CAST** | `(unique, 0x100004c4, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 51 | `0x636d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x636d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x636d2c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 54 | `0x636d34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004c5, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x636d34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x636d34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x636d34` | **CBRANCH** | `` | `(ram, 0x636da0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x636d34` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 59 | `0x636d3c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x636d3c` | **INT_MULT** | `(unique, 0x10000338, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 61 | `0x636d3c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000151, 8), (unique, 0x10000338, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x636d44` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 63 | `0x636d44` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x636d44` | **INT_MULT** | `(unique, 0x10000348, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 65 | `0x636d44` | **INT_ADD** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (register, 0x40c0, 8)` | Integer addition |
| 66 | `0x636d44` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000171, 8), (unique, 0x10000350, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x636d48` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 68 | `0x636d54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 69 | `0x636d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 70 | `0x636d58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x636d5c` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 72 | `0x636d64` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x36000000, 4)` | Floating-point less-than-or-equal |
| 73 | `0x636d64` | **CBRANCH** | `` | `(ram, 0x636e18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x636d70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 75 | `0x636d70` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x636d70` | **INT_MULT** | `(unique, 0x10000360, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Integer multiplication |
| 77 | `0x636d70` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (register, 0x40d0, 8)` | Integer addition |
| 78 | `0x636d70` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001a1, 8), (unique, 0x10000368, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x636d74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 80 | `0x636d74` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x636d74` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001b9, 8), (unique, 0x100004a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x636d74` | **INT_MULT** | `(unique, 0x100004a0, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer multiplication |
| 83 | `0x636d78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 84 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x636d78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x636d7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 94 | `0x636d80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 95 | `0x636d80` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x636d80` | **INT_MULT** | `(unique, 0x10000390, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Integer multiplication |
| 97 | `0x636d80` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (register, 0x40c0, 8)` | Integer addition |
| 98 | `0x636d80` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001d1, 8), (unique, 0x10000398, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x636d88` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 100 | `0x636d8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 101 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x636d8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x636d90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 111 | `0x636d9c` | **BRANCH** | `` | `(ram, 0x636e08, 1)` | Unconditional jump to target address |
| 112 | `0x636da4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 113 | `0x636da4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x636da4` | **INT_MULT** | `(unique, 0x100003a8, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Integer multiplication |
| 115 | `0x636da4` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (register, 0x40c8, 8)` | Integer addition |
| 116 | `0x636da4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001f9, 8), (unique, 0x100003b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x636da8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 118 | `0x636da8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x636da8` | **INT_MULT** | `(unique, 0x100003c0, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Integer multiplication |
| 120 | `0x636da8` | **INT_ADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (register, 0x40d0, 8)` | Integer addition |
| 121 | `0x636da8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000211, 8), (unique, 0x100003c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x636db4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x636db8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x636db8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x636dbc` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 126 | `0x636dc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x36000000, 4)` | Floating-point less-than-or-equal |
| 127 | `0x636dc4` | **CBRANCH** | `` | `(ram, 0x636e4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x636dc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 129 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x636dc8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x636dd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 139 | `0x636dd8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x636dd8` | **INT_MULT** | `(unique, 0x100003d8, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 141 | `0x636dd8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000229, 8), (unique, 0x100003d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x636de0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 143 | `0x636de8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 144 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x636de8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x636dec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 154 | `0x636dfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 155 | `0x636dfc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x636dfc` | **INT_MULT** | `(unique, 0x100003e8, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Integer multiplication |
| 157 | `0x636dfc` | **INT_ADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (register, 0x40c0, 8)` | Integer addition |
| 158 | `0x636dfc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000251, 8), (unique, 0x100003f0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x636e00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 160 | `0x636e00` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x636e00` | **INT_MULT** | `(unique, 0x10000400, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 162 | `0x636e00` | **INT_ADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (register, 0x40c0, 8)` | Integer addition |
| 163 | `0x636e00` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000269, 8), (unique, 0x10000408, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x636e04` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 165 | `0x636e08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 166 | `0x636e08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x636e08` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x636e08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x636e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x636e0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 187 | `0x636e10` | **INT_NOTEQUAL** | `(unique, 0x10000331, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x636e10` | **CBRANCH** | `` | `(ram, 0x636e8c, 1), (unique, 0x10000331, 1)` | Conditional branch based on boolean condition |
| 189 | `0x636e10` | **MULTIEQUAL** | `(unique, 0x10000332, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x636e20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 191 | `0x636e20` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x636e20` | **INT_MULT** | `(unique, 0x10000418, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 193 | `0x636e20` | **INT_ADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (register, 0x40c8, 8)` | Integer addition |
| 194 | `0x636e20` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000420, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x636e24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 196 | `0x636e24` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x636e24` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002a9, 8), (unique, 0x100004aa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x636e24` | **INT_MULT** | `(unique, 0x100004aa, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer multiplication |
| 199 | `0x636e28` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 200 | `0x636e2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 201 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x636e2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x636e30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 211 | `0x636e3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 212 | `0x636e3c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x636e3c` | **INT_MULT** | `(unique, 0x10000448, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Integer multiplication |
| 214 | `0x636e3c` | **INT_ADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (register, 0x40c0, 8)` | Integer addition |
| 215 | `0x636e3c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002c9, 8), (unique, 0x10000450, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x636e44` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 217 | `0x636e48` | **BRANCH** | `` | `(ram, 0x636e78, 1)` | Unconditional jump to target address |
| 218 | `0x636e54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 219 | `0x636e54` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x636e54` | **INT_MULT** | `(unique, 0x10000460, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 221 | `0x636e54` | **INT_ADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (register, 0x40c8, 8)` | Integer addition |
| 222 | `0x636e54` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002f1, 8), (unique, 0x10000468, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x636e58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 224 | `0x636e58` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x636e58` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000309, 8), (unique, 0x100004b2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x636e58` | **INT_MULT** | `(unique, 0x100004b2, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer multiplication |
| 227 | `0x636e5c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 228 | `0x636e60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 229 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x636e60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x636e64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 239 | `0x636e6c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x636e6c` | **INT_MULT** | `(unique, 0x10000490, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 241 | `0x636e6c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000321, 8), (unique, 0x10000490, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x636e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 243 | `0x636e78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 244 | `0x636e78` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x636e78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x636e78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x636e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x636e7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 265 | `0x636e80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x636e84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x636e8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 268 | `0x636e90` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 269 | `0x636e94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 270 | `0x636e98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 271 | `0x636e9c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 272 | `0x636ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 273 | `0x636ea4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 274 | `0x636ea8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 275 | `0x636eac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 276 | `0x636eb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Bitwise AND |
| 277 | `0x636eb0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x636eb0` | **CBRANCH** | `` | `(ram, 0x636ec0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x636eb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000332, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x636eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 281 | `0x636eb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 282 | `0x636ebc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 283 | `0x636ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 138 | 1710 | 1572 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1710 | 1711 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1711 | 1729 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1706 | 1707 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1707 | 1729 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1712 | 1712 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1712 | 1729 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1708 | 1730 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1705 | 1730 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1709 | 1709 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1709 | 1730 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 153 | 1794 | 1641 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1794 | 1795 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1795 | 1813 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1790 | 1791 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1791 | 1813 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1796 | 1796 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1796 | 1813 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1792 | 1814 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1789 | 1814 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1793 | 1793 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1793 | 1814 | 21 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 171 | 1822 | 1651 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1822 | 1823 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1823 | 1841 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1818 | 1819 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1819 | 1841 | 22 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1824 | 1824 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1824 | 1841 | 17 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1820 | 1842 | 22 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1817 | 1842 | 25 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1821 | 1821 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1821 | 1842 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 143 | 1738 | 1595 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1738 | 1739 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1739 | 1757 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1734 | 1735 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1735 | 1757 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1740 | 1740 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1740 | 1757 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1736 | 1758 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1733 | 1758 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1737 | 1737 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1737 | 1758 | 21 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 148 | 1766 | 1618 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1766 | 1767 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1767 | 1785 | 18 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1762 | 1763 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1763 | 1785 | 22 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1768 | 1768 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1768 | 1785 | 17 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1764 | 1786 | 22 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1761 | 1786 | 25 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1765 | 1765 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1765 | 1786 | 21 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 295 | 300 | 5 |
| fVar7 | (register, 0x5000, 4) | ? | — | 447 | 1535 | 1088 |
| fVar7 | (register, 0x5000, 4) | ? | — | 440 | 1535 | 1095 |
| fVar7 | (register, 0x5020, 4) | ? | — | 283 | 1494 | 1211 |
| fVar7 | (register, 0x5020, 4) | ? | — | 552 | 1494 | 942 |
| fVar7 | (register, 0x5100, 4) | ? | — | 490 | 1535 | 1045 |
| fVar7 | (register, 0x5120, 4) | ? | — | 194 | 1494 | 1300 |
| fVar8 | (unique, 0x10000332, 4) | ? | — | 1554 | 2359 | 805 |
| fVar8 | (register, 0x5000, 4) | ? | — | 471 | 511 | 40 |
| fVar8 | (register, 0x5000, 4) | ? | — | 511 | 516 | 5 |
| fVar8 | (register, 0x5000, 4) | ? | — | 531 | 533 | 2 |
| fVar8 | (register, 0x5000, 4) | ? | — | 283 | 1489 | 1206 |
| fVar8 | (register, 0x5000, 4) | ? | — | 547 | 1489 | 942 |
| fVar8 | (register, 0x5000, 4) | ? | — | 582 | 584 | 2 |
| fVar8 | (register, 0x5000, 4) | ? | — | 425 | 427 | 2 |
| fVar8 | (register, 0x5000, 4) | ? | — | 298 | 1554 | 1256 |
| fVar8 | (register, 0x5000, 4) | ? | — | 393 | 1554 | 1161 |
| fVar8 | (register, 0x5000, 4) | ? | — | 283 | 2359 | 2076 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1555 | 2359 | 804 |
| fVar8 | (register, 0x5000, 4) | ? | — | 447 | 449 | 2 |
| fVar8 | (register, 0x5140, 4) | ? | — | 187 | 1489 | 1302 |
| fVar5 | (register, 0x5000, 4) | ? | — | 253 | 255 | 2 |
| fVar6 | (register, 0x5000, 4) | ? | — | 272 | 274 | 2 |
| fVar6 | (register, 0x5020, 4) | ? | — | 464 | 511 | 47 |
| fVar6 | (register, 0x5020, 4) | ? | — | 447 | 1505 | 1058 |
| fVar6 | (register, 0x5020, 4) | ? | — | 589 | 1505 | 916 |
| fVar6 | (register, 0x5100, 4) | ? | — | 213 | 1505 | 1292 |
| this | (register, 0x4000, 8) | ? | — | 2277 | 2296 | 19 |
| x | (register, 0x4008, 8) | ? | — | 255 | 584 | 329 |
| uVar3 | (register, 0x40c8, 8) | ? | — | 121 | 2407 | 2286 |
| z | (register, 0x4018, 8) | ? | — | 285 | 457 | 172 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 64 | 1598 | 1534 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1598 | 1599 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1599 | 1617 | 18 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1594 | 1595 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1595 | 1617 | 22 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1600 | 1600 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1600 | 1617 | 17 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1596 | 1618 | 22 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1593 | 1618 | 25 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1597 | 1597 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1597 | 1618 | 21 |
| uVar4 | (register, 0x40d0, 8) | ? | — | 166 | 2411 | 2245 |
| y | (register, 0x4010, 8) | ? | — | 274 | 533 | 259 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 87 | 286 | 199 |
| order | (register, 0x4020, 4) | ? | — | 290 | 2417 | 2127 |
| uVar2 | (register, 0x40c0, 8) | ? | — | 80 | 2405 | 2325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| x | float * | 1 |
| z | float * | 1 |
| y | float * | 1 |
| order | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x636e08 | INDIRECT@0x636e08 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x636e78 | INDIRECT@0x636e78 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x636e08 | INDIRECT@0x636e08 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x636e78 | INDIRECT@0x636e78 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x636e08 | INDIRECT@0x636e08 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x636e78 | INDIRECT@0x636e78 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x636e08 | INDIRECT@0x636e08 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x636e78 | INDIRECT@0x636e78 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x636e08 | INDIRECT@0x636e08 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x636e78 | INDIRECT@0x636e78 |
| fVar7 | (register, 0x5000, 4) | 0x636e78 | CALL@0x636e78 |
| fVar7 | (register, 0x5020, 4) | 0x636e08 | CALL@0x636e08 |
| fVar8 | (unique, 0x10000332, 4) | 0x636e10 | MULTIEQUAL@0x636eb0 |
| fVar8 | (register, 0x5000, 4) | 0x636e08 | CALL@0x636e08 |
| fVar8 | (register, 0x5000, 4) | 0x636eb0 | STORE@0x636eb8 |
| fVar6 | (register, 0x5020, 4) | 0x636e78 | CALL@0x636e78 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x636e08 | INDIRECT@0x636e08 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x636e78 | INDIRECT@0x636e78 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 272

## Decompiler AST

Nodes: 583 | Edges: 582

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x636c7c | — |
| block_1 | BlockNode | B1 | 0x636da0 | — |
| block_2 | BlockNode | B2 | 0x636dc8 | — |
| block_3 | BlockNode | B3 | 0x636e4c | — |
| block_4 | BlockNode | B4 | 0x636d38 | — |
| block_5 | BlockNode | B5 | 0x636e18 | — |
| block_6 | BlockNode | B6 | 0x636e78 | — |
| block_7 | BlockNode | B7 | 0x636d68 | — |
| block_8 | BlockNode | B8 | 0x636e08 | — |
| block_9 | BlockNode | B9 | 0x636e10 | — |
| block_10 | BlockNode | B10 | 0x636e8c | — |
| block_11 | BlockNode | B11 | 0x636eb0 | — |
| block_12 | BlockNode | B12 | 0x636eb4 | — |
| block_13 | BlockNode | B13 | 0x636ec0 | — |
| stmt_0 | StmtNode | load | 0x636ca4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x636ca4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x636cb0 | 2 |
| expr_5 | ExprNode | (unique, 0x81900, 4) (unique, 0x100004ba, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x636cb0 | 3 |
| expr_7 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x636cb0 | 4 |
| expr_9 | ExprNode | (unique, 0x100004ba, 4) (register, 0x4020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x636cb4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x636cb8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x636cb8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x636cc0 | 8 |
| expr_17 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x636cc0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | load | 0x636cc0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x636cc0 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (unique, 0x100004be, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x636cc0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x854be8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x636cc0 | 13 |
| expr_27 | ExprNode | (unique, 0x100004be, 1) (unique, 0x4a300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x636cc4 | 14 |
| expr_29 | ExprNode | (unique, 0x81900, 4) (unique, 0x100004bf, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x636cc4 | 15 |
| expr_31 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x636cc4 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (unique, 0x81f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x636cc4 | 17 |
| expr_35 | ExprNode | (unique, 0x100004bf, 4) (register, 0x4020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x636cc8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x636ccc | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x636ccc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x636cd8 | 21 |
| expr_43 | ExprNode | (unique, 0x3f800, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x636cd8 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x3f800, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x636cdc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | load | 0x636ce0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x636ce0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x636ce4 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x40c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x636ce8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000099, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | load | 0x636ce8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x636ce8 | 29 |
| expr_59 | ExprNode | (register, 0x40c8, 8) (unique, 0x100004c3, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x636ce8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x854bed, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x636ce8 | 31 |
| expr_63 | ExprNode | (unique, 0x100004c3, 1) (unique, 0x4a300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x636cf0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | load | 0x636cf4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x636cf4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x636d04 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x636d08 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x636d08 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x636d0c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x636d10 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x636d10 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x636d14 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | load | 0x636d18 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x636d18 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x636d1c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x636d20 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x636d24 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a1, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | load | 0x636d24 | 47 |
| expr_95 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x636d24 | 48 |
| expr_97 | ExprNode | (register, 0x40d0, 8) (unique, 0x100004c4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x636d24 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0x854bed, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x636d24 | 50 |
| expr_101 | ExprNode | (unique, 0x100004c4, 1) (unique, 0x4a300, 1) | — | — |
| stmt_102 | StmtNode | load | 0x636d28 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x636d28 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x636d2c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x636d34 | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004c5, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x636d34 | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x636d34 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x636d34 | 57 |
| expr_115 | ExprNode | None (ram, 0x636da0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x636d34 | 58 |
| expr_117 | ExprNode | (unique, 0x100004c5, 4) (register, 0x4020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x636d3c | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x636d3c | 60 |
| expr_121 | ExprNode | (unique, 0x10000338, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x636d3c | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (unique, 0x10000151, 8), (unique, 0x10000338, 8), (cons... | — | — |
| stmt_124 | StmtNode | load | 0x636d44 | 62 |
| expr_125 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x636d44 | 63 |
| expr_127 | ExprNode | (unique, 0x10000171, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x636d44 | 64 |
| expr_129 | ExprNode | (unique, 0x10000348, 8) (register, 0x40d0, 8), (const, 0x3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x636d44 | 65 |
| expr_131 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (register, 0x40c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x636d44 | 66 |
| expr_133 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000171, 8), (unique, 0x10000350, 8), (cons... | — | — |
| stmt_134 | StmtNode | load | 0x636d48 | 67 |
| expr_135 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x636d54 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x636d58 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x636d58 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x636d5c | 71 |
| expr_143 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x636d64 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x36000000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x636d64 | 73 |
| expr_147 | ExprNode | None (ram, 0x636e18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x636d70 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x636d70 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a1, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x636d70 | 76 |
| expr_153 | ExprNode | (unique, 0x10000360, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x636d70 | 77 |
| expr_155 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (register, 0x40d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x636d70 | 78 |
| expr_157 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001a1, 8), (unique, 0x10000368, 8), (cons... | — | — |
| stmt_158 | StmtNode | load | 0x636d74 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x636d74 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b9, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x636d74 | 81 |
| expr_163 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001b9, 8), (unique, 0x100004a0, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x636d74 | 82 |
| expr_165 | ExprNode | (unique, 0x100004a0, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | call | 0x636d78 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x636d78 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x636d78 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x636d78 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x636d78 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x636d78 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xfd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x636d78 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xfd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x636d78 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xfd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x636d78 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x636d78 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xfd, 4) | — | — |
| stmt_186 | StmtNode | store | 0x636d7c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | load | 0x636d80 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x636d80 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d1, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x636d80 | 96 |
| expr_193 | ExprNode | (unique, 0x10000390, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x636d80 | 97 |
| expr_195 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (register, 0x40c0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x636d80 | 98 |
| expr_197 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001d1, 8), (unique, 0x10000398, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x636d88 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x636d8c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x636d8c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x110, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x636d8c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x110, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x636d8c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x110, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x636d8c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x110, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x636d8c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x110, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x636d8c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x110, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x636d8c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x110, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x636d8c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x110, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x636d8c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x110, 4) | — | — |
| stmt_220 | StmtNode | store | 0x636d90 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x636d9c | 111 |
| expr_223 | ExprNode | None (ram, 0x636e08, 1) | — | — |
| stmt_224 | StmtNode | load | 0x636da4 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x636da4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f9, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x636da4 | 114 |
| expr_229 | ExprNode | (unique, 0x100003a8, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x636da4 | 115 |
| expr_231 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (register, 0x40c8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x636da4 | 116 |
| expr_233 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001f9, 8), (unique, 0x100003b0, 8), (cons... | — | — |
| stmt_234 | StmtNode | load | 0x636da8 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x636da8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000211, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x636da8 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c0, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x636da8 | 120 |
| expr_241 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (register, 0x40d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x636da8 | 121 |
| expr_243 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000211, 8), (unique, 0x100003c8, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x636db4 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x636db8 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x636db8 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x636dbc | 125 |
| expr_251 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x636dc4 | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x36000000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x636dc4 | 127 |
| expr_255 | ExprNode | None (ram, 0x636e4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | call | 0x636dc8 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_258 | StmtNode | assignment | 0x636dc8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1ff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x636dc8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1ff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x636dc8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1ff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x636dc8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x636dc8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1ff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x636dc8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x636dc8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1ff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x636dc8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x636dc8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1ff, 4) | — | — |
| stmt_276 | StmtNode | store | 0x636dd0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x636dd8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000229, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x636dd8 | 140 |
| expr_281 | ExprNode | (unique, 0x100003d8, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x636dd8 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x10000229, 8), (unique, 0x100003d8, 8), (cons... | — | — |
| stmt_284 | StmtNode | load | 0x636de0 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | call | 0x636de8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x636de8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x213, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x636de8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x213, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x636de8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x213, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x636de8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x213, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x636de8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x213, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x636de8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x213, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x636de8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x213, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x636de8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x213, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x636de8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x213, 4) | — | — |
| stmt_306 | StmtNode | store | 0x636dec | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | load | 0x636dfc | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x636dfc | 155 |
| expr_311 | ExprNode | (unique, 0x10000251, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x636dfc | 156 |
| expr_313 | ExprNode | (unique, 0x100003e8, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x636dfc | 157 |
| expr_315 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (register, 0x40c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x636dfc | 158 |
| expr_317 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000251, 8), (unique, 0x100003f0, 8), (cons... | — | — |
| stmt_318 | StmtNode | load | 0x636e00 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x636e00 | 160 |
| expr_321 | ExprNode | (unique, 0x10000269, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x636e00 | 161 |
| expr_323 | ExprNode | (unique, 0x10000400, 8) (register, 0x40d0, 8), (const, 0x3, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x636e00 | 162 |
| expr_325 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (register, 0x40c0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x636e00 | 163 |
| expr_327 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000269, 8), (unique, 0x10000408, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x636e04 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | call | 0x636e08 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x636e08 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x636e08 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x636e08 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x11b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x636e08 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x636e08 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x636e08 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x636e08 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x636e08 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x636e08 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x636e08 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x636e08 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x636e08 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x636e08 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x11b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x636e08 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x636e08 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x11b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x636e08 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x636e08 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x636e08 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x636e08 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x636e08 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | store | 0x636e0c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x636e10 | 187 |
| expr_375 | ExprNode | (unique, 0x10000331, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x636e10 | 188 |
| expr_377 | ExprNode | None (ram, 0x636e8c, 1), (unique, 0x10000331, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x636e10 | 189 |
| expr_379 | ExprNode | (unique, 0x10000332, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | load | 0x636e20 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x636e20 | 191 |
| expr_383 | ExprNode | (unique, 0x10000291, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x636e20 | 192 |
| expr_385 | ExprNode | (unique, 0x10000418, 8) (register, 0x40d0, 8), (const, 0x3, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x636e20 | 193 |
| expr_387 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (register, 0x40c8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x636e20 | 194 |
| expr_389 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000291, 8), (unique, 0x10000420, 8), (cons... | — | — |
| stmt_390 | StmtNode | load | 0x636e24 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x636e24 | 196 |
| expr_393 | ExprNode | (unique, 0x100002a9, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x636e24 | 197 |
| expr_395 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100002a9, 8), (unique, 0x100004aa, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x636e24 | 198 |
| expr_397 | ExprNode | (unique, 0x100004aa, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x636e28 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | call | 0x636e2c | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x636e2c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1a9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x636e2c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x636e2c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x636e2c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x636e2c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1a9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x636e2c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x636e2c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x636e2c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x636e2c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1a9, 4) | — | — |
| stmt_420 | StmtNode | store | 0x636e30 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | load | 0x636e3c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x636e3c | 212 |
| expr_425 | ExprNode | (unique, 0x100002c9, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x636e3c | 213 |
| expr_427 | ExprNode | (unique, 0x10000448, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x636e3c | 214 |
| expr_429 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (register, 0x40c0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x636e3c | 215 |
| expr_431 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100002c9, 8), (unique, 0x10000450, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x636e44 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x636e48 | 217 |
| expr_435 | ExprNode | None (ram, 0x636e78, 1) | — | — |
| stmt_436 | StmtNode | load | 0x636e54 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x636e54 | 219 |
| expr_439 | ExprNode | (unique, 0x100002f1, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x636e54 | 220 |
| expr_441 | ExprNode | (unique, 0x10000460, 8) (register, 0x40d0, 8), (const, 0x3, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x636e54 | 221 |
| expr_443 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (register, 0x40c8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x636e54 | 222 |
| expr_445 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100002f1, 8), (unique, 0x10000468, 8), (cons... | — | — |
| stmt_446 | StmtNode | load | 0x636e58 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x636e58 | 224 |
| expr_449 | ExprNode | (unique, 0x10000309, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x636e58 | 225 |
| expr_451 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000309, 8), (unique, 0x100004b2, 8), (cons... | — | — |
| stmt_452 | StmtNode | assignment | 0x636e58 | 226 |
| expr_453 | ExprNode | (unique, 0x100004b2, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x636e5c | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | call | 0x636e60 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_458 | StmtNode | assignment | 0x636e60 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x246, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x636e60 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x246, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x636e60 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x246, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x636e60 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x246, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x636e60 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x246, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x636e60 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x246, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x636e60 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x246, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x636e60 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x246, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x636e60 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x246, 4) | — | — |
| stmt_476 | StmtNode | store | 0x636e64 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x636e6c | 239 |
| expr_479 | ExprNode | (unique, 0x10000321, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x636e6c | 240 |
| expr_481 | ExprNode | (unique, 0x10000490, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x636e6c | 241 |
| expr_483 | ExprNode | (register, 0x4040, 8) (unique, 0x10000321, 8), (unique, 0x10000490, 8), (cons... | — | — |
| stmt_484 | StmtNode | load | 0x636e70 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x636ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 1 | 0x636ca4 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x636cb0 | (unique, 0x81900, 4) = int_right((unique, 0x100004ba, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x100004ba, 4), (const, 0x3, 4) | inferred |
| 3 | 0x636cb0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 4 | 0x636cb0 | (unique, 0x100004ba, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004ba, 4) | (register, 0x4020, 4) | inferred |
| 5 | 0x636cb4 | (stack, 0xffffffffffffff5c, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x636cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x636cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x636cc0 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 9 | 0x636cc0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 10 | 0x636cc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x636cc0 | (register, 0x40c0, 8) = int_zext((unique, 0x100004be, 1)) | (register, 0x40c0, 8) | (unique, 0x100004be, 1) | inferred |
| 12 | 0x636cc0 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x854be8, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x854be8, 8) | inferred |
| 13 | 0x636cc0 | (unique, 0x100004be, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x100004be, 1) | (unique, 0x4a300, 1) | inferred |
| 14 | 0x636cc4 | (unique, 0x81900, 4) = int_right((unique, 0x100004bf, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x100004bf, 4), (const, 0x2, 4) | inferred |
| 15 | 0x636cc4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 16 | 0x636cc4 | (register, 0x40b8, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x40b8, 8) | (unique, 0x81f00, 4) | inferred |
| 17 | 0x636cc4 | (unique, 0x100004bf, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004bf, 4) | (register, 0x4020, 4) | inferred |
| 18 | 0x636cc8 | (stack, 0xffffffffffffff60, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x636ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x636ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x636cd8 | (unique, 0x3f800, 4) = int_xor((unique, 0x81f00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | inferred |
| 22 | 0x636cd8 | (register, 0x4050, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x4050, 8) | (unique, 0x3f800, 4) | inferred |
| 23 | 0x636cdc | (stack, 0xffffffffffffff64, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x636ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x636ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x636ce4 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x40c0, 8) | exact |
| 27 | 0x636ce8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000099, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000099, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 28 | 0x636ce8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x636ce8 | (register, 0x40c8, 8) = int_zext((unique, 0x100004c3, 1)) | (register, 0x40c8, 8) | (unique, 0x100004c3, 1) | inferred |
| 30 | 0x636ce8 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x854bed, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x854bed, 8) | inferred |
| 31 | 0x636ce8 | (unique, 0x100004c3, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x100004c3, 1) | (unique, 0x4a300, 1) | inferred |
| 32 | 0x636cf0 | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x636cf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x636cf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 35 | 0x636d04 | (stack, 0xffffffffffffff6c, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x636d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x636d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x636d0c | (stack, 0xffffffffffffff70, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x636d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x636d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x636d14 | (stack, 0xffffffffffffff74, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x636d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x636d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 44 | 0x636d1c | (stack, 0xffffffffffffff78, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x636d20 | (unique, 0x24100, 8) = (register, 0x40b8, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8) | exact |
| 46 | 0x636d24 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a1, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a1, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 47 | 0x636d24 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x636d24 | (register, 0x40d0, 8) = int_zext((unique, 0x100004c4, 1)) | (register, 0x40d0, 8) | (unique, 0x100004c4, 1) | inferred |
| 49 | 0x636d24 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0x854bed, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0x854bed, 8) | inferred |
| 50 | 0x636d24 | (unique, 0x100004c4, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x100004c4, 1) | (unique, 0x4a300, 1) | inferred |
| 51 | 0x636d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x636d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x636d2c | (stack, 0xffffffffffffff7c, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x636d34 | (unique, 0x30900, 4) = int_right((unique, 0x100004c5, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x100004c5, 4), (const, 0x1, 4) | inferred |
| 55 | 0x636d34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x636d34 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x636d34 | if ((unique, 0x30c00, 1)) goto (ram, 0x636da0, 1) |  | (ram, 0x636da0, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x636d34 | (unique, 0x100004c5, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004c5, 4) | (register, 0x4020, 4) | inferred |
| 59 | 0x636d3c | (unique, 0x10000151, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000151, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 60 | 0x636d3c | (unique, 0x10000338, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x10000338, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 61 | 0x636d3c | (register, 0x4050, 8) = ptradd((unique, 0x10000151, 8), (unique, 0x10000338, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10000151, 8), (unique, 0x10000338, 8), (const, 0x4, 8) | inferred |
| 62 | 0x636d44 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 63 | 0x636d44 | (unique, 0x10000171, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000171, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 64 | 0x636d44 | (unique, 0x10000348, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000348, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 65 | 0x636d44 | (unique, 0x10000350, 8) = (unique, 0x10000348, 8) + (register, 0x40c0, 8) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (register, 0x40c0, 8) | exact |
| 66 | 0x636d44 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000171, 8), (unique, 0x10000350, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000171, 8), (unique, 0x10000350, 8), (const, 0x4, 8) | inferred |
| 67 | 0x636d48 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 68 | 0x636d54 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 69 | 0x636d58 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 70 | 0x636d58 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x636d5c | (register, 0x5100, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x636d64 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x36000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x36000000, 4) | inferred |
| 73 | 0x636d64 | if ((unique, 0x2b00, 1)) goto (ram, 0x636e18, 1) |  | (ram, 0x636e18, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x636d70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 75 | 0x636d70 | (unique, 0x100001a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100001a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 76 | 0x636d70 | (unique, 0x10000360, 8) = int_mult((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x10000360, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 77 | 0x636d70 | (unique, 0x10000368, 8) = (unique, 0x10000360, 8) + (register, 0x40d0, 8) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (register, 0x40d0, 8) | exact |
| 78 | 0x636d70 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001a1, 8), (unique, 0x10000368, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001a1, 8), (unique, 0x10000368, 8), (const, 0x4, 8) | inferred |
| 79 | 0x636d74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 80 | 0x636d74 | (unique, 0x100001b9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100001b9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 81 | 0x636d74 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001b9, 8), (unique, 0x100004a0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001b9, 8), (unique, 0x100004a0, 8), (const, 0x4, 8) | inferred |
| 82 | 0x636d74 | (unique, 0x100004a0, 8) = int_mult((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x100004a0, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 83 | 0x636d78 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x636d78 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4) | inferred |
| 85 | 0x636d78 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfd, 4) | inferred |
| 86 | 0x636d78 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfd, 4) | inferred |
| 87 | 0x636d78 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | inferred |
| 88 | 0x636d78 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xfd, 4) | inferred |
| 89 | 0x636d78 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfd, 4) | inferred |
| 90 | 0x636d78 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xfd, 4) | inferred |
| 91 | 0x636d78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | inferred |
| 92 | 0x636d78 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xfd, 4) | inferred |
| 93 | 0x636d7c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 94 | 0x636d80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 95 | 0x636d80 | (unique, 0x100001d1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100001d1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 96 | 0x636d80 | (unique, 0x10000390, 8) = int_mult((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x10000390, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 97 | 0x636d80 | (unique, 0x10000398, 8) = (unique, 0x10000390, 8) + (register, 0x40c0, 8) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (register, 0x40c0, 8) | exact |
| 98 | 0x636d80 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001d1, 8), (unique, 0x10000398, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001d1, 8), (unique, 0x10000398, 8), (const, 0x4, 8) | inferred |
| 99 | 0x636d88 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x636d8c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 101 | 0x636d8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x110, 4) | inferred |
| 102 | 0x636d8c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x110, 4) | inferred |
| 103 | 0x636d8c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x110, 4) | inferred |
| 104 | 0x636d8c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x110, 4) | inferred |
| 105 | 0x636d8c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x110, 4) | inferred |
| 106 | 0x636d8c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x110, 4) | inferred |
| 107 | 0x636d8c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x110, 4) | inferred |
| 108 | 0x636d8c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x110, 4) | inferred |
| 109 | 0x636d8c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x110, 4) | inferred |
| 110 | 0x636d90 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 111 | 0x636d9c | branch((ram, 0x636e08, 1)) |  | (ram, 0x636e08, 1) | inferred |
| 112 | 0x636da4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 113 | 0x636da4 | (unique, 0x100001f9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100001f9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 114 | 0x636da4 | (unique, 0x100003a8, 8) = int_mult((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x100003a8, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 115 | 0x636da4 | (unique, 0x100003b0, 8) = (unique, 0x100003a8, 8) + (register, 0x40c8, 8) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (register, 0x40c8, 8) | exact |
| 116 | 0x636da4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001f9, 8), (unique, 0x100003b0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001f9, 8), (unique, 0x100003b0, 8), (const, 0x4, 8) | inferred |
| 117 | 0x636da8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 118 | 0x636da8 | (unique, 0x10000211, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000211, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 119 | 0x636da8 | (unique, 0x100003c0, 8) = int_mult((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x100003c0, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 120 | 0x636da8 | (unique, 0x100003c8, 8) = (unique, 0x100003c0, 8) + (register, 0x40d0, 8) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (register, 0x40d0, 8) | exact |
| 121 | 0x636da8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000211, 8), (unique, 0x100003c8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000211, 8), (unique, 0x100003c8, 8), (const, 0x4, 8) | inferred |
| 122 | 0x636db4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x636db8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x636db8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x636dbc | (register, 0x5100, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4) | inferred |
| 126 | 0x636dc4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x36000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x36000000, 4) | inferred |
| 127 | 0x636dc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x636e4c, 1) |  | (ram, 0x636e4c, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x636dc8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x636dc8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1ff, 4) | inferred |
| 130 | 0x636dc8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ff, 4) | inferred |
| 131 | 0x636dc8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ff, 4) | inferred |
| 132 | 0x636dc8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ff, 4) | inferred |
| 133 | 0x636dc8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ff, 4) | inferred |
| 134 | 0x636dc8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4) | inferred |
| 135 | 0x636dc8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ff, 4) | inferred |
| 136 | 0x636dc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ff, 4) | inferred |
| 137 | 0x636dc8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ff, 4) | inferred |
| 138 | 0x636dd0 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 139 | 0x636dd8 | (unique, 0x10000229, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000229, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 140 | 0x636dd8 | (unique, 0x100003d8, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x100003d8, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 141 | 0x636dd8 | (register, 0x4040, 8) = ptradd((unique, 0x10000229, 8), (unique, 0x100003d8, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000229, 8), (unique, 0x100003d8, 8), (const, 0x4, 8) | inferred |
| 142 | 0x636de0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 143 | 0x636de8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x636de8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x213, 4) | inferred |
| 145 | 0x636de8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x213, 4) | inferred |
| 146 | 0x636de8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x213, 4) | inferred |
| 147 | 0x636de8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x213, 4) | inferred |
| 148 | 0x636de8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x213, 4) | inferred |
| 149 | 0x636de8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x213, 4) | inferred |
| 150 | 0x636de8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x213, 4) | inferred |
| 151 | 0x636de8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x213, 4) | inferred |
| 152 | 0x636de8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x213, 4) | inferred |
| 153 | 0x636dec | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 154 | 0x636dfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 155 | 0x636dfc | (unique, 0x10000251, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000251, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 156 | 0x636dfc | (unique, 0x100003e8, 8) = int_mult((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x100003e8, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 157 | 0x636dfc | (unique, 0x100003f0, 8) = (unique, 0x100003e8, 8) + (register, 0x40c0, 8) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (register, 0x40c0, 8) | exact |
| 158 | 0x636dfc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000251, 8), (unique, 0x100003f0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000251, 8), (unique, 0x100003f0, 8), (const, 0x4, 8) | inferred |
| 159 | 0x636e00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 160 | 0x636e00 | (unique, 0x10000269, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000269, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 161 | 0x636e00 | (unique, 0x10000400, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000400, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 162 | 0x636e00 | (unique, 0x10000408, 8) = (unique, 0x10000400, 8) + (register, 0x40c0, 8) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (register, 0x40c0, 8) | exact |
| 163 | 0x636e00 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000269, 8), (unique, 0x10000408, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000269, 8), (unique, 0x10000408, 8), (const, 0x4, 8) | inferred |
| 164 | 0x636e04 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 165 | 0x636e08 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x636e08 | (register, 0x5000, 4) = phi((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x636e08 | (register, 0x5020, 4) = phi((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x636e08 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x11b, 4) | inferred |
| 169 | 0x636e08 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 170 | 0x636e08 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | inferred |
| 171 | 0x636e08 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 172 | 0x636e08 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | inferred |
| 173 | 0x636e08 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 174 | 0x636e08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | inferred |
| 175 | 0x636e08 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 176 | 0x636e08 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4) | inferred |
| 177 | 0x636e08 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 178 | 0x636e08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x11b, 4) | inferred |
| 179 | 0x636e08 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 180 | 0x636e08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11b, 4) | inferred |
| 181 | 0x636e08 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 182 | 0x636e08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11b, 4) | inferred |
| 183 | 0x636e08 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 184 | 0x636e08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4) | inferred |
| 185 | 0x636e08 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 186 | 0x636e0c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 187 | 0x636e10 | (unique, 0x10000331, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x10000331, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 188 | 0x636e10 | if ((unique, 0x10000331, 1)) goto (ram, 0x636e8c, 1) |  | (ram, 0x636e8c, 1), (unique, 0x10000331, 1) | inferred |
| 189 | 0x636e10 | (unique, 0x10000332, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000332, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x636e20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 191 | 0x636e20 | (unique, 0x10000291, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000291, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 192 | 0x636e20 | (unique, 0x10000418, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000418, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 193 | 0x636e20 | (unique, 0x10000420, 8) = (unique, 0x10000418, 8) + (register, 0x40c8, 8) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (register, 0x40c8, 8) | exact |
| 194 | 0x636e20 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000291, 8), (unique, 0x10000420, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000291, 8), (unique, 0x10000420, 8), (const, 0x4, 8) | inferred |
| 195 | 0x636e24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 196 | 0x636e24 | (unique, 0x100002a9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100002a9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 197 | 0x636e24 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002a9, 8), (unique, 0x100004aa, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002a9, 8), (unique, 0x100004aa, 8), (const, 0x4, 8) | inferred |
| 198 | 0x636e24 | (unique, 0x100004aa, 8) = int_mult((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0x100004aa, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 199 | 0x636e28 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x636e2c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x636e2c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1a9, 4) | inferred |
| 202 | 0x636e2c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4) | inferred |
| 203 | 0x636e2c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4) | inferred |
| 204 | 0x636e2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4) | inferred |
| 205 | 0x636e2c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1a9, 4) | inferred |
| 206 | 0x636e2c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4) | inferred |
| 207 | 0x636e2c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4) | inferred |
| 208 | 0x636e2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4) | inferred |
| 209 | 0x636e2c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a9, 4) | inferred |
| 210 | 0x636e30 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 211 | 0x636e3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 212 | 0x636e3c | (unique, 0x100002c9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100002c9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 213 | 0x636e3c | (unique, 0x10000448, 8) = int_mult((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x10000448, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 214 | 0x636e3c | (unique, 0x10000450, 8) = (unique, 0x10000448, 8) + (register, 0x40c0, 8) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (register, 0x40c0, 8) | exact |
| 215 | 0x636e3c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002c9, 8), (unique, 0x10000450, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002c9, 8), (unique, 0x10000450, 8), (const, 0x4, 8) | inferred |
| 216 | 0x636e44 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x636e48 | branch((ram, 0x636e78, 1)) |  | (ram, 0x636e78, 1) | inferred |
| 218 | 0x636e54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 219 | 0x636e54 | (unique, 0x100002f1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100002f1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 220 | 0x636e54 | (unique, 0x10000460, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000460, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 221 | 0x636e54 | (unique, 0x10000468, 8) = (unique, 0x10000460, 8) + (register, 0x40c8, 8) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (register, 0x40c8, 8) | exact |
| 222 | 0x636e54 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002f1, 8), (unique, 0x10000468, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002f1, 8), (unique, 0x10000468, 8), (const, 0x4, 8) | inferred |
| 223 | 0x636e58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 224 | 0x636e58 | (unique, 0x10000309, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000309, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 225 | 0x636e58 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000309, 8), (unique, 0x100004b2, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000309, 8), (unique, 0x100004b2, 8), (const, 0x4, 8) | inferred |
| 226 | 0x636e58 | (unique, 0x100004b2, 8) = int_mult((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0x100004b2, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 227 | 0x636e5c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x636e60 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x636e60 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x246, 4) | inferred |
| 230 | 0x636e60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x246, 4) | inferred |
| 231 | 0x636e60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x246, 4) | inferred |
| 232 | 0x636e60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x246, 4) | inferred |
| 233 | 0x636e60 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x246, 4) | inferred |
| 234 | 0x636e60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x246, 4) | inferred |
| 235 | 0x636e60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x246, 4) | inferred |
| 236 | 0x636e60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x246, 4) | inferred |
| 237 | 0x636e60 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x246, 4) | inferred |
| 238 | 0x636e64 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 239 | 0x636e6c | (unique, 0x10000321, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000321, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 240 | 0x636e6c | (unique, 0x10000490, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x10000490, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 241 | 0x636e6c | (register, 0x4040, 8) = ptradd((unique, 0x10000321, 8), (unique, 0x10000490, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000321, 8), (unique, 0x10000490, 8), (const, 0x4, 8) | inferred |
| 242 | 0x636e70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 243 | 0x636e78 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x636e78 | (register, 0x5020, 4) = phi((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x636e78 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 246 | 0x636e78 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4) | inferred |
| 247 | 0x636e78 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 248 | 0x636e78 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4) | inferred |
| 249 | 0x636e78 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 250 | 0x636e78 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1bf, 4) | inferred |
| 251 | 0x636e78 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 252 | 0x636e78 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1bf, 4) | inferred |
| 253 | 0x636e78 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 254 | 0x636e78 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1bf, 4) | inferred |
| 255 | 0x636e78 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 256 | 0x636e78 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1bf, 4) | inferred |
| 257 | 0x636e78 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 258 | 0x636e78 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1bf, 4) | inferred |
| 259 | 0x636e78 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 260 | 0x636e78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1bf, 4) | inferred |
| 261 | 0x636e78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 262 | 0x636e78 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1bf, 4) | inferred |
| 263 | 0x636e78 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 264 | 0x636e7c | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 265 | 0x636e80 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 266 | 0x636e84 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 267 | 0x636e8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 268 | 0x636e90 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 269 | 0x636e94 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 270 | 0x636e98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 271 | 0x636e9c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 272 | 0x636ea0 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 273 | 0x636ea4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 274 | 0x636ea8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 275 | 0x636eac | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 276 | 0x636eb0 | (unique, 0x30a00, 4) = int_and((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 277 | 0x636eb0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 278 | 0x636eb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x636ec0, 1) |  | (ram, 0x636ec0, 1), (unique, 0x30c00, 1) | inferred |
| 279 | 0x636eb0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000332, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000332, 4) | inferred |
| 280 | 0x636eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 281 | 0x636eb8 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 282 | 0x636ebc | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 283 | 0x636ee4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x636c7c\n0x636d34"]
    BB1["Block 1\n0x636da0\n0x636dc4"]
    BB2["Block 2\n0x636dc8\n0x636e04"]
    BB3["Block 3\n0x636e4c\n0x636e74"]
    BB4["Block 4\n0x636d38\n0x636d64"]
    BB5["Block 5\n0x636e18\n0x636e48"]
    BB6["Block 6\n0x636e78\n0x636e88"]
    BB7["Block 7\n0x636d68\n0x636d9c"]
    BB8["Block 8\n0x636e08\n0x636e10"]
    BB9["Block 9\n0x636e10\n0x636e10"]
    BB10["Block 10\n0x636e8c\n0x636eac"]
    BB11["Block 11\n0x636eb0\n0x636eb0"]
    BB12["Block 12\n0x636eb4\n0x636ebc"]
    BB13["Block 13\n0x636ec0\n0x636ee4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x636c7c | 0x636d34 | 0 | 2 |
| 1 | 0x636da0 | 0x636dc4 | 1 | 2 |
| 2 | 0x636dc8 | 0x636e04 | 1 | 1 |
| 3 | 0x636e4c | 0x636e74 | 1 | 1 |
| 4 | 0x636d38 | 0x636d64 | 1 | 2 |
| 5 | 0x636e18 | 0x636e48 | 1 | 1 |
| 6 | 0x636e78 | 0x636e88 | 2 | 1 |
| 7 | 0x636d68 | 0x636d9c | 1 | 1 |
| 8 | 0x636e08 | 0x636e10 | 2 | 1 |
| 9 | 0x636e10 | 0x636e10 | 2 | 2 |
| 10 | 0x636e8c | 0x636eac | 1 | 1 |
| 11 | 0x636eb0 | 0x636eb0 | 2 | 2 |
| 12 | 0x636eb4 | 0x636ebc | 1 | 1 |
| 13 | 0x636ec0 | 0x636ee4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x636c7c\n0x636d37"]
    BB1["Block 1\n0x636d38\n0x636d67"]
    BB2["Block 2\n0x636d68\n0x636d9f"]
    BB3["Block 3\n0x636da0\n0x636dc7"]
    BB4["Block 4\n0x636dc8\n0x636e07"]
    BB5["Block 5\n0x636e08\n0x636e13"]
    BB6["Block 6\n0x636e14\n0x636e17"]
    BB7["Block 7\n0x636e18\n0x636e4b"]
    BB8["Block 8\n0x636e4c\n0x636e77"]
    BB9["Block 9\n0x636e78\n0x636e8b"]
    BB10["Block 10\n0x636e8c\n0x636eaf"]
    BB11["Block 11\n0x636eb0\n0x636eb3"]
    BB12["Block 12\n0x636eb4\n0x636ebf"]
    BB13["Block 13\n0x636ec0\n0x636ee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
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
| 0 | 0x636c7c | 0x636d37 | 47 |
| 1 | 0x636d38 | 0x636d67 | 12 |
| 2 | 0x636d68 | 0x636d9f | 14 |
| 3 | 0x636da0 | 0x636dc7 | 10 |
| 4 | 0x636dc8 | 0x636e07 | 16 |
| 5 | 0x636e08 | 0x636e13 | 3 |
| 6 | 0x636e14 | 0x636e17 | 1 |
| 7 | 0x636e18 | 0x636e4b | 13 |
| 8 | 0x636e4c | 0x636e77 | 11 |
| 9 | 0x636e78 | 0x636e8b | 5 |
| 10 | 0x636e8c | 0x636eaf | 9 |
| 11 | 0x636eb0 | 0x636eb3 | 1 |
| 12 | 0x636eb4 | 0x636ebf | 3 |
| 13 | 0x636ec0 | 0x636ee7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | x | float * |
| parameter | z | float * |
| parameter | y | float * |
| parameter | order | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertToEulerAngles["ConvertToEulerAngles"]
    ConvertToEulerAngles_caller["ConvertToEulerAngles"]
    ConvertToEulerAngles_caller --> ConvertToEulerAngles
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ConvertToEulerAngles -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertToEulerAngles` | `CMatrix` | `0x327350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636d78` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636d8c` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636dc8` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636de8` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636e08` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636e2c` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636e60` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x636e78` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a58` | — | — | DATA | No | Yes |
| `0x32735c` | CMatrix::ConvertToEulerAngles | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a950` | — | — | INDIRECTION | No | Yes |
| `0x8d8f88` | — | — | DATA | No | Yes |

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

