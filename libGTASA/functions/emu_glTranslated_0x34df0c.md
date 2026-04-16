# Function: `emu_glTranslated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34df0c` |
| **Signature** | `void emu_glTranslated(GLdouble x, GLdouble y, GLdouble z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x34df0c` .. `0x34dfa7` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:179
DWARF DIE: 4870f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34df0c
 * Signature: void emu_glTranslated(GLdouble x, GLdouble y, GLdouble z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: float | float
 */

/* EmuMatrices.cpp:179
   DWARF DIE: 4870f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glTranslated(GLdouble x,GLdouble y,GLdouble z)

{
  RQMatrix *pRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Begin: inline void emu_glTranslatef(GLfloat x, GLfloat y, GLfloat z) */
  fVar3 = (float)y;
  fVar2 = (float)x;
  fVar4 = (float)z;
                    /* Begin: inline void Translate3D(RQMatrix * this, float x, float y, float z) */
  pRVar1 = curStack->mat + curStack->curDepth;
  fVar5 = (pRVar1->field_0).arr[4];
  fVar6 = (pRVar1->field_0).arr[5];
  fVar7 = (pRVar1->field_0).arr[6];
  fVar8 = (pRVar1->field_0).arr[7];
  pRVar1->dirty = true;
  (pRVar1->field_0).arr[0xc] =
       (pRVar1->field_0).arr[0xc] +
       fVar5 * fVar3 + fVar2 * (pRVar1->field_0).arr[0] + fVar4 * (pRVar1->field_0).arr[8];
  (pRVar1->field_0).arr[0xd] =
       (pRVar1->field_0).arr[0xd] +
       fVar6 * fVar3 + fVar2 * (pRVar1->field_0).arr[1] + fVar4 * (pRVar1->field_0).arr[9];
  (pRVar1->field_0).arr[0xe] =
       (pRVar1->field_0).arr[0xe] +
       fVar7 * fVar3 + fVar2 * (pRVar1->field_0).arr[2] + fVar4 * (pRVar1->field_0).arr[10];
  (pRVar1->field_0).arr[0xf] =
       (pRVar1->field_0).arr[0xf] +
       fVar8 * fVar3 + fVar2 * (pRVar1->field_0).arr[3] + fVar4 * (pRVar1->field_0).arr[0xb];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34df18` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 1 | `0x34df1c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2 | `0x34df24` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 3 | `0x34df28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x34df28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x34df28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x34df30` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x34df30` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000020, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34df34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x34df34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x34df34` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x34df34` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x34df34` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x34df34` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b8, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x34df34` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x34df34` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x34df38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x34df38` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x34df38` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x34df38` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x34df38` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x34df38` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x34df38` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x34df38` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x34df40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x34df40` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34df40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x34df44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x34df48` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x34df4c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x34df50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x34df54` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 32 | `0x34df54` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x34df54` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x34df54` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x34df54` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x34df54` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x34df54` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x34df58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 39 | `0x34df58` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x34df5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 41 | `0x34df5c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x34df60` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x34df60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x34df60` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x34df60` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x34df60` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002e0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x34df60` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x34df60` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x34df60` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x34df64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 51 | `0x34df64` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x34df68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 53 | `0x34df68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x34df6c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x34df6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x34df6c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x34df6c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x34df6c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x34df6c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f8, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x34df6c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x34df6c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x34df70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 63 | `0x34df70` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x34df74` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 65 | `0x34df74` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x34df74` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x34df74` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x34df74` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000300, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x34df74` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000308, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x34df74` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x34df74` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x34df78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x34df78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x34df7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 75 | `0x34df7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x34df80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 77 | `0x34df80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x34df84` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 79 | `0x34df84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x34df84` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x34df84` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x34df84` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000310, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x34df84` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000318, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x34df84` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x34df84` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x34df88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 87 | `0x34df8c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x34df8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x34df8c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x34df8c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x34df8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000320, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x34df8c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x34df8c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x34df8c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x34df90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 96 | `0x34df94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 97 | `0x34df94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 98 | `0x34df94` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34df94` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34df94` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x34df94` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x34df94` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x34df94` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x34df94` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x34df94` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x34df98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 107 | `0x34df9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 108 | `0x34dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 109 | `0x34dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x34dfa0` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34dfa0` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34dfa0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x34dfa0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x34dfa0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000340, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x34dfa0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000348, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x34dfa0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x34dfa0` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x34dfa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x34dfa4` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 8) | ? | — | 9 | 9 | 0 |
| y | (register, 0x5020, 8) | ? | — | 4 | 4 | 0 |
| z | (register, 0x5040, 8) | ? | — | 16 | 16 | 0 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 235 | 274 | 39 |
| fVar2 | (register, 0x5000, 4) | ? | — | 9 | 104 | 95 |
| fVar3 | (register, 0x5020, 4) | ? | — | 4 | 69 | 65 |
| fVar4 | (register, 0x5040, 4) | ? | — | 16 | 136 | 120 |
| fVar5 | (register, 0x5060, 4) | ? | — | 27 | 54 | 27 |
| fVar6 | (register, 0x5080, 4) | ? | — | 33 | 59 | 26 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 39 | 64 | 25 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 45 | 69 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLdouble double | 1 |
| y | typedef GLdouble double | 1 |
| z | typedef GLdouble double | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 48

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34df0c | — |
| stmt_0 | StmtNode | assignment | 0x34df18 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34df1c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34df24 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x34df28 | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34df28 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34df28 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34df30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34df30 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_16 | StmtNode | load | 0x34df34 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x34df34 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34df34 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34df34 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34df34 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34df34 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b8, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34df34 | 14 |
| expr_29 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34df34 | 15 |
| expr_31 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100000e8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x34df38 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x34df38 | 17 |
| expr_35 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34df38 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34df38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34df38 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34df38 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34df38 | 22 |
| expr_45 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34df38 | 23 |
| expr_47 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x34df40 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x34df40 | 25 |
| expr_51 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34df40 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34df44 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34df48 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34df4c | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34df50 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | load | 0x34df54 | 31 |
| expr_63 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x34df54 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34df54 | 33 |
| expr_67 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34df54 | 34 |
| expr_69 | ExprNode | (unique, 0x10000128, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34df54 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34df54 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34df54 | 37 |
| expr_75 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34df58 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34df58 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34df5c | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34df5c | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | load | 0x34df60 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x34df60 | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34df60 | 44 |
| expr_89 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34df60 | 45 |
| expr_91 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34df60 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002e0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x34df60 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34df60 | 48 |
| expr_97 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34df60 | 49 |
| expr_99 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34df64 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34df64 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34df68 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34df68 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | load | 0x34df6c | 54 |
| expr_109 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x34df6c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34df6c | 56 |
| expr_113 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34df6c | 57 |
| expr_115 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34df6c | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002f0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34df6c | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f8, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34df6c | 60 |
| expr_121 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34df6c | 61 |
| expr_123 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000168, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34df70 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34df70 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | load | 0x34df74 | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x34df74 | 65 |
| expr_131 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34df74 | 66 |
| expr_133 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34df74 | 67 |
| expr_135 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34df74 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000300, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34df74 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000308, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34df74 | 70 |
| expr_141 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000178, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34df74 | 71 |
| expr_143 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000188, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34df78 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34df78 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34df7c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34df7c | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34df80 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34df80 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | load | 0x34df84 | 78 |
| expr_157 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_158 | StmtNode | load | 0x34df84 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34df84 | 80 |
| expr_161 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x34df84 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34df84 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000310, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34df84 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000318, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x34df84 | 84 |
| expr_169 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34df84 | 85 |
| expr_171 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34df88 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_174 | StmtNode | load | 0x34df8c | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x34df8c | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34df8c | 89 |
| expr_179 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34df8c | 90 |
| expr_181 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34df8c | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000320, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34df8c | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34df8c | 93 |
| expr_187 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34df8c | 94 |
| expr_189 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34df90 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | store | 0x34df94 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | store | 0x34df94 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34df94 | 98 |
| expr_197 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xad, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34df94 | 99 |
| expr_199 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xaf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34df94 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34df94 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x34df94 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x34df94 | 103 |
| expr_207 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34df94 | 104 |
| expr_209 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34df94 | 105 |
| expr_211 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34df98 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34df9c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x34dfa0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | store | 0x34dfa0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34dfa0 | 110 |
| expr_221 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xbb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34dfa0 | 111 |
| expr_223 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xbd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34dfa0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34dfa0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000208, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34dfa0 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000340, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x34dfa0 | 115 |
| expr_231 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000348, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34dfa0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100001f8, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34dfa0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | return | 0x34dfa4 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x34dfa4 | 119 |
| expr_239 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34df18 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 1 | 0x34df1c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 2 | 0x34df24 | (register, 0x5040, 4) = float2float((register, 0x5040, 8)) | (register, 0x5040, 4) | (register, 0x5040, 8) | inferred |
| 3 | 0x34df28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x34df28 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x34df28 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 6 | 0x34df30 | (unique, 0x10000020, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 7 | 0x34df30 | (register, 0x4040, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x10000020, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 8 | 0x34df34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x34df34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x34df34 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x34df34 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x34df34 | (unique, 0xef00, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 13 | 0x34df34 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b8, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 14 | 0x34df34 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 4)) | (unique, 0x100002b0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 4) | inferred |
| 15 | 0x34df34 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 4)) | (unique, 0x100002b8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x34df38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x34df38 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x34df38 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x34df38 | (unique, 0x10000108, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x34df38 | (unique, 0xef00, 8) = ptradd((unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 21 | 0x34df38 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 22 | 0x34df38 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 4)) | (unique, 0x100002c0, 8) | (unique, 0x100000f8, 8), (const, 0x0, 4) | inferred |
| 23 | 0x34df38 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 4)) | (unique, 0x100002c8, 8) | (unique, 0x10000108, 8), (const, 0x0, 4) | inferred |
| 24 | 0x34df40 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x34df40 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x35, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x35, 4) | inferred |
| 26 | 0x34df40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 27 | 0x34df44 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x34df48 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x34df4c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x34df50 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x34df54 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 32 | 0x34df54 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x34df54 | (unique, 0x10000120, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x34df54 | (unique, 0x10000128, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34df54 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 36 | 0x34df54 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 4)) | (unique, 0x100002d0, 8) | (unique, 0x10000120, 8), (const, 0x0, 4) | inferred |
| 37 | 0x34df54 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 4)) | (unique, 0x100002d8, 8) | (unique, 0x10000128, 8), (const, 0x0, 4) | inferred |
| 38 | 0x34df58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 39 | 0x34df58 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x34df5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 41 | 0x34df5c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x34df60 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x34df60 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x34df60 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x34df60 | (unique, 0x10000148, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x34df60 | (unique, 0xef00, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002e0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 47 | 0x34df60 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 48 | 0x34df60 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 4)) | (unique, 0x100002e0, 8) | (unique, 0x10000138, 8), (const, 0x0, 4) | inferred |
| 49 | 0x34df60 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 4)) | (unique, 0x100002e8, 8) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 50 | 0x34df64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 51 | 0x34df64 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x34df68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x34df68 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x34df6c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x34df6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x34df6c | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x34df6c | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x34df6c | (unique, 0xef00, 8) = ptradd((unique, 0x100002f0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x34df6c | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f8, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 60 | 0x34df6c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 4)) | (unique, 0x100002f0, 8) | (unique, 0x10000158, 8), (const, 0x0, 4) | inferred |
| 61 | 0x34df6c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 4)) | (unique, 0x100002f8, 8) | (unique, 0x10000168, 8), (const, 0x0, 4) | inferred |
| 62 | 0x34df70 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 63 | 0x34df70 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x34df74 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 65 | 0x34df74 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x34df74 | (unique, 0x10000178, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x34df74 | (unique, 0x10000188, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x34df74 | (unique, 0xef00, 8) = ptradd((unique, 0x10000300, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000300, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 69 | 0x34df74 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000308, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000308, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 70 | 0x34df74 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 4)) | (unique, 0x10000300, 8) | (unique, 0x10000178, 8), (const, 0x0, 4) | inferred |
| 71 | 0x34df74 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 4)) | (unique, 0x10000308, 8) | (unique, 0x10000188, 8), (const, 0x0, 4) | inferred |
| 72 | 0x34df78 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x34df78 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x34df7c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 75 | 0x34df7c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x34df80 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 77 | 0x34df80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x34df84 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 79 | 0x34df84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x34df84 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x34df84 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x34df84 | (unique, 0xef00, 8) = ptradd((unique, 0x10000310, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000310, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 83 | 0x34df84 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000318, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000318, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 84 | 0x34df84 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 4)) | (unique, 0x10000310, 8) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 85 | 0x34df84 | (unique, 0x10000318, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x10000318, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 86 | 0x34df88 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 87 | 0x34df8c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x34df8c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x34df8c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x34df8c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x34df8c | (unique, 0xef00, 8) = ptradd((unique, 0x10000320, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000320, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 92 | 0x34df8c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 93 | 0x34df8c | (unique, 0x10000320, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 4)) | (unique, 0x10000320, 8) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 94 | 0x34df8c | (unique, 0x10000328, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 4)) | (unique, 0x10000328, 8) | (unique, 0x100001c8, 8), (const, 0x0, 4) | inferred |
| 95 | 0x34df90 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x34df94 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 97 | 0x34df94 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 98 | 0x34df94 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xad, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xad, 4) | inferred |
| 99 | 0x34df94 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xaf, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xaf, 4) | inferred |
| 100 | 0x34df94 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x34df94 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x34df94 | (unique, 0xef00, 8) = ptradd((unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000330, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 103 | 0x34df94 | (unique, 0x282500, 8) = ptradd((unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000338, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 104 | 0x34df94 | (unique, 0x10000330, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 4)) | (unique, 0x10000330, 8) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 105 | 0x34df94 | (unique, 0x10000338, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 4)) | (unique, 0x10000338, 8) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 106 | 0x34df98 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 107 | 0x34df9c | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x34dfa0 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 109 | 0x34dfa0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 110 | 0x34dfa0 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xbb, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xbb, 4) | inferred |
| 111 | 0x34dfa0 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xbd, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xbd, 4) | inferred |
| 112 | 0x34dfa0 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x34dfa0 | (unique, 0x10000208, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x34dfa0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000340, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000340, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 115 | 0x34dfa0 | (unique, 0x282500, 8) = ptradd((unique, 0x10000348, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000348, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 116 | 0x34dfa0 | (unique, 0x10000340, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 4)) | (unique, 0x10000340, 8) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 117 | 0x34dfa0 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 4)) | (unique, 0x10000348, 8) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 118 | 0x34dfa4 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x34dfa4 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34df0c\n0x34dfa4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34df0c | 0x34dfa4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34df0c\n0x34dfa7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34df0c | 0x34dfa7 | 39 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTranslated["emu_glTranslated"]
    emu_glTranslated_caller["emu_glTranslated"]
    emu_glTranslated_caller --> emu_glTranslated
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glTranslated` | `—` | `0x3313b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a88` | — | — | DATA | No | Yes |
| `0x3313bc` | emu_glTranslated | — | COMPUTED_CALL | Yes | Yes |
| `0x867648` | — | — | INDIRECTION | No | Yes |
| `0x88a5e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glTranslated | — | DATA | Yes | Yes |
