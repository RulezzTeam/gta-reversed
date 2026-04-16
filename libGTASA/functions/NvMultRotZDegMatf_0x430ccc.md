# Function: `NvMultRotZDegMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430ccc` |
| **Signature** | `void NvMultRotZDegMatf(GLfloat[4] * r, GLfloat[4] * m, GLfloat degrees)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x430ccc` .. `0x430d9b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:1003
DWARF DIE: 24c794
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430ccc
 * Signature: void NvMultRotZDegMatf(GLfloat[4] * r, GLfloat[4] * m, GLfloat degrees)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: undefined8 | undefined8
 */

/* nv_matrix.cpp:1003
   DWARF DIE: 24c794
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvMultRotZDegMatf(GLfloat (*r) [4],GLfloat (*m) [4],GLfloat degrees)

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
  
                    /* Begin: inline void NvMultRotZRadMatf(GLfloat[4] * result, GLfloat[4] * m,
                       GLfloat radians)
                       Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???]
                       Unresolved local var: GLfloat[4][4] r@[???] */
  fVar6 = sinf(degrees * 0.017453292);
  fVar7 = cosf(degrees * 0.017453292);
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
  r[2][0] = m[2][0];
  *(undefined8 *)(r[2] + 1) = uVar4;
  r[2][3] = GVar1;
  r[3][0] = GVar2;
  *(undefined8 *)(r[3] + 1) = uVar5;
  (*r)[0] = fVar6 * fVar10 + fVar8 * fVar7;
  (*r)[1] = fVar6 * fVar11 + fVar9 * fVar7;
  (*r)[2] = fVar6 * fVar14 + fVar12 * fVar7;
  (*r)[3] = fVar6 * fVar15 + fVar13 * fVar7;
  r[1][0] = fVar7 * fVar10 - fVar8 * fVar6;
  r[1][1] = fVar7 * fVar11 - fVar9 * fVar6;
  r[1][2] = fVar7 * fVar14 - fVar12 * fVar6;
  r[1][3] = fVar7 * fVar15 - fVar13 * fVar6;
  r[3][3] = GVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430cec` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1 | `0x430cf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2 | `0x430d00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x430d04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 4 | `0x430d04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x430d04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x430d04` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x430d04` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x430d04` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x430d04` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x430d08` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x430d08` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x430d08` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x430d08` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x430d08` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x430d08` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x430d08` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x430d08` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x430d0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 19 | `0x430d0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x430d0c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x430d0c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x430d0c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x430d10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x430d10` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x430d10` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x430d10` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x430d10` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x430d10` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x430d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 30 | `0x430d14` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x430d14` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x430d18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 33 | `0x430d18` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x430d18` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x430d18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x430d18` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x430d1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x430d1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 39 | `0x430d1c` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x430d1c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x430d1c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x430d1c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x47f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x430d1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x430d20` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 45 | `0x430d20` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x430d20` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x430d20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x430d20` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x430d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x430d24` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x430d24` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x430d24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x430d28` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 54 | `0x430d2c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 55 | `0x430d30` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 56 | `0x430d34` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 57 | `0x430d38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x430d38` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x430d3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x430d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x430d40` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x430d44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x430d48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x430d48` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x430d4c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x430d50` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x430d54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x430d54` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x430d58` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 70 | `0x430d58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 71 | `0x430d5c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 72 | `0x430d5c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 73 | `0x430d60` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 74 | `0x430d60` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 75 | `0x430d64` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 76 | `0x430d64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 77 | `0x430d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x430d68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x430d68` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x430d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8)` | Store value to memory address |
| 81 | `0x430d6c` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x430d6c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x430d6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x430d6c` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 85 | `0x430d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 86 | `0x430d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 87 | `0x430d70` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x430d70` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x430d70` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x430d70` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x430d70` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x430d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4060, 8)` | Store value to memory address |
| 93 | `0x430d74` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x430d74` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x430d74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x430d74` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 97 | `0x430d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5220, 4)` | Store value to memory address |
| 98 | `0x430d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 99 | `0x430d78` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x430d78` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x430d78` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x430d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4)` | Store value to memory address |
| 103 | `0x430d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 104 | `0x430d7c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x430d7c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x430d7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x430d7c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x430d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x430d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 110 | `0x430d80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x430d80` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x430d80` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x430d80` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x430d80` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x430d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 116 | `0x430d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 117 | `0x430d84` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x430d84` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x430d84` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x430d84` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x430d84` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x430d84` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x430d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x430d88` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x430d88` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x430d88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x430d98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x50a0, 4) | ? | — | 87 | 152 | 65 |
| fVar11 | (register, 0x5080, 4) | ? | — | 57 | 170 | 113 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 63 | 176 | 113 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 93 | 162 | 69 |
| fVar15 | (register, 0x5200, 4) | ? | — | 69 | 182 | 113 |
| r | (register, 0x4000, 8) | ? | — | 529 | 560 | 31 |
| m | (register, 0x4008, 8) | ? | — | 495 | 526 | 31 |
| degrees | (register, 0x5000, 4) | ? | — | 32 | 32 | 0 |
| GVar2 | (unique, 0x48000, 4) | ? | — | 107 | 198 | 91 |
| GVar1 | (unique, 0x47c00, 4) | ? | — | 104 | 196 | 92 |
| uVar4 | (register, 0x4048, 8) | ? | — | 102 | 192 | 90 |
| GVar3 | (unique, 0x48f00, 4) | ? | — | 114 | 219 | 105 |
| fVar6 | (register, 0x5000, 4) | ? | — | 41 | 157 | 116 |
| uVar5 | (register, 0x4060, 8) | ? | — | 112 | 201 | 89 |
| fVar8 | (register, 0x5020, 4) | ? | — | 75 | 138 | 63 |
| fVar7 | (register, 0x5000, 4) | ? | — | 49 | 182 | 133 |
| fVar10 | (register, 0x5060, 4) | ? | — | 51 | 164 | 113 |
| fVar9 | (register, 0x5040, 4) | ? | — | 81 | 145 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| degrees | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 81

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430ccc | — |
| stmt_0 | StmtNode | assignment | 0x430cec | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_2 | StmtNode | call | 0x430cf4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_4 | StmtNode | call | 0x430d00 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | load | 0x430d04 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x430d04 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x430d04 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x430d04 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430d04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x430d04 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x430d04 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x430d08 | 10 |
| expr_21 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x430d08 | 11 |
| expr_23 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x430d08 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430d08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430d08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430d08 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430d08 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x430d08 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x430d0c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_38 | StmtNode | load | 0x430d0c | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430d0c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430d0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430d0c | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x430d10 | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x430d10 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430d10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430d10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x430d10 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x430d10 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x430d14 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430d14 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430d14 | 31 |
| expr_63 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x430d18 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430d18 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x430d18 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430d18 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430d18 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x430d1c | 37 |
| expr_75 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x430d1c | 38 |
| expr_77 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x430d1c | 39 |
| expr_79 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x430d1c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430d1c | 41 |
| expr_83 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x430d1c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x47f00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x430d1c | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x430d20 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430d20 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430d20 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430d20 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x430d20 | 48 |
| expr_97 | ExprNode | (unique, 0x100002da, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x430d24 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430d24 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430d24 | 51 |
| expr_103 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x430d24 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x430d28 | 53 |
| expr_107 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x430d2c | 54 |
| expr_109 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x430d30 | 55 |
| expr_111 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x430d34 | 56 |
| expr_113 | ExprNode | (register, 0x5280, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x430d38 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x430d38 | 58 |
| expr_117 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x430d3c | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x430d40 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x430d40 | 61 |
| expr_123 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x430d44 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x430d48 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x430d48 | 64 |
| expr_129 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x430d4c | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x430d50 | 66 |
| expr_133 | ExprNode | (register, 0x52a0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x430d54 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x430d54 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x430d58 | 69 |
| expr_139 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x430d58 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x430d5c | 71 |
| expr_143 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x430d5c | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x430d60 | 73 |
| expr_147 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x430d60 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x430d64 | 75 |
| expr_151 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x430d64 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x52a0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x430d68 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x430d68 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x430d68 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x430d6c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x430d6c | 81 |
| expr_163 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x430d6c | 82 |
| expr_165 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x430d6c | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x430d6c | 84 |
| expr_169 | ExprNode | (unique, 0x100002e2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | store | 0x430d70 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x430d70 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x48000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x430d70 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x430d70 | 88 |
| expr_177 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x430d70 | 89 |
| expr_179 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x430d70 | 90 |
| expr_181 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x430d70 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x430d74 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4060, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x430d74 | 93 |
| expr_187 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x430d74 | 94 |
| expr_189 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x430d74 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x430d74 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | store | 0x430d78 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5220, 4) | — | — |
| stmt_196 | StmtNode | store | 0x430d78 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x430d78 | 99 |
| expr_199 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x430d78 | 100 |
| expr_201 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x430d78 | 101 |
| expr_203 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x430d7c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | — | — |
| stmt_206 | StmtNode | store | 0x430d7c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x430d7c | 104 |
| expr_209 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x430d7c | 105 |
| expr_211 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x430d7c | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x430d7c | 107 |
| expr_215 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x430d80 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | store | 0x430d80 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x430d80 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x430d80 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x430d80 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x430d80 | 113 |
| expr_227 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x430d80 | 114 |
| expr_229 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | store | 0x430d84 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | store | 0x430d84 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x430d84 | 117 |
| expr_235 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x430d84 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x430d84 | 119 |
| expr_239 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x430d84 | 120 |
| expr_241 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x430d84 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x430d84 | 122 |
| expr_245 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | store | 0x430d88 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x430d88 | 124 |
| expr_249 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x430d88 | 125 |
| expr_251 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x430d88 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | return | 0x430d98 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430cec | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 1 | 0x430cf4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 2 | 0x430d00 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x430d04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 4 | 0x430d04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x430d04 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 6 | 0x430d04 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x430d04 | (unique, 0x10000022, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x430d04 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 9 | 0x430d04 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x430d08 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x430d08 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x430d08 | (unique, 0x1000003a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x430d08 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x430d08 | (unique, 0x10000052, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x430d08 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 16 | 0x430d08 | (unique, 0xef00, 8) = ptradd((unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000042, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 17 | 0x430d08 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 18 | 0x430d0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 19 | 0x430d0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x430d0c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x430d0c | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x430d0c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x430d10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x430d10 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x430d10 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x430d10 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x430d10 | (unique, 0xef00, 8) = ptradd((unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x430d10 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 29 | 0x430d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 30 | 0x430d14 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 31 | 0x430d14 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x430d18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 33 | 0x430d18 | (unique, 0x100000b2, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x430d18 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x430d18 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ba, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 36 | 0x430d18 | (unique, 0x100002d2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d2, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x430d1c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x430d1c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 39 | 0x430d1c | (unique, 0x100000ca, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 40 | 0x430d1c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 41 | 0x430d1c | (unique, 0x47f00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x430d1c | (unique, 0x100000ea, 8) = ptrsub((unique, 0x47f00, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x47f00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x430d1c | (unique, 0xef00, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 44 | 0x430d20 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 45 | 0x430d20 | (unique, 0x100000f2, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x430d20 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 47 | 0x430d20 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 48 | 0x430d20 | (unique, 0x100002da, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002da, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x430d24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x430d24 | (unique, 0x1000010a, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 51 | 0x430d24 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x430d24 | (unique, 0xc000, 8) = ptradd((unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 53 | 0x430d28 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x430d2c | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x430d30 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 56 | 0x430d34 | (register, 0x5280, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 57 | 0x430d38 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x430d38 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x430d3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x430d40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x430d40 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x430d44 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x430d48 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x430d48 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x430d4c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x430d50 | (register, 0x52a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x430d54 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x430d54 | (register, 0x50c0, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x430d58 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x430d58 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x430d5c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x430d5c | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x430d60 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 74 | 0x430d60 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 75 | 0x430d64 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 76 | 0x430d64 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52a0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x52a0, 4) | inferred |
| 77 | 0x430d68 | *((unique, 0x1000012a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x430d68 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 79 | 0x430d68 | (unique, 0x1000012a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x430d6c | *((unique, 0x100002e2, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8) | exact |
| 81 | 0x430d6c | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 82 | 0x430d6c | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 83 | 0x430d6c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x430d6c | (unique, 0x100002e2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e2, 8) | (unique, 0xcb00, 8) | inferred |
| 85 | 0x430d70 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 86 | 0x430d70 | *((unique, 0x1000016a, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x48000, 4) | exact |
| 87 | 0x430d70 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 88 | 0x430d70 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x430d70 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 90 | 0x430d70 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x430d70 | (unique, 0xef00, 8) = ptradd((unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 92 | 0x430d74 | *((unique, 0x100002ea, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4060, 8) | exact |
| 93 | 0x430d74 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 94 | 0x430d74 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 95 | 0x430d74 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 96 | 0x430d74 | (unique, 0x100002ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ea, 8) | (unique, 0xcb00, 8) | inferred |
| 97 | 0x430d78 | *((unique, 0x1000018a, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5220, 4) | exact |
| 98 | 0x430d78 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 99 | 0x430d78 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x430d78 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x430d78 | (unique, 0x282500, 8) = ptradd((unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 102 | 0x430d7c | *((unique, 0xef00, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | exact |
| 103 | 0x430d7c | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 104 | 0x430d7c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x430d7c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x430d7c | (unique, 0xef00, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 107 | 0x430d7c | (unique, 0x282500, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 108 | 0x430d80 | *((unique, 0x100001ca, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | exact |
| 109 | 0x430d80 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 110 | 0x430d80 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 111 | 0x430d80 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 112 | 0x430d80 | (unique, 0x100001d2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 113 | 0x430d80 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 114 | 0x430d80 | (unique, 0x282500, 8) = ptradd((unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 115 | 0x430d84 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 116 | 0x430d84 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 117 | 0x430d84 | (unique, 0x100001ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 118 | 0x430d84 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 119 | 0x430d84 | (unique, 0x10000202, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x430d84 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 121 | 0x430d84 | (unique, 0xef00, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 122 | 0x430d84 | (unique, 0x282500, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 123 | 0x430d88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x430d88 | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 125 | 0x430d88 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x430d88 | (unique, 0xc000, 8) = ptradd((unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 127 | 0x430d98 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x430ccc\n0x430d98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430ccc | 0x430d98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430ccc\n0x430d9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430ccc | 0x430d9b | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | m | GLfloat[4] * |
| parameter | degrees | typedef GLfloat khronos_float_t |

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
    NvMultRotZDegMatf["NvMultRotZDegMatf"]
    sinf_callee["sinf"]
    NvMultRotZDegMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvMultRotZDegMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430cf4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430d00` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da88` | — | — | INDIRECTION | No | Yes |
| `0x8a3ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvMultRotZDegMatf | — | WRITE | Yes | Yes |
