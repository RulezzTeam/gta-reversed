# Function: `BuildCameraMatrixForScreens`

> **Qualified Name:** `CMirrors::BuildCameraMatrixForScreens`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9010` |
| **Signature** | `void BuildCameraMatrixForScreens(CMatrix * pCamMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x7e9010` .. `0x7e9243` |

## Function Metadata

**Comment:**

specialfx.cpp:5624
DWARF DIE: 12929d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9010
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void BuildCameraMatrixForScreens(CMatrix * pCamMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTranslateOnly @ 0x32a3b0 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: float * | float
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
 */

/* specialfx.cpp:5624
   DWARF DIE: 12929d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMirrors::BuildCameraMatrixForScreens(CMatrix *pCamMatrix)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  float *this;
  float *v1;
  float tx;
  CVector CVar4;
  
                    /* Unresolved local var: Int32 TimeVal@[???]
                       Unresolved local var: float Slide@[???]
                       Unresolved local var: Int32 TimeValSmall@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar3 = (ulong)CTimer::m_snTimeInMilliseconds / 1000 & 0x1f;
  uVar2 = (uint)uVar3;
  if (uVar2 < 0x1a) {
    uVar1 = CTimer::m_snTimeInMilliseconds % 1000;
    if ((1 << uVar3 & 0xfU) == 0) {
      if ((1 << uVar3 & 0x3c00U) == 0) {
        if ((1 << uVar3 & 0x3c00000U) == 0) goto LAB_007e91f8;
                    /* Begin: inline void BuildCamMatrix(CMatrix * pCamMatrix, CVector Source,
                       CVector Dest)
                       Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
        CMatrix::SetTranslateOnly(pCamMatrix,-1479.0,-290.5,1099.54);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCamMatrix->xy = 51.0;
        pCamMatrix->yy = 33.799988;
        pCamMatrix->zy =
             ((float)uVar1 / 1000.0 + (float)(int)(uVar2 - 0x16)) * 3.0 + 1057.3 + -1099.54;
      }
      else {
                    /* Begin: inline void BuildCamMatrix(CMatrix * pCamMatrix, CVector Source,
                       CVector Dest)
                       Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
        CMatrix::SetTranslateOnly(pCamMatrix,-1406.4,-135.3,1045.65);
        pCamMatrix->xy = 3.9000244;
        pCamMatrix->yy = -11.5;
        pCamMatrix->zy = -2.5500488;
      }
    }
    else {
      tx = ((float)uVar1 / 1000.0 + (float)uVar2) * 6.0 + -1249.3;
                    /* Begin: inline void BuildCamMatrix(CMatrix * pCamMatrix, CVector Source,
                       CVector Dest)
                       Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
      CMatrix::SetTranslateOnly(pCamMatrix,tx,-224.5,1064.2);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCamMatrix->xy = -1265.4 - tx;
      pCamMatrix->yy = 17.0;
      pCamMatrix->zy = -11.0;
    }
    this = &pCamMatrix->xy;
    CVector::Normalise((CVector *)this);
    v1 = &pCamMatrix->xz;
    *v1 = 0.0;
    pCamMatrix->yz = 0.0;
    pCamMatrix->zz = 1.0;
    CVar4 = CrossProduct((CVector *)v1,(CVector *)this);
    pCamMatrix->xx = CVar4.super_RwV3d.x;
    pCamMatrix->yx = CVar4.super_RwV3d.y;
    pCamMatrix->zx = CVar4.super_RwV3d.z;
    CVector::Normalise((CVector *)pCamMatrix);
    CVar4 = CrossProduct((CVector *)this,(CVector *)pCamMatrix);
    *v1 = CVar4.super_RwV3d.x;
    pCamMatrix->yz = CVar4.super_RwV3d.y;
    pCamMatrix->zz = CVar4.super_RwV3d.z;
    return;
  }
LAB_007e91f8:
  CMatrix::SetRotateZOnly
            (pCamMatrix,(float)(CTimer::m_snTimeInMilliseconds & 0x3fff) * 0.0003834952);
  CMatrix::SetTranslateOnly(pCamMatrix,-1397.0,-219.0,1054.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9038` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc558, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7e9040` | **INT_DIV** | `(unique, 0x82400, 8)` | `(register, 0x4040, 8), (const, 0x3e8, 8)` | Unsigned integer division |
| 2 | `0x7e9040` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x82400, 8), (const, 0x1f, 8)` | Bitwise AND |
| 3 | `0x7e9044` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7e9048` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 5 | `0x7e9048` | **CBRANCH** | `` | `(ram, 0x7e91f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7e9058` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (register, 0x4048, 8)` | Left bit shift |
| 7 | `0x7e905c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xf, 4)` | Bitwise AND |
| 8 | `0x7e9060` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| 9 | `0x7e9064` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x7e9064` | **CBRANCH** | `` | `(ram, 0x7e90f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7e9068` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x3c00, 4)` | Bitwise AND |
| 12 | `0x7e906c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x7e906c` | **CBRANCH** | `` | `(ram, 0x7e915c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7e9074` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (register, 0x4048, 8)` | Left bit shift |
| 15 | `0x7e9078` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x3c00000, 4)` | Bitwise AND |
| 16 | `0x7e907c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x7e907c` | **CBRANCH** | `` | `(ram, 0x7e91f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7e9080` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x16, 4)` | Integer subtraction |
| 19 | `0x7e9094` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 20 | `0x7e9098` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000012a, 4)` | P-code operation |
| 21 | `0x7e9098` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 22 | `0x7e909c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 23 | `0x7e90a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 24 | `0x7e90b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 25 | `0x7e90b4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x4484299a, 4)` | Floating-point addition |
| 26 | `0x7e90c8` | **CALL** | `` | `(ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4b8e000, 4), (c...` | Direct function call |
| 27 | `0x7e90c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e90e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc4897148, 4)` | Floating-point addition |
| 29 | `0x7e90e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x424c0000, 4)` | Store value to memory address |
| 30 | `0x7e90e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e90e8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e90e8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e90e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x42073330, 4)` | Store value to memory address |
| 34 | `0x7e90ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x7e90ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e90ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e90f0` | **BRANCH** | `` | `(ram, 0x7e919c, 1)` | Unconditional jump to target address |
| 38 | `0x7e9104` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 39 | `0x7e9108` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 40 | `0x7e910c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 41 | `0x7e9110` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 42 | `0x7e9120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 43 | `0x7e9120` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xc49c299a, 4)` | Floating-point addition |
| 44 | `0x7e9134` | **CALL** | `` | `(ram, 0x32a3b0, 8), (register, 0x4000, 8), (register, 0x5100, 4), (co...` | Direct function call |
| 45 | `0x7e9134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e914c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0xc49e2ccd, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 47 | `0x7e9150` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x7e9150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e9150` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7e9154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x41880000, 4)` | Store value to memory address |
| 51 | `0x7e9154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e9154` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e9154` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e9154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0xc1300000, 4)` | Store value to memory address |
| 55 | `0x7e9158` | **BRANCH** | `` | `(ram, 0x7e919c, 1)` | Unconditional jump to target address |
| 56 | `0x7e9178` | **CALL** | `` | `(ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4afcccd, 4), (c...` | Direct function call |
| 57 | `0x7e9178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e9194` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x40799a00, 4)` | Store value to memory address |
| 59 | `0x7e9194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e9194` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7e9198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xc1380000, 4)` | Store value to memory address |
| 62 | `0x7e9198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e9198` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7e9198` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e9198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0xc0233400, 4)` | Store value to memory address |
| 66 | `0x7e919c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7e919c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e91a0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 69 | `0x7e91a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e91a0` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 71 | `0x7e91a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x7e91a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e91a8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e91b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x7e91b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e91b8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7e91b8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7e91b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 79 | `0x7e91bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000136, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 80 | `0x7e91bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x7e91bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x7e91bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x7e91bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e91bc` | **CAST** | `(unique, 0x10000136, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 85 | `0x7e91bc` | **CAST** | `(unique, 0x1000013e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 86 | `0x7e91c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x7e91c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 88 | `0x7e91c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e91c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e91c4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e91c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e91c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 93 | `0x7e91c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e91c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7e91cc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000146, 8)` | Direct function call |
| 96 | `0x7e91cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e91cc` | **CAST** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x7e91d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x1000014e, 8), (unique, 0x10000156, 8)` | Direct function call |
| 99 | `0x7e91d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7e91d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x7e91d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x7e91d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e91d8` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 104 | `0x7e91d8` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x7e91dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x7e91dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e91e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 108 | `0x7e91e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 109 | `0x7e91e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e91e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e91e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e91e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e91f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x7e91f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 115 | `0x7e9200` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 116 | `0x7e9204` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x7e9204` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 118 | `0x7e920c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x39c90fdb, 4)` | Floating-point multiplication |
| 119 | `0x7e9210` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 120 | `0x7e9210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e9240` | **CALL** | `` | `(ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4aea000, 4), (c...` | Direct function call |
| 122 | `0x7e9240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x7e9240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e9240` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_REM | Unsigned integer remainder / modulo |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCamMatrix | (register, 0x4000, 8) | ? | — | 148 | 1144 | 996 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 65 | 352 | 287 |
| uVar2 | (register, 0x4048, 4) | ? | — | 53 | 598 | 545 |
| uVar3 | (register, 0x4048, 8) | ? | — | 41 | 598 | 557 |
| this | (register, 0x40a0, 8) | ? | — | 1118 | 1143 | 25 |
| v1 | (register, 0x40a8, 8) | ? | — | 180 | 1140 | 960 |
| tx | (register, 0x5100, 4) | ? | — | 380 | 410 | 30 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 189 | 442 | 253 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 202 | 446 | 244 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCamMatrix | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 55

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9010 | — |
| block_1 | BlockNode | B1 | 0x7e904c | — |
| block_2 | BlockNode | B2 | 0x7e90f4 | — |
| block_3 | BlockNode | B3 | 0x7e9068 | — |
| block_4 | BlockNode | B4 | 0x7e915c | — |
| block_5 | BlockNode | B5 | 0x7e9070 | — |
| block_6 | BlockNode | B6 | 0x7e91f8 | — |
| block_7 | BlockNode | B7 | 0x7e9080 | — |
| block_8 | BlockNode | B8 | 0x7e919c | — |
| stmt_0 | StmtNode | assignment | 0x7e9038 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e9040 | 1 |
| expr_3 | ExprNode | (unique, 0x82400, 8) (register, 0x4040, 8), (const, 0x3e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e9040 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x82400, 8), (const, 0x1f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e9044 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e9048 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7e9048 | 5 |
| expr_11 | ExprNode | None (ram, 0x7e91f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e9058 | 6 |
| expr_13 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e905c | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e9060 | 8 |
| expr_17 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc558, 4), (const, 0x3e8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e9064 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7e9064 | 10 |
| expr_21 | ExprNode | None (ram, 0x7e90f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e9068 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x3c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e906c | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7e906c | 13 |
| expr_27 | ExprNode | None (ram, 0x7e915c, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e9074 | 14 |
| expr_29 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e9078 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x3c00000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e907c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7e907c | 17 |
| expr_35 | ExprNode | None (ram, 0x7e91f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e9080 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x16, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e9094 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e9098 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (unique, 0x1000012a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e9098 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e909c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e90a0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e90b4 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e90b4 | 25 |
| expr_51 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x4484299a, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7e90c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4b8e000, 4), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x7e90c8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e90e4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc4897148, 4) | — | — |
| stmt_58 | StmtNode | store | 0x7e90e8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x424c0000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e90e8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e90e8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e90e8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7e90e8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x42073330, 4) | — | — |
| stmt_68 | StmtNode | store | 0x7e90ec | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e90ec | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e90ec | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7e90f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x7e919c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e9104 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (unique, 0x55700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e9108 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e910c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e9110 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e9120 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e9120 | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xc49c299a, 4) | — | — |
| stmt_88 | StmtNode | call | 0x7e9134 | 44 |
| expr_89 | ExprNode | None (ram, 0x32a3b0, 8), (register, 0x4000, 8), (register, 0x5100, 4), (const... | — | — |
| stmt_90 | StmtNode | assignment | 0x7e9134 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e914c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0xc49e2ccd, 4), (register, 0x5100, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7e9150 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e9150 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e9150 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7e9154 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x41880000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e9154 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e9154 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e9154 | 53 |
| expr_107 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7e9154 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0xc1300000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7e9158 | 55 |
| expr_111 | ExprNode | None (ram, 0x7e919c, 1) | — | — |
| stmt_112 | StmtNode | call | 0x7e9178 | 56 |
| expr_113 | ExprNode | None (ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4afcccd, 4), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x7e9178 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7e9194 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x40799a00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e9194 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e9194 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7e9198 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xc1380000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e9198 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x151, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e9198 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e9198 | 64 |
| expr_129 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7e9198 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0xc0233400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e919c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e919c | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7e91a0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e91a0 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e91a0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7e91a8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e91a8 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e91a8 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7e91b8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e91b8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e91b8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e91b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7e91b8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x3f800000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x7e91bc | 79 |
| expr_159 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000136, 8), (unique, 0x1... | — | — |
| stmt_160 | StmtNode | assignment | 0x7e91bc | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e91bc | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e91bc | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e91bc | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e91bc | 84 |
| expr_169 | ExprNode | (unique, 0x10000136, 8) (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e91bc | 85 |
| expr_171 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40a0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x7e91c4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x7e91c4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e91c4 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e91c4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e91c4 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e91c4 | 91 |
| expr_183 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7e91c8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e91c8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e91c8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7e91cc | 95 |
| expr_191 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000146, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e91cc | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e91cc | 97 |
| expr_195 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | call | 0x7e91d8 | 98 |
| expr_197 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x1000014e, 8), (unique, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x7e91d8 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e91d8 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e91d8 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e91d8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e91d8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014e, 8) (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e91d8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7e91dc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e91dc | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_214 | StmtNode | store | 0x7e91e0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | store | 0x7e91e0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e91e0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e91e0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e91e0 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e91e0 | 112 |
| expr_225 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | return | 0x7e91f4 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e91f4 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e9200 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0x3fff, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e9204 | 116 |
| expr_233 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e9204 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e920c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x39c90fdb, 4) | — | — |
| stmt_238 | StmtNode | call | 0x7e9210 | 119 |
| expr_239 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e9210 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_242 | StmtNode | call | 0x7e9240 | 121 |
| expr_243 | ExprNode | None (ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4aea000, 4), (cons... | — | — |
| stmt_244 | StmtNode | return | 0x7e9240 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e9240 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e9240 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e9038 | (register, 0x4040, 8) = int_zext((ram, 0xcdc558, 4)) | (register, 0x4040, 8) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7e9040 | (unique, 0x82400, 8) = int_div((register, 0x4040, 8), (const, 0x3e8, 8)) | (unique, 0x82400, 8) | (register, 0x4040, 8), (const, 0x3e8, 8) | inferred |
| 2 | 0x7e9040 | (register, 0x4048, 8) = int_and((unique, 0x82400, 8), (const, 0x1f, 8)) | (register, 0x4048, 8) | (unique, 0x82400, 8), (const, 0x1f, 8) | inferred |
| 3 | 0x7e9044 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 4 | 0x7e9048 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x1a, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x7e9048 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e91f8, 1) |  | (ram, 0x7e91f8, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x7e9058 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (register, 0x4048, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (register, 0x4048, 8) | inferred |
| 7 | 0x7e905c | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xf, 4) | inferred |
| 8 | 0x7e9060 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x3e8, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | inferred |
| 9 | 0x7e9064 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7e9064 | if ((unique, 0x31300, 1)) goto (ram, 0x7e90f4, 1) |  | (ram, 0x7e90f4, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x7e9068 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x3c00, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x3c00, 4) | inferred |
| 12 | 0x7e906c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7e906c | if ((unique, 0x31300, 1)) goto (ram, 0x7e915c, 1) |  | (ram, 0x7e915c, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x7e9074 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (register, 0x4048, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (register, 0x4048, 8) | inferred |
| 15 | 0x7e9078 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x3c00000, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x3c00000, 4) | inferred |
| 16 | 0x7e907c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 17 | 0x7e907c | if ((unique, 0x31500, 1)) goto (ram, 0x7e91f8, 1) |  | (ram, 0x7e91f8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x7e9080 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x16, 4) | exact |
| 19 | 0x7e9094 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 20 | 0x7e9098 | (register, 0x5040, 4) = int2float((unique, 0x1000012a, 4)) | (register, 0x5040, 4) | (unique, 0x1000012a, 4) | inferred |
| 21 | 0x7e9098 | (unique, 0x1000012a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000012a, 4) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x7e909c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 23 | 0x7e90a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x7e90b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 25 | 0x7e90b4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x4484299a, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x4484299a, 4) | inferred |
| 26 | 0x7e90c8 | (ram, 0x32a3b0, 8)((register, 0x4000, 8), (const, 0xc4b8e000, 4), (const, 0xc3914000, 4), (const, 0x44897148, 4)) |  | (ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4b8e000, 4), ... | inferred |
| 27 | 0x7e90c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 28 | 0x7e90e4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc4897148, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc4897148, 4) | inferred |
| 29 | 0x7e90e8 | *((unique, 0x100000ea, 8)) = (const, 0x424c0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x424c0000, 4) | exact |
| 30 | 0x7e90e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 31 | 0x7e90e8 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x7e90e8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 33 | 0x7e90e8 | *((unique, 0x100000f2, 8)) = (const, 0x42073330, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x42073330, 4) | exact |
| 34 | 0x7e90ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 35 | 0x7e90ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 36 | 0x7e90ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7e90f0 | branch((ram, 0x7e919c, 1)) |  | (ram, 0x7e919c, 1) | inferred |
| 38 | 0x7e9104 | (register, 0x5040, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5040, 4) | (unique, 0x55700, 4) | inferred |
| 39 | 0x7e9108 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 40 | 0x7e910c | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 41 | 0x7e9110 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7e9120 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 43 | 0x7e9120 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xc49c299a, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xc49c299a, 4) | inferred |
| 44 | 0x7e9134 | (ram, 0x32a3b0, 8)((register, 0x4000, 8), (register, 0x5100, 4), (const, 0xc3608000, 4), (const, 0x44850666, 4)) |  | (ram, 0x32a3b0, 8), (register, 0x4000, 8), (register, 0x5100, 4), (... | inferred |
| 45 | 0x7e9134 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 46 | 0x7e914c | (register, 0x5000, 4) = float_sub((const, 0xc49e2ccd, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0xc49e2ccd, 4), (register, 0x5100, 4) | inferred |
| 47 | 0x7e9150 | *((register, 0x40a0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4) | exact |
| 48 | 0x7e9150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 49 | 0x7e9150 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x7e9154 | *((unique, 0x100000fa, 8)) = (const, 0x41880000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x41880000, 4) | exact |
| 51 | 0x7e9154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 52 | 0x7e9154 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 53 | 0x7e9154 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x7e9154 | *((unique, 0x10000102, 8)) = (const, 0xc1300000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0xc1300000, 4) | exact |
| 55 | 0x7e9158 | branch((ram, 0x7e919c, 1)) |  | (ram, 0x7e919c, 1) | inferred |
| 56 | 0x7e9178 | (ram, 0x32a3b0, 8)((register, 0x4000, 8), (const, 0xc4afcccd, 4), (const, 0xc3074ccd, 4), (const, 0x4482b4cd, 4)) |  | (ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4afcccd, 4), ... | inferred |
| 57 | 0x7e9178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 58 | 0x7e9194 | *((register, 0x40a0, 8)) = (const, 0x40799a00, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x40799a00, 4) | exact |
| 59 | 0x7e9194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 60 | 0x7e9194 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 61 | 0x7e9198 | *((unique, 0x1000010a, 8)) = (const, 0xc1380000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xc1380000, 4) | exact |
| 62 | 0x7e9198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 63 | 0x7e9198 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 64 | 0x7e9198 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x7e9198 | *((unique, 0x10000112, 8)) = (const, 0xc0233400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0xc0233400, 4) | exact |
| 66 | 0x7e919c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x7e919c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x7e91a0 | (ram, 0x32b8a0, 8)((unique, 0x1000012e, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x1000012e, 8) | inferred |
| 69 | 0x7e91a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 70 | 0x7e91a0 | (unique, 0x1000012e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a0, 8) | inferred |
| 71 | 0x7e91a8 | *((register, 0x40a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | exact |
| 72 | 0x7e91a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 73 | 0x7e91a8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x7e91b8 | *((unique, 0x1000011a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | exact |
| 75 | 0x7e91b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 76 | 0x7e91b8 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 77 | 0x7e91b8 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 78 | 0x7e91b8 | *((unique, 0x10000122, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x3f800000, 4) | exact |
| 79 | 0x7e91bc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000136, 8), (unique, 0x1000013e, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | inferred |
| 80 | 0x7e91bc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 81 | 0x7e91bc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 82 | 0x7e91bc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 83 | 0x7e91bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 84 | 0x7e91bc | (unique, 0x10000136, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000136, 8) | (register, 0x40a8, 8) | inferred |
| 85 | 0x7e91bc | (unique, 0x1000013e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000013e, 8) | (register, 0x40a0, 8) | inferred |
| 86 | 0x7e91c4 | *((unique, 0x100000c2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5000, 4) | exact |
| 87 | 0x7e91c4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 88 | 0x7e91c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 89 | 0x7e91c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 90 | 0x7e91c4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7e91c4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7e91c8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 93 | 0x7e91c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 94 | 0x7e91c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7e91cc | (ram, 0x32b8a0, 8)((unique, 0x10000146, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000146, 8) | inferred |
| 96 | 0x7e91cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 97 | 0x7e91cc | (unique, 0x10000146, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x7e91d8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x1000014e, 8), (unique, 0x10000156, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x1000014e, 8), (unique, 0x10000156, 8) | inferred |
| 99 | 0x7e91d8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 100 | 0x7e91d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 101 | 0x7e91d8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 102 | 0x7e91d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 103 | 0x7e91d8 | (unique, 0x1000014e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000014e, 8) | (register, 0x40a0, 8) | inferred |
| 104 | 0x7e91d8 | (unique, 0x10000156, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x7e91dc | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 106 | 0x7e91dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 107 | 0x7e91e0 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 108 | 0x7e91e0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 109 | 0x7e91e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 110 | 0x7e91e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 111 | 0x7e91e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 112 | 0x7e91e0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 113 | 0x7e91f4 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x7e91f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 115 | 0x7e9200 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x3fff, 4) | inferred |
| 116 | 0x7e9204 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 117 | 0x7e9204 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 118 | 0x7e920c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x39c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x39c90fdb, 4) | inferred |
| 119 | 0x7e9210 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 120 | 0x7e9210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 121 | 0x7e9240 | (ram, 0x32a3b0, 8)((register, 0x4000, 8), (const, 0xc4aea000, 4), (const, 0xc35b0000, 4), (const, 0x4483c000, 4)) |  | (ram, 0x32a3b0, 8), (register, 0x4000, 8), (const, 0xc4aea000, 4), ... | inferred |
| 122 | 0x7e9240 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x7e9240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 124 | 0x7e9240 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9010\n0x7e9048"]
    BB1["Block 1\n0x7e904c\n0x7e9064"]
    BB2["Block 2\n0x7e90f4\n0x7e9158"]
    BB3["Block 3\n0x7e9068\n0x7e906c"]
    BB4["Block 4\n0x7e915c\n0x7e9198"]
    BB5["Block 5\n0x7e9070\n0x7e907c"]
    BB6["Block 6\n0x7e91f8\n0x7e9240"]
    BB7["Block 7\n0x7e9080\n0x7e90f0"]
    BB8["Block 8\n0x7e919c\n0x7e91f4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9010 | 0x7e9048 | 0 | 2 |
| 1 | 0x7e904c | 0x7e9064 | 1 | 2 |
| 2 | 0x7e90f4 | 0x7e9158 | 1 | 1 |
| 3 | 0x7e9068 | 0x7e906c | 1 | 2 |
| 4 | 0x7e915c | 0x7e9198 | 1 | 1 |
| 5 | 0x7e9070 | 0x7e907c | 1 | 2 |
| 6 | 0x7e91f8 | 0x7e9240 | 2 | 0 |
| 7 | 0x7e9080 | 0x7e90f0 | 1 | 1 |
| 8 | 0x7e919c | 0x7e91f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9010\n0x7e904b"]
    BB1["Block 1\n0x7e904c\n0x7e9067"]
    BB2["Block 2\n0x7e9068\n0x7e906f"]
    BB3["Block 3\n0x7e9070\n0x7e907f"]
    BB4["Block 4\n0x7e9080\n0x7e90f3"]
    BB5["Block 5\n0x7e90f4\n0x7e915b"]
    BB6["Block 6\n0x7e915c\n0x7e919b"]
    BB7["Block 7\n0x7e919c\n0x7e91f7"]
    BB8["Block 8\n0x7e91f8\n0x7e9243"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9010 | 0x7e904b | 15 |
| 1 | 0x7e904c | 0x7e9067 | 7 |
| 2 | 0x7e9068 | 0x7e906f | 2 |
| 3 | 0x7e9070 | 0x7e907f | 4 |
| 4 | 0x7e9080 | 0x7e90f3 | 29 |
| 5 | 0x7e90f4 | 0x7e915b | 26 |
| 6 | 0x7e915c | 0x7e919b | 16 |
| 7 | 0x7e919c | 0x7e91f7 | 23 |
| 8 | 0x7e91f8 | 0x7e9243 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 5 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCamMatrix | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a3b0, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a3b0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| call_arg | callee: (ram, 0x32a3b0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x32a3b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildCameraMatrixForScreens["BuildCameraMatrixForScreens"]
    BeforeConstructRenderList_caller["BeforeConstructRenderList"]
    BeforeConstructRenderList_caller --> BuildCameraMatrixForScreens
    SetTranslateOnly_callee["SetTranslateOnly"]
    BuildCameraMatrixForScreens -->|"call"| SetTranslateOnly_callee
    SetTranslateOnly_callee["SetTranslateOnly"]
    BuildCameraMatrixForScreens -->|"call"| SetTranslateOnly_callee
    SetTranslateOnly_callee["SetTranslateOnly"]
    BuildCameraMatrixForScreens -->|"call"| SetTranslateOnly_callee
    Normalise_callee["Normalise"]
    BuildCameraMatrixForScreens -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    BuildCameraMatrixForScreens -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    BuildCameraMatrixForScreens -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    BuildCameraMatrixForScreens -->|"call"| CrossProduct_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    BuildCameraMatrixForScreens -->|"call"| SetRotateZOnly_callee
    SetTranslateOnly_callee["SetTranslateOnly"]
    BuildCameraMatrixForScreens -->|"call"| SetTranslateOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` | `0x7e90c8` | No | Yes | SetTranslateOnly |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` | `0x7e9134` | No | Yes | SetTranslateOnly |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` | `0x7e9178` | No | Yes | SetTranslateOnly |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e91a0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e91bc` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e91cc` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e91d8` | No | Yes | CrossProduct |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x7e9210` | No | Yes | SetRotateZOnly |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` | `0x7e9240` | No | Yes | SetTranslateOnly |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886d30` | — | — | INDIRECTION | No | Yes |
| `0x90c918` | — | — | DATA | No | Yes |
| `0x7e8e18` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMirrors::BuildCameraMatrixForScreens | CMirrors | WRITE | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

