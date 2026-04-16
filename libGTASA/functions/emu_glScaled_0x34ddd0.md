# Function: `emu_glScaled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ddd0` |
| **Signature** | `void emu_glScaled(GLdouble x, GLdouble y, GLdouble z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x34ddd0` .. `0x34de73` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:169
DWARF DIE: 48477
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ddd0
 * Signature: void emu_glScaled(GLdouble x, GLdouble y, GLdouble z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: typedef GLdouble double | typedef GLdouble double
 */

/* EmuMatrices.cpp:169
   DWARF DIE: 48477
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glScaled(GLdouble x,GLdouble y,GLdouble z)

{
  RQMatrix *pRVar1;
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
  
                    /* Begin: inline void emu_glScalef(GLfloat x, GLfloat y, GLfloat z) */
  fVar2 = (float)x;
  fVar3 = (float)y;
  fVar4 = (float)z;
                    /* Begin: inline void Scale3D(RQMatrix * this, float x, float y, float z) */
  pRVar1 = curStack->mat + curStack->curDepth;
  fVar5 = (pRVar1->field_0).arr[1];
  fVar7 = (pRVar1->field_0).arr[4];
  fVar8 = (pRVar1->field_0).arr[5];
  fVar10 = (pRVar1->field_0).arr[8];
  fVar11 = (pRVar1->field_0).arr[9];
  fVar12 = (pRVar1->field_0).arr[0xc];
  fVar14 = (pRVar1->field_0).arr[0xd];
  fVar6 = (pRVar1->field_0).arr[2];
  fVar9 = (pRVar1->field_0).arr[6];
  fVar13 = (pRVar1->field_0).arr[10];
  fVar15 = (pRVar1->field_0).arr[0xe];
                    /* Begin: inline void Set(RQMatrix * this, float with11, float with21, float
                       with31, float with41, float with12, float with22, float with32, float with42,
                       float with13, float with23, float with33, float with43, float with14, float
                       with24, float with34, float with44) */
  (pRVar1->field_0).arr[0] = (pRVar1->field_0).arr[0] * fVar2;
  (pRVar1->field_0).arr[1] = fVar5 * fVar3;
  (pRVar1->field_0).arr[2] = fVar6 * fVar4;
  (pRVar1->field_0).arr[4] = fVar7 * fVar2;
  (pRVar1->field_0).arr[5] = fVar8 * fVar3;
  (pRVar1->field_0).arr[6] = fVar9 * fVar4;
  (pRVar1->field_0).arr[8] = fVar10 * fVar2;
  (pRVar1->field_0).arr[9] = fVar11 * fVar3;
  (pRVar1->field_0).arr[10] = fVar13 * fVar4;
  (pRVar1->field_0).arr[0xc] = fVar12 * fVar2;
  (pRVar1->field_0).arr[0xd] = fVar14 * fVar3;
  (pRVar1->field_0).arr[0xe] = fVar15 * fVar4;
  pRVar1->dirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34dddc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1 | `0x34dde0` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 2 | `0x34dde8` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 3 | `0x34ddec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x34ddec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x34ddec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x34ddf4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x34ddf4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000020, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34ddf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 9 | `0x34ddf8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x34ddf8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x34ddf8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x34ddf8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x34ddf8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x34ddf8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x34ddfc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x34ddfc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x34ddfc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x34ddfc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x34ddfc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000328, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x34ddfc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000330, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x34ddfc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x34ddfc` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x34de00` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x34de00` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x34de00` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x34de00` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x34de00` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x34de00` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000340, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x34de00` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x34de00` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x34de04` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x34de04` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x34de04` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x34de04` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x34de04` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000348, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x34de04` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000350, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x34de04` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x34de04` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x34de08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x34de08` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x34de08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x34de08` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x34de0c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x34de0c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x34de0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x34de0c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x34de10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x34de14` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 49 | `0x34de18` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x34de1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x34de20` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x34de20` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x34de20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000368, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x34de20` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x34de24` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x34de28` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 57 | `0x34de2c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x34de30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x34de34` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x34de34` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x34de34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x34de34` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x34de3c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 64 | `0x34de40` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 65 | `0x34de44` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 66 | `0x34de48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x34de4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (register, 0x5060, 4)` | Store value to memory address |
| 68 | `0x34de4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 69 | `0x34de4c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34de4c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34de4c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x34de4c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x34de4c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x34de4c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x34de4c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x34de50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 77 | `0x34de50` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34de50` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x34de50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x34de50` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x34de54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 82 | `0x34de54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 83 | `0x34de54` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34de54` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34de54` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x34de54` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x34de54` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x34de54` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000398, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x34de54` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x34de54` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x34de58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 92 | `0x34de58` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34de58` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x34de58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x34de58` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x34de5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4)` | Store value to memory address |
| 97 | `0x34de5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 98 | `0x34de5c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34de5c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34de5c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x34de5c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x34de5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x34de5c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100003b0, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x34de5c` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x34de5c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x34de60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 107 | `0x34de60` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34de60` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x34de60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x34de60` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x34de64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x34de64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 113 | `0x34de64` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x34de64` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34de64` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x34de64` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x34de64` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003c0, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x34de64` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100003c8, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x34de64` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x34de64` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x34de68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 122 | `0x34de68` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x34de68` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x34de68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x34de68` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x34de6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 127 | `0x34de6c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x34de6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x34de70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x34de70` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5260, 4) | ? | — | 107 | 149 | 42 |
| fVar14 | (register, 0x5280, 4) | ? | — | 69 | 127 | 58 |
| fVar15 | (register, 0x5280, 4) | ? | — | 133 | 154 | 21 |
| fVar9 | (register, 0x5200, 4) | ? | — | 81 | 144 | 63 |
| fVar10 | (register, 0x5220, 4) | ? | — | 51 | 96 | 45 |
| fVar11 | (register, 0x5240, 4) | ? | — | 57 | 122 | 65 |
| fVar12 | (register, 0x5260, 4) | ? | — | 63 | 101 | 38 |
| fVar5 | (register, 0x5080, 4) | ? | — | 33 | 112 | 79 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 75 | 139 | 64 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 39 | 91 | 52 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 45 | 117 | 72 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 242 | 289 | 47 |
| fVar2 | (register, 0x5000, 4) | ? | — | 4 | 101 | 97 |
| fVar3 | (register, 0x5020, 4) | ? | — | 9 | 127 | 118 |
| fVar4 | (register, 0x5040, 4) | ? | — | 16 | 154 | 138 |
| x | (register, 0x5000, 8) | ? | — | 4 | 4 | 0 |
| y | (register, 0x5020, 8) | ? | — | 9 | 9 | 0 |
| z | (register, 0x5040, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLdouble double | 1 |
| y | typedef GLdouble double | 1 |
| z | typedef GLdouble double | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 66

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ddd0 | — |
| stmt_0 | StmtNode | assignment | 0x34dddc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34dde0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34dde8 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x34ddec | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34ddec | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ddec | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ddf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ddf4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_16 | StmtNode | load | 0x34ddf8 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_18 | StmtNode | load | 0x34ddf8 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ddf8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ddf8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34ddf8 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ddf8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100000f0, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ddf8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x34ddfc | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x34ddfc | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ddfc | 17 |
| expr_35 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34ddfc | 18 |
| expr_37 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ddfc | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000328, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34ddfc | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000330, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34ddfc | 21 |
| expr_43 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34ddfc | 22 |
| expr_45 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x34de00 | 23 |
| expr_47 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x34de00 | 24 |
| expr_49 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34de00 | 25 |
| expr_51 | ExprNode | (unique, 0x10000128, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34de00 | 26 |
| expr_53 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34de00 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34de00 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000340, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34de00 | 29 |
| expr_59 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34de00 | 30 |
| expr_61 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x34de04 | 31 |
| expr_63 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x34de04 | 32 |
| expr_65 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34de04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34de04 | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34de04 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000348, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34de04 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000350, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34de04 | 37 |
| expr_75 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34de04 | 38 |
| expr_77 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x34de08 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34de08 | 40 |
| expr_81 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34de08 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34de08 | 42 |
| expr_85 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000168, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x34de0c | 43 |
| expr_87 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34de0c | 44 |
| expr_89 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34de0c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000360, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34de0c | 46 |
| expr_93 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000178, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34de10 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34de14 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34de18 | 49 |
| expr_99 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34de1c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | load | 0x34de20 | 51 |
| expr_103 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34de20 | 52 |
| expr_105 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34de20 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000368, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34de20 | 54 |
| expr_109 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000188, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34de24 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34de28 | 56 |
| expr_113 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34de2c | 57 |
| expr_115 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34de30 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | load | 0x34de34 | 59 |
| expr_119 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34de34 | 60 |
| expr_121 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34de34 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34de34 | 62 |
| expr_125 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34de3c | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34de40 | 64 |
| expr_129 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34de44 | 65 |
| expr_131 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34de48 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5280, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | store | 0x34de4c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000378, 8), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | store | 0x34de4c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34de4c | 69 |
| expr_139 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34de4c | 70 |
| expr_141 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34de4c | 71 |
| expr_143 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34de4c | 72 |
| expr_145 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34de4c | 73 |
| expr_147 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x34de4c | 74 |
| expr_149 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34de4c | 75 |
| expr_151 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100001b0, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x34de50 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34de50 | 77 |
| expr_155 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34de50 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x34de50 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34de50 | 80 |
| expr_161 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100001c0, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | store | 0x34de54 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_164 | StmtNode | store | 0x34de54 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34de54 | 83 |
| expr_167 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34de54 | 84 |
| expr_169 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34de54 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34de54 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34de54 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34de54 | 88 |
| expr_177 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000398, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34de54 | 89 |
| expr_179 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34de54 | 90 |
| expr_181 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | store | 0x34de58 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34de58 | 92 |
| expr_185 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xaa, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34de58 | 93 |
| expr_187 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34de58 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x34de58 | 95 |
| expr_191 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100001f0, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x34de5c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | — | — |
| stmt_194 | StmtNode | store | 0x34de5c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34de5c | 98 |
| expr_197 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xac, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34de5c | 99 |
| expr_199 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34de5c | 100 |
| expr_201 | ExprNode | (unique, 0x10000200, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34de5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000210, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x34de5c | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a8, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x34de5c | 103 |
| expr_207 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003b0, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34de5c | 104 |
| expr_209 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34de5c | 105 |
| expr_211 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000210, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x34de60 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34de60 | 107 |
| expr_215 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xb0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34de60 | 108 |
| expr_217 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x34de60 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b8, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x34de60 | 110 |
| expr_221 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000220, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | store | 0x34de64 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | store | 0x34de64 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34de64 | 113 |
| expr_227 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xb2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34de64 | 114 |
| expr_229 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xb4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34de64 | 115 |
| expr_231 | ExprNode | (unique, 0x10000230, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34de64 | 116 |
| expr_233 | ExprNode | (unique, 0x10000240, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x34de64 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c0, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x34de64 | 118 |
| expr_237 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003c8, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x34de64 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000230, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x34de64 | 120 |
| expr_241 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000240, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | store | 0x34de68 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34de68 | 122 |
| expr_245 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xb6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34de68 | 123 |
| expr_247 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34de68 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x34de68 | 125 |
| expr_251 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | store | 0x34de6c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x34de6c | 127 |
| expr_255 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xb9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x34de6c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_258 | StmtNode | return | 0x34de70 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x34de70 | 130 |
| expr_261 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34dddc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 1 | 0x34dde0 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 2 | 0x34dde8 | (register, 0x5040, 4) = float2float((register, 0x5040, 8)) | (register, 0x5040, 4) | (register, 0x5040, 8) | inferred |
| 3 | 0x34ddec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x34ddec | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x34ddec | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 6 | 0x34ddf4 | (unique, 0x10000020, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 7 | 0x34ddf4 | (register, 0x4040, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x10000020, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 8 | 0x34ddf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 9 | 0x34ddf8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x34ddf8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x34ddf8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x34ddf8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 13 | 0x34ddf8 | (unique, 0x10000318, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 4)) | (unique, 0x10000318, 8) | (unique, 0x100000f0, 8), (const, 0x0, 4) | inferred |
| 14 | 0x34ddf8 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 4)) | (unique, 0x10000320, 8) | (unique, 0x100000f8, 8), (const, 0x0, 4) | inferred |
| 15 | 0x34ddfc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x34ddfc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x34ddfc | (unique, 0x10000108, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x34ddfc | (unique, 0x10000118, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x34ddfc | (unique, 0xef00, 8) = ptradd((unique, 0x10000328, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000328, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 20 | 0x34ddfc | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000330, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000330, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 21 | 0x34ddfc | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 4)) | (unique, 0x10000328, 8) | (unique, 0x10000108, 8), (const, 0x0, 4) | inferred |
| 22 | 0x34ddfc | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 4)) | (unique, 0x10000330, 8) | (unique, 0x10000118, 8), (const, 0x0, 4) | inferred |
| 23 | 0x34de00 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x34de00 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x34de00 | (unique, 0x10000128, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x34de00 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x34de00 | (unique, 0xef00, 8) = ptradd((unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 28 | 0x34de00 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000340, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000340, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 29 | 0x34de00 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 4)) | (unique, 0x10000338, 8) | (unique, 0x10000128, 8), (const, 0x0, 4) | inferred |
| 30 | 0x34de00 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 4)) | (unique, 0x10000340, 8) | (unique, 0x10000138, 8), (const, 0x0, 4) | inferred |
| 31 | 0x34de04 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x34de04 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x34de04 | (unique, 0x10000148, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x34de04 | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34de04 | (unique, 0xef00, 8) = ptradd((unique, 0x10000348, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000348, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 36 | 0x34de04 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000350, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000350, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 37 | 0x34de04 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 4)) | (unique, 0x10000348, 8) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 38 | 0x34de04 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 4)) | (unique, 0x10000350, 8) | (unique, 0x10000158, 8), (const, 0x0, 4) | inferred |
| 39 | 0x34de08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x34de08 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x34de08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 42 | 0x34de08 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 4)) | (unique, 0x10000358, 8) | (unique, 0x10000168, 8), (const, 0x0, 4) | inferred |
| 43 | 0x34de0c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x34de0c | (unique, 0x10000178, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x34de0c | (unique, 0xc000, 8) = ptradd((unique, 0x10000360, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 46 | 0x34de0c | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 4)) | (unique, 0x10000360, 8) | (unique, 0x10000178, 8), (const, 0x0, 4) | inferred |
| 47 | 0x34de10 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x34de14 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x34de18 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x34de1c | (register, 0x5000, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x34de20 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x34de20 | (unique, 0x10000188, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x34de20 | (unique, 0xc000, 8) = ptradd((unique, 0x10000368, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000368, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 54 | 0x34de20 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 4)) | (unique, 0x10000368, 8) | (unique, 0x10000188, 8), (const, 0x0, 4) | inferred |
| 55 | 0x34de24 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x34de28 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x34de2c | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x34de30 | (register, 0x5020, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x34de34 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x34de34 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x34de34 | (unique, 0xc000, 8) = ptradd((unique, 0x10000370, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 62 | 0x34de34 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 63 | 0x34de3c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x34de40 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x34de44 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x34de48 | (register, 0x5040, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x34de4c | *((unique, 0x10000378, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000378, 8), (register, 0x5060, 4) | exact |
| 68 | 0x34de4c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 69 | 0x34de4c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa0, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa0, 4) | inferred |
| 70 | 0x34de4c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa2, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa2, 4) | inferred |
| 71 | 0x34de4c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x34de4c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x34de4c | (unique, 0x282500, 8) = ptradd((unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 74 | 0x34de4c | (unique, 0x10000378, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 75 | 0x34de4c | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 4)) | (unique, 0x10000380, 8) | (unique, 0x100001b0, 8), (const, 0x0, 4) | inferred |
| 76 | 0x34de50 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 77 | 0x34de50 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa4, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa4, 4) | inferred |
| 78 | 0x34de50 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x34de50 | (unique, 0xc000, 8) = ptradd((unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 80 | 0x34de50 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (unique, 0x100001c0, 8), (const, 0x0, 4) | inferred |
| 81 | 0x34de54 | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 82 | 0x34de54 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 83 | 0x34de54 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa6, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa6, 4) | inferred |
| 84 | 0x34de54 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa8, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa8, 4) | inferred |
| 85 | 0x34de54 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x34de54 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x34de54 | (unique, 0xef00, 8) = ptradd((unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 88 | 0x34de54 | (unique, 0x282500, 8) = ptradd((unique, 0x10000398, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000398, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 89 | 0x34de54 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 4)) | (unique, 0x10000390, 8) | (unique, 0x100001d0, 8), (const, 0x0, 4) | inferred |
| 90 | 0x34de54 | (unique, 0x10000398, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 91 | 0x34de58 | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 92 | 0x34de58 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xaa, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xaa, 4) | inferred |
| 93 | 0x34de58 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x34de58 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 95 | 0x34de58 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 96 | 0x34de5c | *((unique, 0xef00, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | exact |
| 97 | 0x34de5c | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 98 | 0x34de5c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xac, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xac, 4) | inferred |
| 99 | 0x34de5c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xae, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xae, 4) | inferred |
| 100 | 0x34de5c | (unique, 0x10000200, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x34de5c | (unique, 0x10000210, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x34de5c | (unique, 0xef00, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 103 | 0x34de5c | (unique, 0x282500, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b0, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 104 | 0x34de5c | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 8) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 105 | 0x34de5c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 4)) | (unique, 0x100003b0, 8) | (unique, 0x10000210, 8), (const, 0x0, 4) | inferred |
| 106 | 0x34de60 | *((unique, 0xc000, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | exact |
| 107 | 0x34de60 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xb0, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xb0, 4) | inferred |
| 108 | 0x34de60 | (unique, 0x10000220, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x34de60 | (unique, 0xc000, 8) = ptradd((unique, 0x100003b8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 110 | 0x34de60 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 4)) | (unique, 0x100003b8, 8) | (unique, 0x10000220, 8), (const, 0x0, 4) | inferred |
| 111 | 0x34de64 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 112 | 0x34de64 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 113 | 0x34de64 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xb2, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xb2, 4) | inferred |
| 114 | 0x34de64 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xb4, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xb4, 4) | inferred |
| 115 | 0x34de64 | (unique, 0x10000230, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x34de64 | (unique, 0x10000240, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x34de64 | (unique, 0xef00, 8) = ptradd((unique, 0x100003c0, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c0, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 118 | 0x34de64 | (unique, 0x282500, 8) = ptradd((unique, 0x100003c8, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003c8, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 119 | 0x34de64 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 4)) | (unique, 0x100003c0, 8) | (unique, 0x10000230, 8), (const, 0x0, 4) | inferred |
| 120 | 0x34de64 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 4)) | (unique, 0x100003c8, 8) | (unique, 0x10000240, 8), (const, 0x0, 4) | inferred |
| 121 | 0x34de68 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 122 | 0x34de68 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xb6, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xb6, 4) | inferred |
| 123 | 0x34de68 | (unique, 0x10000250, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x34de68 | (unique, 0xc000, 8) = ptradd((unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 125 | 0x34de68 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 4)) | (unique, 0x100003d0, 8) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 126 | 0x34de6c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 127 | 0x34de6c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xb9, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xb9, 4) | inferred |
| 128 | 0x34de6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 129 | 0x34de70 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x34de70 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ddd0\n0x34de70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ddd0 | 0x34de70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ddd0\n0x34de73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ddd0 | 0x34de73 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLdouble double |
| parameter | y | typedef GLdouble double |
| parameter | z | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000378, 8) |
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
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glScaled["emu_glScaled"]
    emu_glScaled_caller["emu_glScaled"]
    emu_glScaled_caller --> emu_glScaled
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glScaled` | `—` | `0x325200` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439b0` | — | — | DATA | No | Yes |
| `0x32520c` | emu_glScaled | — | COMPUTED_CALL | Yes | Yes |
| `0x867638` | — | — | INDIRECTION | No | Yes |
| `0x88a5b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glScaled | — | DATA | Yes | Yes |
