# Function: `DecompressIntoFullMatrix`

> **Qualified Name:** `CCompressedMatrixNotAligned::DecompressIntoFullMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638494` |
| **Signature** | `void DecompressIntoFullMatrix(CCompressedMatrixNotAligned * this, CMatrix * Matrix)` |
| **Return Type** | `void` |
| **Namespace** | `CCompressedMatrixNotAligned` |
| **Class** | `CCompressedMatrixNotAligned` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x638494` .. `0x6385fb` |

## Function Metadata

**Comment:**

Matrix.cpp:932
DWARF DIE: b77501
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DecompressIntoFullMatrix(CCompressedMatrixNotAligned * this, CMatrix * Matrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638494
 * Qualified namespace: CCompressedMatrixNotAligned
 * Class / struct (namespace): CCompressedMatrixNotAligned
 * Signature: void DecompressIntoFullMatrix(CCompressedMatrixNotAligned * this, CMatrix * Matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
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
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCompressedMatrixNotAligned * | CCompressedMatrixNotAligned
 */

/* Matrix.cpp:932
   DWARF DIE: b77501
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DecompressIntoFullMatrix(CCompressedMatrixNotAligned * this,
   CMatrix * Matrix) */

void __thiscall
CCompressedMatrixNotAligned::DecompressIntoFullMatrix
          (CCompressedMatrixNotAligned *this,CMatrix *Matrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  
                    /* Unresolved local var: CVector ThirdVec@[???] */
  Matrix->xx = (float)(int)this->Matrix_xx / 127.0;
  Matrix->yx = (float)(int)this->Matrix_yx / 127.0;
  Matrix->zx = (float)(int)this->Matrix_zx / 127.0;
  Matrix->xy = (float)(int)this->Matrix_xy / 127.0;
  Matrix->yy = (float)(int)this->Matrix_yy / 127.0;
  Matrix->zy = (float)(int)this->Matrix_zy / 127.0;
  CVar9 = CrossProduct((CVector *)Matrix,(CVector *)&Matrix->xy);
  Matrix->xz = CVar9.super_RwV3d.x;
  Matrix->yz = CVar9.super_RwV3d.y;
  Matrix->zz = CVar9.super_RwV3d.z;
                    /* Begin: inline void Reorthogonalise(CMatrix * this)
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float RLength@[???] */
  fVar5 = Matrix->xy;
  fVar6 = Matrix->yy;
  fVar7 = Matrix->zy;
  fVar8 = Matrix->yx * fVar7 - Matrix->zx * fVar6;
  fVar4 = Matrix->zx * fVar5 - fVar7 * Matrix->xx;
  fVar1 = fVar6 * Matrix->xx - Matrix->yx * fVar5;
  fVar2 = 1.0 / SQRT(fVar4 * fVar4 + fVar8 * fVar8 + fVar1 * fVar1);
  fVar4 = fVar4 * fVar2;
  fVar1 = fVar1 * fVar2;
  Matrix->tx = this->CoorX;
  fVar8 = fVar8 * fVar2;
  fVar3 = fVar6 * fVar1 - fVar7 * fVar4;
  fVar7 = fVar7 * fVar8 - fVar5 * fVar1;
  fVar5 = fVar5 * fVar4 - fVar6 * fVar8;
  Matrix->ty = this->CoorY;
  fVar2 = this->CoorZ;
  fVar6 = 1.0 / SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar5 * fVar5);
  fVar3 = fVar3 * fVar6;
  fVar7 = fVar7 * fVar6;
  fVar5 = fVar5 * fVar6;
  Matrix->xz = fVar8;
  Matrix->yz = fVar4;
  Matrix->xx = fVar3;
  Matrix->yx = fVar7;
  Matrix->zx = fVar5;
  Matrix->tz = fVar2;
  Matrix->xy = fVar4 * fVar5 - fVar1 * fVar7;
  Matrix->yy = fVar1 * fVar3 - fVar8 * fVar5;
  Matrix->zy = fVar8 * fVar7 - fVar4 * fVar3;
  Matrix->zz = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6384a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6384a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6384b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 3 | `0x6384b4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6384b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6384bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 6 | `0x6384c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5020, 4)` | Store value to memory address |
| 7 | `0x6384c0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6384c4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6384c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6384cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 11 | `0x6384cc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6384d0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 13 | `0x6384d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x6384d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6384d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6384d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6384dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 18 | `0x6384dc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6384e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 20 | `0x6384e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 21 | `0x6384e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6384e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6384e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6384ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 25 | `0x6384ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6384f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 27 | `0x6384f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x6384f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6384f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x6384f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6384fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 32 | `0x6384fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x638500` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 34 | `0x638504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x638504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x638508` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x638508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63850c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 39 | `0x63850c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x638510` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 41 | `0x638514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x638514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x638518` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000139, 8), (unique, 0x10000141, 8)` | Direct function call |
| 44 | `0x638518` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x638518` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x638518` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x638518` | **CAST** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x638518` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x63851c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x63851c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x63851c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63851c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x638520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 54 | `0x638520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x638524` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 56 | `0x638524` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x638524` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x638524` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x638528` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x638528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63852c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x63852c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x63852c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63852c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x638530` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x638530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x638534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 68 | `0x638534` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63853c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 70 | `0x638540` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x638544` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 72 | `0x638544` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 73 | `0x638548` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 74 | `0x63854c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 75 | `0x63854c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 76 | `0x638550` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x638550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x638554` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 79 | `0x638558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 80 | `0x638558` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x63855c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x63855c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x638560` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 84 | `0x638564` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 85 | `0x638568` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x63856c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 87 | `0x638570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x638570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x638574` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x638578` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 91 | `0x63857c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x638580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x638580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x638584` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x638584` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 96 | `0x638588` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 97 | `0x63858c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 98 | `0x63858c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 99 | `0x638590` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 100 | `0x638590` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 101 | `0x638594` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 102 | `0x638598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 103 | `0x638598` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x63859c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 105 | `0x63859c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x6385a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 107 | `0x6385a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6385a4` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 109 | `0x6385a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6385a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6385ac` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 112 | `0x6385b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 113 | `0x6385b4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 114 | `0x6385b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 115 | `0x6385bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 116 | `0x6385c0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 117 | `0x6385c4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x6385c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 119 | `0x6385c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 120 | `0x6385c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6385c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6385cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 123 | `0x6385cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 124 | `0x6385cc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6385cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6385d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 127 | `0x6385d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6385d4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 129 | `0x6385d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 130 | `0x6385d8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x6385d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 132 | `0x6385dc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 133 | `0x6385dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 134 | `0x6385e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 135 | `0x6385e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6385e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 137 | `0x6385e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 138 | `0x6385e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6385e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6385e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 141 | `0x6385e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6385ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x6385ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6385f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 127 | 395 | 268 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 242 | 359 | 117 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 189 | 242 | 53 |
| Matrix | (register, 0x4008, 8) | ? | — | 467 | 503 | 36 |
| fVar5 | (register, 0x5060, 4) | ? | — | 153 | 277 | 124 |
| fVar5 | (register, 0x5060, 4) | ? | — | 317 | 347 | 30 |
| fVar5 | (register, 0x5060, 4) | ? | — | 278 | 317 | 39 |
| fVar4 | (register, 0x5040, 4) | ? | — | 230 | 347 | 117 |
| fVar4 | (register, 0x5040, 4) | ? | — | 200 | 230 | 30 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 165 | 271 | 106 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 312 | 359 | 47 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 272 | 312 | 40 |
| fVar6 | (register, 0x5080, 4) | ? | — | 159 | 266 | 107 |
| fVar6 | (register, 0x5080, 4) | ? | — | 302 | 317 | 15 |
| fVar1 | (register, 0x5000, 4) | ? | — | 235 | 374 | 139 |
| fVar1 | (register, 0x5000, 4) | ? | — | 206 | 235 | 29 |
| fVar3 | (register, 0x5020, 4) | ? | — | 307 | 353 | 46 |
| fVar3 | (register, 0x5020, 4) | ? | — | 261 | 307 | 46 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 300 | 366 | 66 |
| fVar2 | (register, 0x5020, 4) | ? | — | 225 | 242 | 17 |
| this | (register, 0x4000, 8) | ? | — | 466 | 492 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Matrix | CMatrix * | 1 |
| this | CCompressedMatrixNotAligned * | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 121

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638494 | — |
| stmt_0 | StmtNode | load | 0x6384a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6384a4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6384b4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6384b4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6384b8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6384bc | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6384c0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6384c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6384c4 | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6384c4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6384cc | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6384cc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6384d0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x6384d4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6384d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6384d8 | 15 |
| expr_31 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6384d8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6384dc | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6384dc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6384e0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6384e4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6384e4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6384e8 | 22 |
| expr_45 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6384e8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6384ec | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6384ec | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6384f0 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6384f4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6384f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6384f8 | 29 |
| expr_59 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6384f8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6384fc | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6384fc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x638500 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x638504 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x638504 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | load | 0x638508 | 36 |
| expr_73 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x638508 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63850c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63850c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x638510 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x638514 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x638514 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | call | 0x638518 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000139, 8), (unique, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x638518 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x638518 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x638518 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x638518 | 47 |
| expr_95 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x638518 | 48 |
| expr_97 | ExprNode | (unique, 0x10000141, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | store | 0x63851c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | store | 0x63851c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63851c | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63851c | 52 |
| expr_105 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | store | 0x638520 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x638520 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x638524 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_112 | StmtNode | load | 0x638524 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x638524 | 57 |
| expr_115 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x638524 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x638528 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x638528 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x63852c | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x63852c | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63852c | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63852c | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | load | 0x638530 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x638530 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | load | 0x638534 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x638534 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63853c | 69 |
| expr_139 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x638540 | 70 |
| expr_141 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x638544 | 71 |
| expr_143 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x638544 | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x638548 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63854c | 74 |
| expr_149 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63854c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x638550 | 76 |
| expr_153 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x638550 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x638554 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x638558 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x638558 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63855c | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63855c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x638560 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x638564 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x638568 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63856c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | store | 0x638570 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x638570 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x638574 | 89 |
| expr_179 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x638578 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63857c | 91 |
| expr_183 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | load | 0x638580 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x638580 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x638584 | 94 |
| expr_189 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x638584 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x638588 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63858c | 97 |
| expr_195 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63858c | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x638590 | 99 |
| expr_199 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x638590 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x638594 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x638598 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x638598 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x63859c | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63859c | 105 |
| expr_211 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | store | 0x6385a0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6385a0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6385a4 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_218 | StmtNode | load | 0x6385a8 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6385a8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6385ac | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6385b0 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6385b4 | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6385b8 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6385bc | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6385c0 | 116 |
| expr_233 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6385c4 | 117 |
| expr_235 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | store | 0x6385c8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x6385c8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6385c8 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6385c8 | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6385cc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | store | 0x6385cc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6385cc | 124 |
| expr_249 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6385cc | 125 |
| expr_251 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6385d0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6385d0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6385d4 | 128 |
| expr_257 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6385d4 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6385d8 | 130 |
| expr_261 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6385d8 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6385dc | 132 |
| expr_265 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6385dc | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_268 | StmtNode | store | 0x6385e0 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6385e0 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_272 | StmtNode | store | 0x6385e4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | store | 0x6385e4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6385e4 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6385e4 | 139 |
| expr_279 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6385e8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6385e8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | store | 0x6385ec | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6385ec | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | return | 0x6385f8 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6384a4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6384a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x6384b4 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 3 | 0x6384b4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 4 | 0x6384b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6384bc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 6 | 0x6384c0 | *((unique, 0x10000021, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5020, 4) | exact |
| 7 | 0x6384c0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6384c4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6384c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 10 | 0x6384cc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 11 | 0x6384cc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 12 | 0x6384d0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 13 | 0x6384d4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 14 | 0x6384d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6384d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6384d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 17 | 0x6384dc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 18 | 0x6384dc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x6384e0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 20 | 0x6384e4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 21 | 0x6384e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6384e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6384e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf, 8) | inferred |
| 24 | 0x6384ec | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 25 | 0x6384ec | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 26 | 0x6384f0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 27 | 0x6384f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 28 | 0x6384f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6384f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x6384f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6384fc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x6384fc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 33 | 0x638500 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 34 | 0x638504 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 35 | 0x638504 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 36 | 0x638508 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x638508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 38 | 0x63850c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 39 | 0x63850c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 40 | 0x638510 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 41 | 0x638514 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 42 | 0x638514 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 43 | 0x638518 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000139, 8), (unique, 0x10000141, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000139, 8), (unique, 0x10000141, 8) | inferred |
| 44 | 0x638518 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 45 | 0x638518 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 46 | 0x638518 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 47 | 0x638518 | (unique, 0x10000139, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x638518 | (unique, 0x10000141, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000141, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x63851c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 50 | 0x63851c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 51 | 0x63851c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 52 | 0x63851c | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 53 | 0x638520 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 54 | 0x638520 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 55 | 0x638524 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 56 | 0x638524 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x638524 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x638524 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 59 | 0x638528 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x638528 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 61 | 0x63852c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x63852c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x63852c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 64 | 0x63852c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 65 | 0x638530 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x638530 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 67 | 0x638534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 68 | 0x638534 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x63853c | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x638540 | (register, 0x5200, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x638544 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x638544 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 73 | 0x638548 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x63854c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x63854c | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 76 | 0x638550 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x638550 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x638554 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x638558 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 80 | 0x638558 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x63855c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x63855c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x638560 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 84 | 0x638564 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x638568 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x63856c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x638570 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x638570 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 89 | 0x638574 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x638578 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x63857c | (register, 0x5200, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x638580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x638580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 94 | 0x638584 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x638584 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x638588 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 97 | 0x63858c | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 98 | 0x63858c | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 99 | 0x638590 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x638590 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x638594 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 102 | 0x638598 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x638598 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x63859c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x63859c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x6385a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 107 | 0x6385a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 108 | 0x6385a4 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 109 | 0x6385a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6385a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6385ac | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 112 | 0x6385b0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 113 | 0x6385b4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 114 | 0x6385b8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x6385bc | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 116 | 0x6385c0 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x6385c4 | (register, 0x5200, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x6385c8 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 119 | 0x6385c8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 120 | 0x6385c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 121 | 0x6385c8 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 122 | 0x6385cc | *((unique, 0x100000f9, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x5020, 4) | exact |
| 123 | 0x6385cc | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 124 | 0x6385cc | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6385cc | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 126 | 0x6385d0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 127 | 0x6385d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6385d4 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x6385d4 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x6385d8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x6385d8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 132 | 0x6385dc | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 133 | 0x6385dc | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 134 | 0x6385e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 135 | 0x6385e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 136 | 0x6385e4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 137 | 0x6385e4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 138 | 0x6385e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 139 | 0x6385e4 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 140 | 0x6385e8 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 141 | 0x6385e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6385ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 143 | 0x6385ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 144 | 0x6385f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638494\n0x6385f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638494 | 0x6385f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638494\n0x6385fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638494 | 0x6385fb | 90 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Matrix | CMatrix * |
| parameter | this | CCompressedMatrixNotAligned * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecompressIntoFullMatrix["DecompressIntoFullMatrix"]
    DecompressIntoFullMatrix_caller["DecompressIntoFullMatrix"]
    DecompressIntoFullMatrix_caller --> DecompressIntoFullMatrix
    CrossProduct_callee["CrossProduct"]
    DecompressIntoFullMatrix -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DecompressIntoFullMatrix` | `CCompressedMatrixNotAligned` | `0x31b3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x638518` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea88` | — | — | DATA | No | Yes |
| `0x31b3bc` | CCompressedMatrixNotAligned::DecompressIntoFullMatrix | CCompressedMatrixNotAligned | COMPUTED_CALL | Yes | Yes |
| `0x87aab8` | — | — | INDIRECTION | No | Yes |
| `0x8d9500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCompressedMatrixNotAligned::DecompressIntoFullMatrix | CCompressedMatrixNotAligned | WRITE | Yes | Yes |

## Class Context: `CCompressedMatrixNotAligned`

```mermaid
classDiagram
    class CCompressedMatrixNotAligned {
        float CoorX
        float CoorY
        float CoorZ
        Int8 Matrix_xx
        Int8 Matrix_yx
        DecompressIntoFullMatrix()
        CompressFromFullMatrix()
        DecompressIntoFullMatrix()
        CompressFromFullMatrix()
    }
    note "No inheritance relations found"
```

