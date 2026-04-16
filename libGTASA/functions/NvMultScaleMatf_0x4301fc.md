# Function: `NvMultScaleMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4301fc` |
| **Signature** | `void NvMultScaleMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4301fc` .. `0x430277` |

## Function Metadata

**Comment:**

nv_matrix.cpp:639
DWARF DIE: 24be53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4301fc
 * Signature: void NvMultScaleMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: GLfloat[4] * | GLfloat[4
 */

/* nv_matrix.cpp:639
   DWARF DIE: 24be53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvMultScaleMatf(GLfloat (*result) [4],GLfloat (*m) [4],GLfloat x,GLfloat y,GLfloat z)

{
  GLfloat GVar1;
  undefined8 uVar2;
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
  
                    /* Unresolved local var: GLfloat[4][4] r@[???] */
  fVar3 = (*m)[0];
  fVar4 = (*m)[1];
  fVar5 = (*m)[2];
  fVar6 = (*m)[3];
  fVar7 = m[1][0];
  fVar8 = m[1][1];
  fVar9 = m[1][2];
  fVar11 = m[1][3];
  fVar13 = m[2][0];
  fVar14 = m[2][1];
  fVar10 = m[2][2];
  fVar12 = m[2][3];
  uVar2 = *(undefined8 *)(m[3] + 1);
  GVar1 = m[3][3];
                    /* Begin: inline void NvCopyMatf(GLfloat[4] * dest, GLfloat[4] * source) */
  result[3][0] = m[3][0];
  *(undefined8 *)(result[3] + 1) = uVar2;
  (*result)[0] = fVar3 * x;
  (*result)[1] = fVar4 * x;
  (*result)[2] = fVar5 * x;
  (*result)[3] = fVar6 * x;
  result[1][0] = fVar7 * y;
  result[1][1] = fVar8 * y;
  result[1][2] = fVar9 * y;
  result[1][3] = fVar11 * y;
  result[2][0] = fVar13 * z;
  result[2][1] = fVar14 * z;
  result[2][2] = fVar10 * z;
  result[2][3] = fVar12 * z;
  result[3][3] = GVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4301fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x4301fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4301fc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4301fc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4301fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x430200` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x430200` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x430200` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x430200` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x430200` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x430200` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x430204` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 12 | `0x430204` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x430204` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x430204` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x430204` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x430204` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x430204` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x430208` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x430208` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x430208` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x430208` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x430208` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x430208` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x430208` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x430208` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x43020c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 27 | `0x43020c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x43020c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x43020c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43020c` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x43020c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43020c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x430210` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x430214` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x430218` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x43021c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x430220` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x430224` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x430228` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x43022c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x430230` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 42 | `0x430230` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x430230` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x430230` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x430230` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x430230` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x430230` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x430230` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x430234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 50 | `0x430234` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x430234` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x430238` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 53 | `0x430238` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x430238` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x430238` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x430238` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x43023c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x43023c` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x43023c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x43023c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430240` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 62 | `0x430244` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x430248` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 64 | `0x43024c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 65 | `0x430250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x430250` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x430250` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x430254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4048, 8)` | Store value to memory address |
| 69 | `0x430254` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x430254` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x430254` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x430254` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x430258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5060, 4)` | Store value to memory address |
| 74 | `0x430258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 75 | `0x430258` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x430258` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x430258` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x43025c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 79 | `0x43025c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x43025c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x43025c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x43025c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x43025c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x430260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 85 | `0x430260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 86 | `0x430260` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x430260` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x430260` | **PTRADD** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x430260` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x430260` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x430264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4)` | Store value to memory address |
| 92 | `0x430264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 93 | `0x430264` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x430264` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x430264` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x430264` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x430264` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x430264` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001d0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x430268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (register, 0x5260, 4)` | Store value to memory address |
| 100 | `0x430268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4)` | Store value to memory address |
| 101 | `0x430268` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x430268` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x430268` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x430268` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x430268` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x43026c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4)` | Store value to memory address |
| 107 | `0x43026c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 108 | `0x43026c` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x43026c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x43026c` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x43026c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x43026c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x43026c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x430270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x430270` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x430270` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x430270` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x430274` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (register, 0x5280, 4) | ? | — | 55 | 125 | 70 |
| fVar13 | (register, 0x5260, 4) | ? | — | 49 | 120 | 71 |
| fVar10 | (register, 0x5220, 4) | ? | — | 101 | 130 | 29 |
| fVar9 | (register, 0x5220, 4) | ? | — | 37 | 90 | 53 |
| fVar12 | (register, 0x5240, 4) | ? | — | 107 | 135 | 28 |
| fVar11 | (register, 0x5240, 4) | ? | — | 43 | 95 | 52 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 19 | 75 | 56 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 13 | 70 | 57 |
| fVar8 | (register, 0x5200, 4) | ? | — | 31 | 85 | 54 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 25 | 80 | 55 |
| uVar2 | (register, 0x4048, 8) | ? | — | 116 | 144 | 28 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 118 | 170 | 52 |
| fVar4 | (register, 0x5080, 4) | ? | — | 7 | 65 | 58 |
| fVar3 | (register, 0x5060, 4) | ? | — | 1 | 60 | 59 |
| result | (register, 0x4000, 8) | ? | — | 214 | 248 | 34 |
| m | (register, 0x4008, 8) | ? | — | 177 | 211 | 34 |
| x | (register, 0x5000, 4) | ? | — | 60 | 75 | 15 |
| y | (register, 0x5020, 4) | ? | — | 80 | 95 | 15 |
| z | (register, 0x5040, 4) | ? | — | 120 | 135 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| x | typedef GLfloat khronos_float_t | 1 |
| y | typedef GLfloat khronos_float_t | 1 |
| z | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 70

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4301fc | — |
| stmt_0 | StmtNode | load | 0x4301fc | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4301fc | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4301fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4301fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4301fc | 4 |
| expr_9 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x430200 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x430200 | 6 |
| expr_13 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430200 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x430200 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x430200 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x430200 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x430204 | 11 |
| expr_23 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x430204 | 12 |
| expr_25 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430204 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430204 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430204 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430204 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x430204 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x430208 | 18 |
| expr_37 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x430208 | 19 |
| expr_39 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430208 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430208 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430208 | 22 |
| expr_45 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x430208 | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x430208 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430208 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43020c | 26 |
| expr_53 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_54 | StmtNode | load | 0x43020c | 27 |
| expr_55 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43020c | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43020c | 29 |
| expr_59 | ExprNode | (unique, 0x10000098, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43020c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43020c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43020c | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430210 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x430214 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x430218 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43021c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x430220 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x430224 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x430228 | 39 |
| expr_79 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43022c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | load | 0x430230 | 41 |
| expr_83 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x430230 | 42 |
| expr_85 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x430230 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430230 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430230 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430230 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430230 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x430230 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x430234 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430234 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430234 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x430238 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x430238 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x430238 | 54 |
| expr_109 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x430238 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430238 | 56 |
| expr_113 | ExprNode | (unique, 0x10000300, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x43023c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43023c | 58 |
| expr_117 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43023c | 59 |
| expr_119 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43023c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x430240 | 61 |
| expr_123 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x430244 | 62 |
| expr_125 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x430248 | 63 |
| expr_127 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43024c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | store | 0x430250 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x430250 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x430250 | 67 |
| expr_135 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x430254 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x430254 | 69 |
| expr_139 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x430254 | 70 |
| expr_141 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x430254 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x430254 | 72 |
| expr_145 | ExprNode | (unique, 0x10000308, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | store | 0x430258 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | store | 0x430258 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x430258 | 75 |
| expr_151 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x430258 | 76 |
| expr_153 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x430258 | 77 |
| expr_155 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x43025c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x43025c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43025c | 80 |
| expr_161 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43025c | 81 |
| expr_163 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43025c | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x43025c | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x430260 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x50c0, 4) | — | — |
| stmt_170 | StmtNode | store | 0x430260 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x430260 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x430260 | 87 |
| expr_175 | ExprNode | (unique, 0x10000190, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x430260 | 88 |
| expr_177 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x430260 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x430260 | 90 |
| expr_181 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x430264 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | — | — |
| stmt_184 | StmtNode | store | 0x430264 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x430264 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x430264 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x430264 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x430264 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x430264 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x430264 | 98 |
| expr_197 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001d0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | store | 0x430268 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (register, 0x5260, 4) | — | — |
| stmt_200 | StmtNode | store | 0x430268 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x430268 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x430268 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x430268 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x430268 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x430268 | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x43026c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | — | — |
| stmt_214 | StmtNode | store | 0x43026c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43026c | 108 |
| expr_217 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43026c | 109 |
| expr_219 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x43026c | 110 |
| expr_221 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x43026c | 111 |
| expr_223 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x43026c | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43026c | 113 |
| expr_227 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x430270 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x430270 | 115 |
| expr_231 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x430270 | 116 |
| expr_233 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x430270 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | return | 0x430274 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4301fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x4301fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4301fc | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4301fc | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4301fc | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x430200 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x430200 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x430200 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x430200 | (unique, 0x10000028, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x430200 | (unique, 0xef00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 10 | 0x430200 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 11 | 0x430204 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 12 | 0x430204 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x430204 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x430204 | (unique, 0x10000040, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x430204 | (unique, 0x10000048, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x430204 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x430204 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x430208 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x430208 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x430208 | (unique, 0x10000060, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x430208 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x430208 | (unique, 0x10000078, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x430208 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 24 | 0x430208 | (unique, 0xef00, 8) = ptradd((unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 25 | 0x430208 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 26 | 0x43020c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 27 | 0x43020c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x43020c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 29 | 0x43020c | (unique, 0x10000098, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43020c | (unique, 0x100000a0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 31 | 0x43020c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x43020c | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x430210 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x430214 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x430218 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x43021c | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x430220 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x430224 | (register, 0x50e0, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x430228 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x43022c | (register, 0x5020, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x430230 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 42 | 0x430230 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x430230 | (unique, 0x100000b8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x430230 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x430230 | (unique, 0x100000d0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 46 | 0x430230 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x430230 | (unique, 0xef00, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x430230 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 49 | 0x430234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 50 | 0x430234 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 51 | 0x430234 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x430238 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 53 | 0x430238 | (unique, 0x100000f8, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 54 | 0x430238 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x430238 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 56 | 0x430238 | (unique, 0x10000300, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000300, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x43023c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x43023c | (unique, 0x10000110, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 59 | 0x43023c | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 60 | 0x43023c | (unique, 0xc000, 8) = ptradd((unique, 0x10000118, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 61 | 0x430240 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x430244 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x430248 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x43024c | (register, 0x5040, 4) = float_mult((register, 0x5240, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x430250 | *((unique, 0x10000130, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x430250 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 67 | 0x430250 | (unique, 0x10000130, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x430254 | *((unique, 0x10000308, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4048, 8) | exact |
| 69 | 0x430254 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 70 | 0x430254 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 71 | 0x430254 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 72 | 0x430254 | (unique, 0x10000308, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000308, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x430258 | *((unique, 0x10000150, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5060, 4) | exact |
| 74 | 0x430258 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 75 | 0x430258 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x430258 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x430258 | (unique, 0x282500, 8) = ptradd((unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 78 | 0x43025c | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 79 | 0x43025c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 80 | 0x43025c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x43025c | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x43025c | (unique, 0xef00, 8) = ptradd((unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 83 | 0x43025c | (unique, 0x282500, 8) = ptradd((unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 84 | 0x430260 | *((unique, 0x10000190, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x50c0, 4) | exact |
| 85 | 0x430260 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 86 | 0x430260 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x430260 | (unique, 0x10000190, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 88 | 0x430260 | (unique, 0x10000198, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x430260 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 90 | 0x430260 | (unique, 0x282500, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 91 | 0x430264 | *((unique, 0xef00, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | exact |
| 92 | 0x430264 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 93 | 0x430264 | (unique, 0x100001b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x430264 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x430264 | (unique, 0x100001c8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x430264 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x430264 | (unique, 0xef00, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 98 | 0x430264 | (unique, 0x282500, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001d0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 99 | 0x430268 | *((unique, 0x100001e8, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (register, 0x5260, 4) | exact |
| 100 | 0x430268 | *((unique, 0x282500, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | exact |
| 101 | 0x430268 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 102 | 0x430268 | (unique, 0x100001e8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x430268 | (unique, 0x100001f0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 104 | 0x430268 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x430268 | (unique, 0x282500, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x43026c | *((unique, 0xef00, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | exact |
| 107 | 0x43026c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 108 | 0x43026c | (unique, 0x10000208, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 109 | 0x43026c | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 110 | 0x43026c | (unique, 0x10000220, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 111 | 0x43026c | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 112 | 0x43026c | (unique, 0xef00, 8) = ptradd((unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 113 | 0x43026c | (unique, 0x282500, 8) = ptradd((unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 114 | 0x430270 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x430270 | (unique, 0x10000238, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 116 | 0x430270 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 117 | 0x430270 | (unique, 0xc000, 8) = ptradd((unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 118 | 0x430274 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4301fc\n0x430274"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4301fc | 0x430274 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4301fc\n0x430277"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4301fc | 0x430277 | 31 |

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
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da18` | — | — | INDIRECTION | No | Yes |
| `0x8a3aa0` | — | — | DATA | No | Yes |
