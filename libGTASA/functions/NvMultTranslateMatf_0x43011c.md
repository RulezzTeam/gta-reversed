# Function: `NvMultTranslateMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43011c` |
| **Signature** | `void NvMultTranslateMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x43011c` .. `0x4301cf` |

## Function Metadata

**Comment:**

nv_matrix.cpp:583
DWARF DIE: 24bd60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43011c
 * Signature: void NvMultTranslateMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:583
   DWARF DIE: 24bd60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvMultTranslateMatf(GLfloat (*result) [4],GLfloat (*m) [4],GLfloat x,GLfloat y,GLfloat z)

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
  
                    /* Unresolved local var: GLfloat[4][4] r@[???] */
  fVar1 = m[1][0];
  fVar7 = m[1][1];
  fVar2 = m[1][2];
  fVar8 = m[1][3];
  fVar3 = (*m)[0];
  fVar9 = (*m)[1];
  fVar4 = (*m)[2];
  fVar10 = (*m)[3];
  fVar5 = m[2][0];
  fVar11 = m[2][1];
  fVar6 = m[2][2];
  fVar12 = m[2][3];
  fVar13 = m[3][0];
  fVar14 = m[3][1];
  fVar15 = m[3][2];
  fVar16 = m[3][3];
                    /* Begin: inline void NvCopyMatf(GLfloat[4] * dest, GLfloat[4] * source) */
  result[1][0] = fVar1;
  result[1][1] = fVar7;
  result[1][2] = fVar2;
  result[1][3] = fVar8;
  (*result)[0] = fVar3;
  (*result)[1] = fVar9;
  (*result)[2] = fVar4;
  (*result)[3] = fVar10;
  result[2][0] = fVar5;
  result[2][1] = fVar11;
  result[2][2] = fVar6;
  result[2][3] = fVar12;
  result[3][0] = fVar13 + fVar1 * y + x * fVar3 + z * fVar5;
  result[3][1] = fVar14 + fVar7 * y + x * fVar9 + z * fVar11;
  result[3][2] = fVar15 + fVar2 * y + x * fVar4 + z * fVar6;
  result[3][3] = fVar16 + fVar8 * y + x * fVar10 + z * fVar12;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43011c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x43011c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x43011c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x43011c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43011c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x43011c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43011c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x430120` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x430120` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x430120` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x430120` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x430120` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x430120` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x430120` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x430120` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x430124` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 16 | `0x430124` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x430124` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x430124` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x430124` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x430128` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x430128` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 22 | `0x430128` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x430128` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x430128` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x430128` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x43013c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 27 | `0x43013c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 28 | `0x43013c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x43013c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43013c` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x43013c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43013c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x430140` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x47c00, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x430144` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(unique, 0x48000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x430148` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x47c00, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 36 | `0x43014c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x48000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 37 | `0x430154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | Floating-point multiplication |
| 38 | `0x430154` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x43015c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x43015c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 41 | `0x43015c` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x43015c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x43015c` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x43015c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x43015c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x43015c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x430160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x48000, 4)` | Floating-point multiplication |
| 48 | `0x430160` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x430168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | Floating-point multiplication |
| 50 | `0x430168` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x430170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x48000, 4)` | Floating-point multiplication |
| 52 | `0x430170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x430178` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 54 | `0x430178` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x430178` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x430178` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x430178` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x430178` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x430178` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x43017c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 61 | `0x43017c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x43017c` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x43017c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x43017c` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x43017c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43017c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x43017c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x430180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x47c00, 4)` | Floating-point multiplication |
| 69 | `0x430180` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x430188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x48000, 4)` | Floating-point multiplication |
| 71 | `0x430188` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x430190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x47c00, 4)` | Floating-point multiplication |
| 73 | `0x430190` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x430198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x48000, 4)` | Floating-point multiplication |
| 75 | `0x430198` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x43019c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 77 | `0x4301a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 78 | `0x4301a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 79 | `0x4301a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 80 | `0x4301ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 81 | `0x4301ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 82 | `0x4301ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4301ac` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4301ac` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4301ac` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4301ac` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4301b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 88 | `0x4301b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 89 | `0x4301b0` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4301b0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4301b0` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4301b0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4301b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4301b0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4301b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 96 | `0x4301b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 97 | `0x4301b4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4301b4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4301b4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4301b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 101 | `0x4301b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 102 | `0x4301b8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4301b8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4301b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4301b8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4301bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 107 | `0x4301bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 108 | `0x4301bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4301bc` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4301bc` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4301bc` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4301bc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4301c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 114 | `0x4301c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 115 | `0x4301c0` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4301c0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4301c0` | **PTRADD** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4301c0` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4301c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000200, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4301c0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000218, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4301c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (register, 0x5020, 4)` | Store value to memory address |
| 122 | `0x4301c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 123 | `0x4301c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4301c4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4301c4` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4301c4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4301c4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000240, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4301c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 129 | `0x4301c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x4301c8` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4301c8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4301c8` | **PTRADD** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4301c8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4301c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4301c8` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000270, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4301cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x48000, 4) | ? | — | 4 | 193 | 189 |
| fVar8 | (unique, 0x48000, 4) | ? | — | 12 | 199 | 187 |
| fVar5 | (unique, 0x47c00, 4) | ? | — | 53 | 215 | 162 |
| result | (register, 0x4000, 8) | ? | — | 322 | 359 | 37 |
| fVar6 | (unique, 0x47c00, 4) | ? | — | 93 | 221 | 128 |
| m | (register, 0x4008, 8) | ? | — | 282 | 319 | 37 |
| fVar3 | (unique, 0x47c00, 4) | ? | — | 17 | 203 | 186 |
| x | (register, 0x5000, 4) | ? | — | 85 | 114 | 29 |
| fVar4 | (unique, 0x47c00, 4) | ? | — | 25 | 209 | 184 |
| y | (register, 0x5020, 4) | ? | — | 60 | 75 | 15 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 1 | 191 | 190 |
| z | (register, 0x5040, 4) | ? | — | 145 | 166 | 21 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 9 | 197 | 188 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 134 | 178 | 44 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 140 | 183 | 43 |
| fVar13 | (register, 0x5060, 4) | ? | — | 122 | 168 | 46 |
| fVar14 | (register, 0x5080, 4) | ? | — | 128 | 173 | 45 |
| fVar11 | (unique, 0x48000, 4) | ? | — | 56 | 217 | 161 |
| fVar12 | (unique, 0x48000, 4) | ? | — | 96 | 223 | 127 |
| fVar9 | (unique, 0x48000, 4) | ? | — | 20 | 205 | 185 |
| fVar10 | (unique, 0x48000, 4) | ? | — | 28 | 211 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| x | typedef GLfloat khronos_float_t | 1 |
| y | typedef GLfloat khronos_float_t | 1 |
| z | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 88

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43011c | — |
| stmt_0 | StmtNode | load | 0x43011c | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x43011c | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43011c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43011c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43011c | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43011c | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43011c | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x430120 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x430120 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x430120 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x430120 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x430120 | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x430120 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430120 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430120 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x430124 | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_32 | StmtNode | load | 0x430124 | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x430124 | 17 |
| expr_35 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x430124 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x430124 | 19 |
| expr_39 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x430128 | 20 |
| expr_41 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x430128 | 21 |
| expr_43 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430128 | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x430128 | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x430128 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430128 | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43013c | 26 |
| expr_53 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_54 | StmtNode | load | 0x43013c | 27 |
| expr_55 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43013c | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43013c | 29 |
| expr_59 | ExprNode | (unique, 0x10000098, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43013c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43013c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43013c | 32 |
| expr_65 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430140 | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (unique, 0x47c00, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x430144 | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (unique, 0x48000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x430148 | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (unique, 0x47c00, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43014c | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (unique, 0x48000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x430154 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x430154 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | load | 0x43015c | 39 |
| expr_79 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x43015c | 40 |
| expr_81 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43015c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43015c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43015c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43015c | 44 |
| expr_89 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43015c | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43015c | 46 |
| expr_93 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430160 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x48000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x430160 | 48 |
| expr_97 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x430168 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x430168 | 50 |
| expr_101 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x430170 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x48000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x430170 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | load | 0x430178 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x430178 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x430178 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430178 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x430178 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430178 | 58 |
| expr_117 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x430178 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x43017c | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_122 | StmtNode | load | 0x43017c | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43017c | 62 |
| expr_125 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43017c | 63 |
| expr_127 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43017c | 64 |
| expr_129 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43017c | 65 |
| expr_131 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43017c | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43017c | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x430180 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x47c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x430180 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x430188 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x48000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x430188 | 71 |
| expr_143 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x430190 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x47c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x430190 | 73 |
| expr_147 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x430198 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x48000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x430198 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x43019c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4301a0 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4301a4 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4301a8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | store | 0x4301ac | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x47c00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x4301ac | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4301ac | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4301ac | 83 |
| expr_167 | ExprNode | (unique, 0x10000148, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4301ac | 84 |
| expr_169 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4301ac | 85 |
| expr_171 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4301ac | 86 |
| expr_173 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4301b0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_176 | StmtNode | store | 0x4301b0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4301b0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4301b0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4301b0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4301b0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4301b0 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4301b0 | 94 |
| expr_189 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4301b4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x47c00, 4) | — | — |
| stmt_192 | StmtNode | store | 0x4301b4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4301b4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4301b4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4301b4 | 99 |
| expr_199 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x4301b8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_202 | StmtNode | store | 0x4301b8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4301b8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4301b8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4301b8 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4301b8 | 105 |
| expr_211 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4301bc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x47c00, 4) | — | — |
| stmt_214 | StmtNode | store | 0x4301bc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4301bc | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4301bc | 109 |
| expr_219 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4301bc | 110 |
| expr_221 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4301bc | 111 |
| expr_223 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4301bc | 112 |
| expr_225 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x4301c0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_228 | StmtNode | store | 0x4301c0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4301c0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4301c0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4301c0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4301c0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4301c0 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000200, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4301c0 | 120 |
| expr_241 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000218, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | store | 0x4301c4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | store | 0x4301c4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4301c4 | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4301c4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000230, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4301c4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4301c4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4301c4 | 127 |
| expr_255 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000240, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4301c8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | store | 0x4301c8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4301c8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4301c8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4301c8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4301c8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4301c8 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4301c8 | 135 |
| expr_271 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000270, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | return | 0x4301cc | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43011c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x43011c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x43011c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 3 | 0x43011c | (unique, 0x10000008, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43011c | (unique, 0x10000010, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x43011c | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x43011c | (unique, 0x47f00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x430120 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x430120 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x430120 | (unique, 0x10000028, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x430120 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 11 | 0x430120 | (unique, 0x10000040, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x430120 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x430120 | (unique, 0xef00, 8) = ptradd((unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x430120 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 15 | 0x430124 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 16 | 0x430124 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x430124 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x430124 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x430124 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x430128 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x430128 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 22 | 0x430128 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x430128 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x430128 | (unique, 0xef00, 8) = ptradd((unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 25 | 0x430128 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 26 | 0x43013c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 27 | 0x43013c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 28 | 0x43013c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 29 | 0x43013c | (unique, 0x10000098, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43013c | (unique, 0x100000a0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 31 | 0x43013c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x43013c | (unique, 0x47f00, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x430140 | (register, 0x50e0, 4) = float_mult((unique, 0x47c00, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (unique, 0x47c00, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x430144 | (register, 0x5200, 4) = float_mult((unique, 0x48000, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (unique, 0x48000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x430148 | (register, 0x5220, 4) = float_mult((unique, 0x47c00, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (unique, 0x47c00, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x43014c | (register, 0x5020, 4) = float_mult((unique, 0x48000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x48000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x430154 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x47c00, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x47c00, 4) | inferred |
| 38 | 0x430154 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x43015c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x43015c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 41 | 0x43015c | (unique, 0x100000b8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x43015c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x43015c | (unique, 0x100000d0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x43015c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x43015c | (unique, 0xef00, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 46 | 0x43015c | (unique, 0x47f00, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 47 | 0x430160 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x48000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x48000, 4) | inferred |
| 48 | 0x430160 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x430168 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x47c00, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x47c00, 4) | inferred |
| 50 | 0x430168 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x430170 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x48000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x48000, 4) | inferred |
| 52 | 0x430170 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x430178 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 54 | 0x430178 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x430178 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 56 | 0x430178 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x430178 | (unique, 0x100000f8, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 58 | 0x430178 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x430178 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x43017c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 61 | 0x43017c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x43017c | (unique, 0x10000110, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x43017c | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 64 | 0x43017c | (unique, 0x10000128, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 65 | 0x43017c | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 66 | 0x43017c | (unique, 0xef00, 8) = ptradd((unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 67 | 0x43017c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 68 | 0x430180 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x47c00, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x47c00, 4) | inferred |
| 69 | 0x430180 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x430188 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x48000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x48000, 4) | inferred |
| 71 | 0x430188 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x430190 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x47c00, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x47c00, 4) | inferred |
| 73 | 0x430190 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x430198 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x48000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x48000, 4) | inferred |
| 75 | 0x430198 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x43019c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x4301a0 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 78 | 0x4301a4 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 79 | 0x4301a8 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x4301ac | *((unique, 0x10000148, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x47c00, 4) | exact |
| 81 | 0x4301ac | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 82 | 0x4301ac | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 83 | 0x4301ac | (unique, 0x10000148, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4301ac | (unique, 0x10000150, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 85 | 0x4301ac | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4301ac | (unique, 0x73e00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 87 | 0x4301b0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 88 | 0x4301b0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 89 | 0x4301b0 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x4301b0 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4301b0 | (unique, 0x10000180, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x4301b0 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4301b0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4301b0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4301b4 | *((unique, 0x10000198, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x47c00, 4) | exact |
| 96 | 0x4301b4 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 97 | 0x4301b4 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4301b4 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4301b4 | (unique, 0x73e00, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 100 | 0x4301b8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 101 | 0x4301b8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 102 | 0x4301b8 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4301b8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4301b8 | (unique, 0xef00, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 105 | 0x4301b8 | (unique, 0x73e00, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4301bc | *((unique, 0x100001d8, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x47c00, 4) | exact |
| 107 | 0x4301bc | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 108 | 0x4301bc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 109 | 0x4301bc | (unique, 0x100001d8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4301bc | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 111 | 0x4301bc | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4301bc | (unique, 0x73e00, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 113 | 0x4301c0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 114 | 0x4301c0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 115 | 0x4301c0 | (unique, 0x100001f8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 116 | 0x4301c0 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4301c0 | (unique, 0x10000210, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 118 | 0x4301c0 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4301c0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000200, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000200, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x4301c0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000218, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000218, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4301c4 | *((unique, 0x10000230, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (register, 0x5020, 4) | exact |
| 122 | 0x4301c4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 123 | 0x4301c4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 124 | 0x4301c4 | (unique, 0x10000230, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4301c4 | (unique, 0x10000238, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 126 | 0x4301c4 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4301c4 | (unique, 0x282500, 8) = ptradd((unique, 0x10000240, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000240, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4301c8 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 129 | 0x4301c8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 130 | 0x4301c8 | (unique, 0x10000250, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 131 | 0x4301c8 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4301c8 | (unique, 0x10000268, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 133 | 0x4301c8 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4301c8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 135 | 0x4301c8 | (unique, 0x282500, 8) = ptradd((unique, 0x10000270, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000270, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 136 | 0x4301cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43011c\n0x4301cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43011c | 0x4301cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43011c\n0x4301cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43011c | 0x4301cf | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | result | GLfloat[4] * |
| parameter | m | GLfloat[4] * |
| parameter | x | typedef GLfloat khronos_float_t |
| parameter | y | typedef GLfloat khronos_float_t |
| parameter | z | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da08` | — | — | INDIRECTION | No | Yes |
| `0x8a3a70` | — | — | DATA | No | Yes |
