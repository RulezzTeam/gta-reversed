# Function: `emu_glScalef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34de74` |
| **Signature** | `void emu_glScalef(GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x34de74` .. `0x34df0b` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:173
DWARF DIE: 485b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34de74
 * Signature: void emu_glScalef(GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* EmuMatrices.cpp:173
   DWARF DIE: 485b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glScalef(GLfloat x,GLfloat y,GLfloat z)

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
  
                    /* Begin: inline void Scale3D(RQMatrix * this, float x, float y, float z) */
  pRVar1 = curStack->mat + curStack->curDepth;
  fVar2 = (pRVar1->field_0).arr[1];
  fVar4 = (pRVar1->field_0).arr[4];
  fVar5 = (pRVar1->field_0).arr[5];
  fVar7 = (pRVar1->field_0).arr[8];
  fVar8 = (pRVar1->field_0).arr[9];
  fVar9 = (pRVar1->field_0).arr[0xc];
  fVar11 = (pRVar1->field_0).arr[0xd];
  fVar3 = (pRVar1->field_0).arr[2];
  fVar6 = (pRVar1->field_0).arr[6];
  fVar10 = (pRVar1->field_0).arr[10];
  fVar12 = (pRVar1->field_0).arr[0xe];
                    /* Begin: inline void Set(RQMatrix * this, float with11, float with21, float
                       with31, float with41, float with12, float with22, float with32, float with42,
                       float with13, float with23, float with33, float with43, float with14, float
                       with24, float with34, float with44) */
  (pRVar1->field_0).arr[0] = (pRVar1->field_0).arr[0] * x;
  (pRVar1->field_0).arr[1] = fVar2 * y;
  (pRVar1->field_0).arr[2] = fVar3 * z;
  (pRVar1->field_0).arr[4] = fVar4 * x;
  (pRVar1->field_0).arr[5] = fVar5 * y;
  (pRVar1->field_0).arr[6] = fVar6 * z;
  (pRVar1->field_0).arr[8] = fVar7 * x;
  (pRVar1->field_0).arr[9] = fVar8 * y;
  (pRVar1->field_0).arr[10] = fVar10 * z;
  (pRVar1->field_0).arr[0xc] = fVar9 * x;
  (pRVar1->field_0).arr[0xd] = fVar11 * y;
  (pRVar1->field_0).arr[0xe] = fVar12 * z;
  pRVar1->dirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34de84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x34de84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x34de84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x34de8c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34de8c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x34de90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 6 | `0x34de90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x34de90` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x34de90` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x34de90` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x34de90` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x34de90` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x34de94` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x34de94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x34de94` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x34de94` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x34de94` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x34de94` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x34de94` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x34de94` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x34de98` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x34de98` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x34de98` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x34de98` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x34de98` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x34de98` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000328, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x34de98` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x34de98` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x34de9c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x34de9c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x34de9c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x34de9c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x34de9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x34de9c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x34de9c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x34de9c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x34dea0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x34dea0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x34dea0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x34dea0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x34dea4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x34dea4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x34dea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000348, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x34dea4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x34dea8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 45 | `0x34deac` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x34deb0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x34deb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x34deb8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x34deb8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x34deb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000350, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x34deb8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x34debc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x34dec0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x34dec4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x34dec8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x34decc` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x34decc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x34decc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x34decc` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x34ded4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 61 | `0x34ded8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 62 | `0x34dedc` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x34dee0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 64 | `0x34dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x5060, 4)` | Store value to memory address |
| 65 | `0x34dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 66 | `0x34dee4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34dee4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34dee4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x34dee4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x34dee4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x34dee4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x34dee4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x34dee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 74 | `0x34dee8` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34dee8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x34dee8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x34dee8` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x34deec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 79 | `0x34deec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 80 | `0x34deec` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34deec` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34deec` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x34deec` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x34deec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x34deec` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x34deec` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x34deec` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x34def0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 89 | `0x34def0` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34def0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x34def0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x34def0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x34def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4)` | Store value to memory address |
| 94 | `0x34def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 95 | `0x34def4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34def4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34def4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x34def4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x34def4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x34def4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000398, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x34def4` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x34def4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x34def8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 104 | `0x34def8` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x34def8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x34def8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x34def8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x34defc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x34defc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 110 | `0x34defc` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34defc` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34defc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x34defc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x34defc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003a8, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x34defc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100003b0, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x34defc` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x34defc` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x34df00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 119 | `0x34df00` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x34df00` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x34df00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x34df00` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x34df04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 124 | `0x34df04` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x34df04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x34df08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x34df08` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| fVar3 | (register, 0x50a0, 4) | ? | — | 60 | 124 | 64 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 24 | 76 | 52 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 218 | 265 | 47 |
| fVar2 | (register, 0x5080, 4) | ? | — | 18 | 97 | 79 |
| fVar7 | (register, 0x5220, 4) | ? | — | 36 | 81 | 45 |
| fVar8 | (register, 0x5240, 4) | ? | — | 42 | 107 | 65 |
| fVar5 | (register, 0x50e0, 4) | ? | — | 30 | 102 | 72 |
| fVar6 | (register, 0x5200, 4) | ? | — | 66 | 129 | 63 |
| fVar11 | (register, 0x5280, 4) | ? | — | 54 | 112 | 58 |
| fVar12 | (register, 0x5280, 4) | ? | — | 118 | 139 | 21 |
| fVar9 | (register, 0x5260, 4) | ? | — | 48 | 86 | 38 |
| fVar10 | (register, 0x5260, 4) | ? | — | 92 | 134 | 42 |
| x | (register, 0x5000, 4) | ? | — | 71 | 86 | 15 |
| y | (register, 0x5020, 4) | ? | — | 97 | 112 | 15 |
| z | (register, 0x5040, 4) | ? | — | 124 | 139 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLfloat float | 1 |
| y | typedef GLfloat float | 1 |
| z | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 60

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34de74 | — |
| stmt_0 | StmtNode | load | 0x34de84 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34de84 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34de84 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34de8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34de8c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000008, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_10 | StmtNode | load | 0x34de90 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x34de90 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34de90 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34de90 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34de90 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34de90 | 10 |
| expr_21 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34de90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100000e0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x34de94 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x34de94 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34de94 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34de94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34de94 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000310, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34de94 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34de94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100000f0, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34de94 | 19 |
| expr_39 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000100, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x34de98 | 20 |
| expr_41 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x34de98 | 21 |
| expr_43 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34de98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34de98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34de98 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34de98 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000328, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34de98 | 26 |
| expr_53 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34de98 | 27 |
| expr_55 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x34de9c | 28 |
| expr_57 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x34de9c | 29 |
| expr_59 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34de9c | 30 |
| expr_61 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34de9c | 31 |
| expr_63 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34de9c | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34de9c | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34de9c | 34 |
| expr_69 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34de9c | 35 |
| expr_71 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x34dea0 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34dea0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34dea0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34dea0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x34dea4 | 40 |
| expr_81 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34dea4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34dea4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000348, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34dea4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34dea8 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34deac | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34deb0 | 46 |
| expr_93 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34deb4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | load | 0x34deb8 | 48 |
| expr_97 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34deb8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34deb8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000350, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34deb8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34debc | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34dec0 | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34dec4 | 54 |
| expr_109 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34dec8 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | load | 0x34decc | 56 |
| expr_113 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34decc | 57 |
| expr_115 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34decc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000358, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34decc | 59 |
| expr_119 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34ded4 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34ded8 | 61 |
| expr_123 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34dedc | 62 |
| expr_125 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34dee0 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5280, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | store | 0x34dee4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | store | 0x34dee4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34dee4 | 66 |
| expr_133 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x91, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34dee4 | 67 |
| expr_135 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x93, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34dee4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34dee4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34dee4 | 70 |
| expr_141 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34dee4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000190, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34dee4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | store | 0x34dee8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34dee8 | 74 |
| expr_149 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x95, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34dee8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34dee8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34dee8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | store | 0x34deec | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x34deec | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34deec | 80 |
| expr_161 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x97, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34deec | 81 |
| expr_163 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x99, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34deec | 82 |
| expr_165 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34deec | 83 |
| expr_167 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x34deec | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34deec | 85 |
| expr_171 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34deec | 86 |
| expr_173 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34deec | 87 |
| expr_175 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | store | 0x34def0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34def0 | 89 |
| expr_179 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x9b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34def0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34def0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34def0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | store | 0x34def4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | — | — |
| stmt_188 | StmtNode | store | 0x34def4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34def4 | 95 |
| expr_191 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x9d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34def4 | 96 |
| expr_193 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34def4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34def4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x34def4 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000390, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34def4 | 100 |
| expr_201 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000398, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34def4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34def4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100001f8, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | store | 0x34def8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34def8 | 104 |
| expr_209 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34def8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000208, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x34def8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34def8 | 107 |
| expr_215 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x34defc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | store | 0x34defc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34defc | 110 |
| expr_221 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34defc | 111 |
| expr_223 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34defc | 112 |
| expr_225 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34defc | 113 |
| expr_227 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34defc | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a8, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x34defc | 115 |
| expr_231 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003b0, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34defc | 116 |
| expr_233 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34defc | 117 |
| expr_235 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | store | 0x34df00 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x34df00 | 119 |
| expr_239 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xa7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x34df00 | 120 |
| expr_241 | ExprNode | (unique, 0x10000238, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x34df00 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b8, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x34df00 | 122 |
| expr_245 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x34df04 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x34df04 | 124 |
| expr_249 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xaa, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34df04 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_252 | StmtNode | return | 0x34df08 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x34df08 | 127 |
| expr_255 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34de84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x34de84 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x34de84 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 3 | 0x34de8c | (unique, 0x10000008, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 4 | 0x34de8c | (register, 0x4040, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 5 | 0x34de90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 6 | 0x34de90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x34de90 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x34de90 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x34de90 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x34de90 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 4)) | (unique, 0x10000300, 8) | (unique, 0x100000d8, 8), (const, 0x0, 4) | inferred |
| 11 | 0x34de90 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 4)) | (unique, 0x10000308, 8) | (unique, 0x100000e0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x34de94 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x34de94 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x34de94 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x34de94 | (unique, 0x10000100, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x34de94 | (unique, 0xef00, 8) = ptradd((unique, 0x10000310, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000310, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 17 | 0x34de94 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 18 | 0x34de94 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 4)) | (unique, 0x10000310, 8) | (unique, 0x100000f0, 8), (const, 0x0, 4) | inferred |
| 19 | 0x34de94 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 4)) | (unique, 0x10000318, 8) | (unique, 0x10000100, 8), (const, 0x0, 4) | inferred |
| 20 | 0x34de98 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x34de98 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x34de98 | (unique, 0x10000110, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x34de98 | (unique, 0x10000120, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x34de98 | (unique, 0xef00, 8) = ptradd((unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x34de98 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000328, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000328, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 26 | 0x34de98 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 4)) | (unique, 0x10000320, 8) | (unique, 0x10000110, 8), (const, 0x0, 4) | inferred |
| 27 | 0x34de98 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 4)) | (unique, 0x10000328, 8) | (unique, 0x10000120, 8), (const, 0x0, 4) | inferred |
| 28 | 0x34de9c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x34de9c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x34de9c | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x34de9c | (unique, 0x10000140, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x34de9c | (unique, 0xef00, 8) = ptradd((unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 33 | 0x34de9c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 34 | 0x34de9c | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 4)) | (unique, 0x10000330, 8) | (unique, 0x10000130, 8), (const, 0x0, 4) | inferred |
| 35 | 0x34de9c | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 4)) | (unique, 0x10000338, 8) | (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 36 | 0x34dea0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x34dea0 | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x34dea0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x34dea0 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 4)) | (unique, 0x10000340, 8) | (unique, 0x10000150, 8), (const, 0x0, 4) | inferred |
| 40 | 0x34dea4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x34dea4 | (unique, 0x10000160, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x34dea4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000348, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000348, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 43 | 0x34dea4 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 4)) | (unique, 0x10000348, 8) | (unique, 0x10000160, 8), (const, 0x0, 4) | inferred |
| 44 | 0x34dea8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x34deac | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x34deb0 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x34deb4 | (register, 0x5000, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x34deb8 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x34deb8 | (unique, 0x10000170, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x34deb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000350, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000350, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 51 | 0x34deb8 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 4)) | (unique, 0x10000350, 8) | (unique, 0x10000170, 8), (const, 0x0, 4) | inferred |
| 52 | 0x34debc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x34dec0 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x34dec4 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x34dec8 | (register, 0x5020, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x34decc | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x34decc | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x34decc | (unique, 0xc000, 8) = ptradd((unique, 0x10000358, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 59 | 0x34decc | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 4)) | (unique, 0x10000358, 8) | (unique, 0x10000180, 8), (const, 0x0, 4) | inferred |
| 60 | 0x34ded4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x34ded8 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x34dedc | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x34dee0 | (register, 0x5040, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x34dee4 | *((unique, 0x10000360, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x5060, 4) | exact |
| 65 | 0x34dee4 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 66 | 0x34dee4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x91, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x91, 4) | inferred |
| 67 | 0x34dee4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x93, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x93, 4) | inferred |
| 68 | 0x34dee4 | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x34dee4 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x34dee4 | (unique, 0x282500, 8) = ptradd((unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 71 | 0x34dee4 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 4)) | (unique, 0x10000360, 8) | (unique, 0x10000190, 8), (const, 0x0, 4) | inferred |
| 72 | 0x34dee4 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 4)) | (unique, 0x10000368, 8) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 73 | 0x34dee8 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 74 | 0x34dee8 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x95, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x95, 4) | inferred |
| 75 | 0x34dee8 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x34dee8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 77 | 0x34dee8 | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 78 | 0x34deec | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 79 | 0x34deec | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 80 | 0x34deec | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x97, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x97, 4) | inferred |
| 81 | 0x34deec | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x99, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x99, 4) | inferred |
| 82 | 0x34deec | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x34deec | (unique, 0x100001c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x34deec | (unique, 0xef00, 8) = ptradd((unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 85 | 0x34deec | (unique, 0x282500, 8) = ptradd((unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 86 | 0x34deec | (unique, 0x10000378, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 87 | 0x34deec | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 4)) | (unique, 0x10000380, 8) | (unique, 0x100001c8, 8), (const, 0x0, 4) | inferred |
| 88 | 0x34def0 | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 89 | 0x34def0 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x9b, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x9b, 4) | inferred |
| 90 | 0x34def0 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x34def0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000388, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 92 | 0x34def0 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 93 | 0x34def4 | *((unique, 0xef00, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | exact |
| 94 | 0x34def4 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 95 | 0x34def4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x9d, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x9d, 4) | inferred |
| 96 | 0x34def4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x9f, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x9f, 4) | inferred |
| 97 | 0x34def4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x34def4 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x34def4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000390, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000390, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 100 | 0x34def4 | (unique, 0x282500, 8) = ptradd((unique, 0x10000398, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000398, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 101 | 0x34def4 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 4)) | (unique, 0x10000390, 8) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 102 | 0x34def4 | (unique, 0x10000398, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 103 | 0x34def8 | *((unique, 0xc000, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | exact |
| 104 | 0x34def8 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa1, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa1, 4) | inferred |
| 105 | 0x34def8 | (unique, 0x10000208, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x34def8 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a0, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 107 | 0x34def8 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 108 | 0x34defc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 109 | 0x34defc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 110 | 0x34defc | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa3, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa3, 4) | inferred |
| 111 | 0x34defc | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa5, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa5, 4) | inferred |
| 112 | 0x34defc | (unique, 0x10000218, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x34defc | (unique, 0x10000228, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x34defc | (unique, 0xef00, 8) = ptradd((unique, 0x100003a8, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a8, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 115 | 0x34defc | (unique, 0x282500, 8) = ptradd((unique, 0x100003b0, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b0, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 116 | 0x34defc | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 8) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 117 | 0x34defc | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 4)) | (unique, 0x100003b0, 8) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 118 | 0x34df00 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 119 | 0x34df00 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xa7, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xa7, 4) | inferred |
| 120 | 0x34df00 | (unique, 0x10000238, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x34df00 | (unique, 0xc000, 8) = ptradd((unique, 0x100003b8, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 122 | 0x34df00 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x100003b8, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 123 | 0x34df04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 124 | 0x34df04 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xaa, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xaa, 4) | inferred |
| 125 | 0x34df04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 126 | 0x34df08 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x34df08 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34de74\n0x34df08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34de74 | 0x34df08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34de74\n0x34df0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34de74 | 0x34df0b | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLfloat float |
| parameter | y | typedef GLfloat float |
| parameter | z | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000360, 8) |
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
    emu_glScalef["emu_glScalef"]
    emu_glScalef_caller["emu_glScalef"]
    emu_glScalef_caller --> emu_glScalef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glScalef` | `—` | `0x323780` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c70` | — | — | DATA | No | Yes |
| `0x32378c` | emu_glScalef | — | COMPUTED_CALL | Yes | Yes |
| `0x867640` | — | — | INDIRECTION | No | Yes |
| `0x88a5d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glScalef | — | DATA | Yes | Yes |
