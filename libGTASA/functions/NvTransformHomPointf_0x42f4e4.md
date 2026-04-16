# Function: `NvTransformHomPointf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f4e4` |
| **Signature** | `void NvTransformHomPointf(GLfloat * r, GLfloat[4] * m, GLfloat * a)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x42f4e4` .. `0x42f597` |

## Function Metadata

**Comment:**

nv_matrix.cpp:124
DWARF DIE: 24b92f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f4e4
 * Signature: void NvTransformHomPointf(GLfloat * r, GLfloat[4] * m, GLfloat * a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat * | GLfloat
 * TYPE: GLfloat[4] * | GLfloat[4
 */

/* nv_matrix.cpp:124
   DWARF DIE: 24b92f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvTransformHomPointf(GLfloat *r,GLfloat (*m) [4],GLfloat *a)

{
  *r = m[1][0] * a[1] + *a * (*m)[0] + a[2] * m[2][0] + a[3] * m[3][0];
  r[1] = m[1][1] * a[1] + *a * (*m)[1] + a[2] * m[2][1] + a[3] * m[3][1];
  r[2] = m[1][2] * a[1] + *a * (*m)[2] + a[2] * m[2][2] + a[3] * m[3][2];
  r[3] = m[1][3] * a[1] + *a * (*m)[3] + a[2] * m[2][3] + a[3] * m[3][3];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f4e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x42f4e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x42f4e4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x42f4e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 4 | `0x42f4e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x42f4e8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x42f4ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 7 | `0x42f4ec` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x42f4f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 9 | `0x42f4f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x42f4f0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x42f4f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x42f4f4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x42f4f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x42f4f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x42f4f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 16 | `0x42f4f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x42f4f8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x42f4fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x42f500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x42f500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x42f504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 22 | `0x42f504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x42f508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 24 | `0x42f508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x42f50c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x42f510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x42f510` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x42f510` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x42f510` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x42f514` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 31 | `0x42f514` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x42f514` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x42f518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x42f518` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x42f518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x42f51c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x42f51c` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x42f51c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x42f51c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x42f520` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 41 | `0x42f520` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x42f520` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x42f520` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x42f524` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x42f524` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x42f524` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x42f524` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x42f528` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x42f52c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x42f52c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x42f530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 52 | `0x42f530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x42f534` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 54 | `0x42f534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x42f538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x42f538` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x42f53c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x42f53c` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x42f53c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x42f53c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x42f540` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 62 | `0x42f540` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x42f540` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x42f544` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x42f544` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x42f544` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x42f548` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x42f548` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x42f548` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x42f548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x42f54c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 72 | `0x42f54c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x42f54c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x42f54c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x42f550` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x42f550` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x42f550` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x42f550` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x42f554` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 80 | `0x42f558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x42f558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x42f55c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 83 | `0x42f55c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x42f560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 85 | `0x42f560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x42f564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x42f564` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x42f568` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x42f568` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x42f568` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x42f568` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x42f56c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 93 | `0x42f56c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x42f56c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x42f570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x42f570` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x42f570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x42f574` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x42f574` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x42f574` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x42f574` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x42f578` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 103 | `0x42f578` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 104 | `0x42f578` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x42f578` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x42f57c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x42f57c` | **PTRADD** | `(unique, 0x10000198, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x42f57c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x42f57c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x42f580` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 111 | `0x42f584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x42f584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x42f588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 114 | `0x42f588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x42f58c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 116 | `0x42f58c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x42f590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x42f590` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x42f594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| r | (register, 0x4000, 8) | ? | — | 60 | 300 | 240 |
| m | (register, 0x4008, 8) | ? | — | 246 | 297 | 51 |
| a | (register, 0x4010, 8) | ? | — | 7 | 296 | 289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat * | 1 |
| m | GLfloat[4] * | 1 |
| a | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 36

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f4e4 | — |
| stmt_0 | StmtNode | load | 0x42f4e4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42f4e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f4e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x42f4e8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | load | 0x42f4e8 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42f4e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x42f4ec | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42f4ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x42f4f0 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42f4f0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42f4f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x42f4f4 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x42f4f4 | 12 |
| expr_25 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x42f4f4 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42f4f4 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x42f4f8 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x42f4f8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x42f4f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42f4fc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42f500 | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x42f500 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x42f504 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42f504 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42f508 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42f508 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | store | 0x42f50c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x42f510 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x42f510 | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42f510 | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42f510 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x42f514 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | load | 0x42f514 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42f514 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x42f518 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42f518 | 34 |
| expr_69 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x42f518 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x42f51c | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42f51c | 37 |
| expr_75 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42f51c | 38 |
| expr_77 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42f51c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x42f520 | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_82 | StmtNode | load | 0x42f520 | 41 |
| expr_83 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x42f520 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x42f520 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x42f524 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42f524 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42f524 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42f524 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x42f528 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42f52c | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42f52c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x42f530 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42f530 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x42f534 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x42f534 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | store | 0x42f538 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x42f538 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x42f53c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42f53c | 58 |
| expr_117 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x42f53c | 59 |
| expr_119 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x42f53c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x42f540 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | load | 0x42f540 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x42f540 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x42f544 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x42f544 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42f544 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x42f548 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x42f548 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x42f548 | 69 |
| expr_139 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x42f548 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x42f54c | 71 |
| expr_143 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x42f54c | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x42f54c | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x42f54c | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x42f550 | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x42f550 | 76 |
| expr_153 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42f550 | 77 |
| expr_155 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x42f550 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x42f554 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42f558 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x42f558 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x42f55c | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x42f55c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x42f560 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x42f560 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | store | 0x42f564 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x42f564 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x42f568 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x42f568 | 89 |
| expr_179 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x42f568 | 90 |
| expr_181 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x42f568 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x42f56c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | load | 0x42f56c | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x42f56c | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x42f570 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x42f570 | 96 |
| expr_193 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x42f570 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x42f574 | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x42f574 | 99 |
| expr_199 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x42f574 | 100 |
| expr_201 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x42f574 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x42f578 | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | load | 0x42f578 | 103 |
| expr_207 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x42f578 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x42f578 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x42f57c | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x42f57c | 107 |
| expr_215 | ExprNode | (unique, 0x10000198, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x42f57c | 108 |
| expr_217 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x42f57c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x42f580 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42f584 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x42f584 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x42f588 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42f588 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42f58c | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42f58c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | store | 0x42f590 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42f590 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | return | 0x42f594 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f4e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x42f4e4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x42f4e4 | (unique, 0x10000008, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x42f4e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 4 | 0x42f4e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x42f4e8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x42f4ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 7 | 0x42f4ec | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x42f4f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 9 | 0x42f4f0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 10 | 0x42f4f0 | (unique, 0x10000028, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x42f4f4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x42f4f4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x42f4f4 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x42f4f4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 15 | 0x42f4f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 16 | 0x42f4f8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x42f4f8 | (unique, 0x10000048, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x42f4fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x42f500 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x42f500 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x42f504 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x42f504 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x42f508 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 24 | 0x42f508 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x42f50c | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 26 | 0x42f510 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x42f510 | (unique, 0x10000050, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x42f510 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x42f510 | (unique, 0xc000, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x42f514 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 31 | 0x42f514 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x42f514 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x42f518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x42f518 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x42f518 | (unique, 0xc000, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 36 | 0x42f51c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x42f51c | (unique, 0x10000080, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 38 | 0x42f51c | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 39 | 0x42f51c | (unique, 0xc000, 8) = ptradd((unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x42f520 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 41 | 0x42f520 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x42f520 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 43 | 0x42f520 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 44 | 0x42f524 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x42f524 | (unique, 0x100000a8, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x42f524 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x42f524 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 48 | 0x42f528 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x42f52c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x42f52c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x42f530 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x42f530 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x42f534 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x42f534 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x42f538 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x42f538 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x42f53c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x42f53c | (unique, 0x100000c8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x42f53c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x42f53c | (unique, 0xc000, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x42f540 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 62 | 0x42f540 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x42f540 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 64 | 0x42f544 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x42f544 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x42f544 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 67 | 0x42f548 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x42f548 | (unique, 0x100000f8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 69 | 0x42f548 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x42f548 | (unique, 0xc000, 8) = ptradd((unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 71 | 0x42f54c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 72 | 0x42f54c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x42f54c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 74 | 0x42f54c | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 75 | 0x42f550 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x42f550 | (unique, 0x10000120, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 77 | 0x42f550 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 78 | 0x42f550 | (unique, 0xc000, 8) = ptradd((unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 79 | 0x42f554 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x42f558 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x42f558 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x42f55c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x42f55c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x42f560 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 85 | 0x42f560 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x42f564 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 87 | 0x42f564 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 88 | 0x42f568 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x42f568 | (unique, 0x10000140, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x42f568 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 91 | 0x42f568 | (unique, 0xc000, 8) = ptradd((unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 92 | 0x42f56c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 93 | 0x42f56c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x42f56c | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x42f570 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x42f570 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x42f570 | (unique, 0xc000, 8) = ptradd((unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 98 | 0x42f574 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x42f574 | (unique, 0x10000170, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x42f574 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 101 | 0x42f574 | (unique, 0xc000, 8) = ptradd((unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 102 | 0x42f578 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 103 | 0x42f578 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 104 | 0x42f578 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 105 | 0x42f578 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 106 | 0x42f57c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x42f57c | (unique, 0x10000198, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000198, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 108 | 0x42f57c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 109 | 0x42f57c | (unique, 0xc000, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 110 | 0x42f580 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 111 | 0x42f584 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x42f584 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x42f588 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 114 | 0x42f588 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x42f58c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 116 | 0x42f58c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x42f590 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x42f590 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 119 | 0x42f594 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f4e4\n0x42f594"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f4e4 | 0x42f594 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f4e4\n0x42f597"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f4e4 | 0x42f597 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat * |
| parameter | m | GLfloat[4] * |
| parameter | a | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d9d8` | — | — | INDIRECTION | No | Yes |
| `0x8a39b0` | — | — | DATA | No | Yes |
