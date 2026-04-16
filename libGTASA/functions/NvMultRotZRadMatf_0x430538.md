# Function: `NvMultRotZRadMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430538` |
| **Signature** | `void NvMultRotZRadMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat radians)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x430538` .. `0x4305fb` |

## Function Metadata

**Comment:**

nv_matrix.cpp:824
DWARF DIE: 24c05b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430538
 * Signature: void NvMultRotZRadMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat radians)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: undefined8 | undefined8
 */

/* nv_matrix.cpp:824
   DWARF DIE: 24c05b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvMultRotZRadMatf(GLfloat (*result) [4],GLfloat (*m) [4],GLfloat radians)

{
  GLfloat GVar1;
  GLfloat GVar2;
  GLfloat GVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  
                    /* Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???]
                       Unresolved local var: GLfloat[4][4] r@[???] */
  fVar6 = sinf(radians);
  fVar7 = cosf(radians);
  fVar10 = m[1][0];
  fVar11 = m[1][1];
  fVar14 = m[1][2];
  fVar15 = m[1][3];
  fVar8 = (*m)[0];
  fVar9 = (*m)[1];
  fVar12 = (*m)[2];
  fVar13 = (*m)[3];
  uVar4 = *(undefined8 *)(m[2] + 1);
  GVar1 = m[2][3];
  GVar2 = m[3][0];
  uVar5 = *(undefined8 *)(m[3] + 1);
  GVar3 = m[3][3];
                    /* Begin: inline void NvCopyMatf(GLfloat[4] * dest, GLfloat[4] * source) */
  result[2][0] = m[2][0];
  *(undefined8 *)(result[2] + 1) = uVar4;
  result[2][3] = GVar1;
  result[3][0] = GVar2;
  *(undefined8 *)(result[3] + 1) = uVar5;
  (*result)[0] = fVar6 * fVar10 + fVar8 * fVar7;
  (*result)[1] = fVar6 * fVar11 + fVar9 * fVar7;
  (*result)[2] = fVar6 * fVar14 + fVar12 * fVar7;
  (*result)[3] = fVar6 * fVar15 + fVar13 * fVar7;
  result[1][0] = fVar7 * fVar10 - fVar8 * fVar6;
  result[1][1] = fVar7 * fVar11 - fVar9 * fVar6;
  result[1][2] = fVar7 * fVar14 - fVar12 * fVar6;
  result[1][3] = fVar7 * fVar15 - fVar13 * fVar6;
  result[3][3] = GVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430554` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x430560` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x430564` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 3 | `0x430564` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x430564` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x430564` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x430564` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x430564` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x430564` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x430568` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x430568` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x430568` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x430568` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x430568` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x430568` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x430568` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x430568` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x43056c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 18 | `0x43056c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x43056c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43056c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43056c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x430570` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x430570` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x430570` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x430570` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x430570` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x430570` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x430574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 29 | `0x430574` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x430574` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x430578` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 32 | `0x430578` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x430578` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x430578` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x430578` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x43057c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x43057c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 38 | `0x43057c` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x43057c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x43057c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x43057c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x47f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43057c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x430580` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 44 | `0x430580` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x430580` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x430580` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x430580` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x430584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x430584` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x430584` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x430584` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x430588` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 53 | `0x43058c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 54 | `0x430590` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 55 | `0x430594` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 56 | `0x430598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x430598` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x43059c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x4305a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x4305a0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x4305a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x4305a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x4305a8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x4305ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x4305b0` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x4305b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x4305b4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x4305b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x4305b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 70 | `0x4305bc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 71 | `0x4305bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 72 | `0x4305c0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 73 | `0x4305c0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 74 | `0x4305c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 75 | `0x4305c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 76 | `0x4305c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x4305c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4305c8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4305cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8)` | Store value to memory address |
| 80 | `0x4305cc` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4305cc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4305cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4305cc` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 84 | `0x4305d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 85 | `0x4305d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 86 | `0x4305d0` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4305d0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4305d0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4305d0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4305d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4305d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4060, 8)` | Store value to memory address |
| 92 | `0x4305d4` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4305d4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4305d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4305d4` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 96 | `0x4305d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5220, 4)` | Store value to memory address |
| 97 | `0x4305d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 98 | `0x4305d8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4305d8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4305d8` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4305dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4)` | Store value to memory address |
| 102 | `0x4305dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 103 | `0x4305dc` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4305dc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4305dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4305dc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4305e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4)` | Store value to memory address |
| 108 | `0x4305e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 109 | `0x4305e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4305e0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4305e0` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4305e0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4305e0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4305e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 115 | `0x4305e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 116 | `0x4305e4` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4305e4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4305e4` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4305e4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4305e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4305e4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4305e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 123 | `0x4305e8` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4305e8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4305e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4305f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5200, 4) | ? | — | 57 | 170 | 113 |
| fVar11 | (register, 0x5080, 4) | ? | — | 45 | 158 | 113 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 75 | 140 | 65 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 81 | 150 | 69 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 51 | 164 | 113 |
| result | (register, 0x4000, 8) | ? | — | 508 | 539 | 31 |
| m | (register, 0x4008, 8) | ? | — | 474 | 505 | 31 |
| radians | (register, 0x5000, 4) | ? | — | 29 | 37 | 8 |
| GVar1 | (unique, 0x47c00, 4) | ? | — | 92 | 184 | 92 |
| GVar2 | (unique, 0x48000, 4) | ? | — | 95 | 186 | 91 |
| fVar7 | (register, 0x5000, 4) | ? | — | 37 | 170 | 133 |
| fVar8 | (register, 0x5020, 4) | ? | — | 63 | 126 | 63 |
| fVar9 | (register, 0x5040, 4) | ? | — | 69 | 133 | 64 |
| fVar10 | (register, 0x5060, 4) | ? | — | 39 | 152 | 113 |
| GVar3 | (unique, 0x48f00, 4) | ? | — | 102 | 207 | 105 |
| uVar4 | (register, 0x4048, 8) | ? | — | 90 | 180 | 90 |
| uVar5 | (register, 0x4060, 8) | ? | — | 100 | 189 | 89 |
| fVar6 | (register, 0x5000, 4) | ? | — | 29 | 145 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| radians | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 82

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430538 | — |
| stmt_0 | StmtNode | call | 0x430554 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x430560 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x430564 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | load | 0x430564 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x430564 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x430564 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x430564 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430564 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x430564 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x430568 | 9 |
| expr_19 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x430568 | 10 |
| expr_21 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x430568 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x430568 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430568 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430568 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430568 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430568 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x43056c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_36 | StmtNode | load | 0x43056c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43056c | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43056c | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43056c | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x430570 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x430570 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x430570 | 24 |
| expr_49 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430570 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430570 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x430570 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x430574 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x430574 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430574 | 30 |
| expr_61 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x430578 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x430578 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430578 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x430578 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430578 | 35 |
| expr_71 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x43057c | 36 |
| expr_73 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x43057c | 37 |
| expr_75 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43057c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43057c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43057c | 40 |
| expr_81 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43057c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x47f00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43057c | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x430580 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430580 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430580 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430580 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430580 | 47 |
| expr_95 | ExprNode | (unique, 0x100002da, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x430584 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x430584 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430584 | 50 |
| expr_101 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430584 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x430588 | 52 |
| expr_105 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43058c | 53 |
| expr_107 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x430590 | 54 |
| expr_109 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x430594 | 55 |
| expr_111 | ExprNode | (register, 0x5280, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x430598 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x430598 | 57 |
| expr_115 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43059c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4305a0 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4305a0 | 60 |
| expr_121 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4305a4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4305a8 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4305a8 | 63 |
| expr_127 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4305ac | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4305b0 | 65 |
| expr_131 | ExprNode | (register, 0x52a0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4305b4 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4305b4 | 67 |
| expr_135 | ExprNode | (register, 0x50c0, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4305b8 | 68 |
| expr_137 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4305b8 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4305bc | 70 |
| expr_141 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4305bc | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4305c0 | 72 |
| expr_145 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4305c0 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4305c4 | 74 |
| expr_149 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4305c4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x52a0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x4305c8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4305c8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4305c8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4305cc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4305cc | 80 |
| expr_161 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4305cc | 81 |
| expr_163 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4305cc | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4305cc | 83 |
| expr_167 | ExprNode | (unique, 0x100002e2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | store | 0x4305d0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x4305d0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x48000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4305d0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4305d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4305d0 | 88 |
| expr_177 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4305d0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4305d0 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x4305d4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4060, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4305d4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4305d4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4305d4 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4305d4 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | store | 0x4305d8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5220, 4) | — | — |
| stmt_194 | StmtNode | store | 0x4305d8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4305d8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4305d8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4305d8 | 100 |
| expr_201 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | store | 0x4305dc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | — | — |
| stmt_204 | StmtNode | store | 0x4305dc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4305dc | 103 |
| expr_207 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4305dc | 104 |
| expr_209 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4305dc | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4305dc | 106 |
| expr_213 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x4305e0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4305e0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4305e0 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4305e0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4305e0 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4305e0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4305e0 | 113 |
| expr_227 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x4305e4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | store | 0x4305e4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4305e4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4305e4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4305e4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4305e4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4305e4 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4305e4 | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x4305e8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4305e8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4305e8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4305e8 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | return | 0x4305f8 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430554 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x430560 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x430564 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 3 | 0x430564 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x430564 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x430564 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x430564 | (unique, 0x10000022, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x430564 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x430564 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x430568 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x430568 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x430568 | (unique, 0x1000003a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x430568 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x430568 | (unique, 0x10000052, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x430568 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 15 | 0x430568 | (unique, 0xef00, 8) = ptradd((unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x430568 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 17 | 0x43056c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 18 | 0x43056c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x43056c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x43056c | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x43056c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x430570 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x430570 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x430570 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x430570 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x430570 | (unique, 0xef00, 8) = ptradd((unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 27 | 0x430570 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x430574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 29 | 0x430574 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x430574 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x430578 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 32 | 0x430578 | (unique, 0x100000b2, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x430578 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x430578 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x430578 | (unique, 0x100002d2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d2, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x43057c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x43057c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 38 | 0x43057c | (unique, 0x100000ca, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x43057c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 40 | 0x43057c | (unique, 0x47f00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x43057c | (unique, 0x100000ea, 8) = ptrsub((unique, 0x47f00, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x47f00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x43057c | (unique, 0xef00, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 43 | 0x430580 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 44 | 0x430580 | (unique, 0x100000f2, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 45 | 0x430580 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x430580 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x430580 | (unique, 0x100002da, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002da, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x430584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x430584 | (unique, 0x1000010a, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 50 | 0x430584 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x430584 | (unique, 0xc000, 8) = ptradd((unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x430588 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x43058c | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x430590 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 55 | 0x430594 | (register, 0x5280, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 56 | 0x430598 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x430598 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x43059c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4305a0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4305a0 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x4305a4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x4305a8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x4305a8 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x4305ac | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x4305b0 | (register, 0x52a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x4305b4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x4305b4 | (register, 0x50c0, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x4305b8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x4305b8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x4305bc | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x4305bc | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x4305c0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 73 | 0x4305c0 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 74 | 0x4305c4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 75 | 0x4305c4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52a0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x52a0, 4) | inferred |
| 76 | 0x4305c8 | *((unique, 0x1000012a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x4305c8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x4305c8 | (unique, 0x1000012a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4305cc | *((unique, 0x100002e2, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8) | exact |
| 80 | 0x4305cc | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 81 | 0x4305cc | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4305cc | (unique, 0xcb00, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4305cc | (unique, 0x100002e2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e2, 8) | (unique, 0xcb00, 8) | inferred |
| 84 | 0x4305d0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 85 | 0x4305d0 | *((unique, 0x1000016a, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x48000, 4) | exact |
| 86 | 0x4305d0 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 87 | 0x4305d0 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4305d0 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 89 | 0x4305d0 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4305d0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 91 | 0x4305d4 | *((unique, 0x100002ea, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4060, 8) | exact |
| 92 | 0x4305d4 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x4305d4 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4305d4 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4305d4 | (unique, 0x100002ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ea, 8) | (unique, 0xcb00, 8) | inferred |
| 96 | 0x4305d8 | *((unique, 0x1000018a, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5220, 4) | exact |
| 97 | 0x4305d8 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 98 | 0x4305d8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4305d8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4305d8 | (unique, 0x282500, 8) = ptradd((unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4305dc | *((unique, 0xef00, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | exact |
| 102 | 0x4305dc | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 103 | 0x4305dc | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4305dc | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4305dc | (unique, 0xef00, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4305dc | (unique, 0x282500, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 107 | 0x4305e0 | *((unique, 0x100001ca, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | exact |
| 108 | 0x4305e0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 109 | 0x4305e0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 110 | 0x4305e0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4305e0 | (unique, 0x100001d2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 112 | 0x4305e0 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4305e0 | (unique, 0x282500, 8) = ptradd((unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 114 | 0x4305e4 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 115 | 0x4305e4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 116 | 0x4305e4 | (unique, 0x100001ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 117 | 0x4305e4 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4305e4 | (unique, 0x10000202, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 119 | 0x4305e4 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4305e4 | (unique, 0xef00, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4305e4 | (unique, 0x282500, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 122 | 0x4305e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 123 | 0x4305e8 | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 124 | 0x4305e8 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4305e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 126 | 0x4305f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430538\n0x4305f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430538 | 0x4305f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430538\n0x4305fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430538 | 0x4305fb | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | result | GLfloat[4] * |
| parameter | m | GLfloat[4] * |
| parameter | radians | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvMultRotZRadMatf["NvMultRotZRadMatf"]
    sinf_callee["sinf"]
    NvMultRotZRadMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvMultRotZRadMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430554` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430560` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da48` | — | — | INDIRECTION | No | Yes |
| `0x8a3b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvMultRotZRadMatf | — | WRITE | Yes | Yes |
