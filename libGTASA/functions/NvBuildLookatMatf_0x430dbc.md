# Function: `NvBuildLookatMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430dbc` |
| **Signature** | `void NvBuildLookatMatf(GLfloat[4] * r, GLfloat * eye, GLfloat * obj, GLfloat * up)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x430dbc` .. `0x430ebf` |

## Function Metadata

**Comment:**

nv_matrix.cpp:1022
DWARF DIE: 24c995
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430dbc
 * Signature: void NvBuildLookatMatf(GLfloat[4] * r, GLfloat * eye, GLfloat * obj, GLfloat * up)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: GLfloat * | GLfloat
 */

/* nv_matrix.cpp:1022
   DWARF DIE: 24c995
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvBuildLookatMatf(GLfloat (*r) [4],GLfloat *eye,GLfloat *obj,GLfloat *up)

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
  
                    /* Unresolved local var: GLfloat[3] ev@[???]
                       Unresolved local var: GLfloat[3] z@[???]
                       Unresolved local var: GLfloat[3] x_tmp@[???]
                       Unresolved local var: GLfloat[3] x@[???]
                       Unresolved local var: GLfloat[3] y@[???]
                       Begin: inline void NvSubVecf(GLfloat * r, GLfloat * a, GLfloat * b) */
                    /* Begin: inline void NvCrossProductf(GLfloat * r, GLfloat * a, GLfloat * b)
                       Unresolved local var: GLfloat[3] t@[???] */
  fVar2 = eye[1] - obj[1];
  fVar1 = *eye - *obj;
                    /* Begin: inline void NvNormalizeVecf(GLfloat * r, GLfloat * v)
                       Unresolved local var: GLfloat l@[???]
                       Begin: inline GLfloat NvVecLengthf(GLfloat * v) */
  fVar3 = eye[2] - obj[2];
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  fVar3 = fVar3 / fVar4;
  fVar1 = fVar1 / fVar4;
  fVar2 = fVar2 / fVar4;
  fVar5 = up[2] * fVar1 - *up * fVar3;
  fVar4 = up[1] * fVar3 - up[2] * fVar2;
  fVar6 = *up * fVar2 - up[1] * fVar1;
                    /* Begin: inline void NvNormalizeVecf(GLfloat * r, GLfloat * v)
                       Unresolved local var: GLfloat l@[???]
                       Begin: inline GLfloat NvVecLengthf(GLfloat * v) */
  fVar7 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
  fVar4 = fVar4 / fVar7;
  fVar5 = fVar5 / fVar7;
  fVar6 = fVar6 / fVar7;
                    /* Begin: inline void NvCrossProductf(GLfloat * r, GLfloat * a, GLfloat * b)
                       Unresolved local var: GLfloat[3] t@[???] */
  fVar7 = fVar2 * fVar6 - fVar3 * fVar5;
  fVar8 = fVar3 * fVar4 - fVar1 * fVar6;
  fVar9 = fVar1 * fVar5 - fVar2 * fVar4;
  (*r)[3] = 0.0;
  r[1][3] = 0.0;
  r[2][3] = 0.0;
  r[1][2] = fVar2;
  r[2][2] = fVar3;
  (*r)[0] = fVar4;
  (*r)[1] = fVar7;
  (*r)[2] = fVar1;
  r[1][0] = fVar5;
  r[1][1] = fVar8;
  r[2][0] = fVar6;
  r[2][1] = fVar9;
  r[3][0] = (-(fVar4 * *eye) - fVar5 * eye[1]) - eye[2] * fVar6;
  r[3][1] = (-(fVar7 * *eye) - fVar8 * eye[1]) - eye[2] * fVar9;
  fVar5 = *eye;
  fVar4 = eye[1];
  fVar6 = eye[2];
  r[3][3] = 1.0;
  r[3][2] = (-(fVar1 * fVar5) - fVar2 * fVar4) - fVar6 * fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430dbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x430dbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x430dbc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x430dc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 4 | `0x430dc0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x430dc0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x430dc4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x430dc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x430dc8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x430dc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x430dcc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 11 | `0x430dcc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x430dcc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x430dd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 14 | `0x430dd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 15 | `0x430dd8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 16 | `0x430ddc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 17 | `0x430de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x430de0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x430de4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x430de4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x430de8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 22 | `0x430de8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x430dec` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 24 | `0x430df0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 25 | `0x430df4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 26 | `0x430df8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 27 | `0x430dfc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 28 | `0x430e00` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x430e04` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x430e08` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x430e08` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 32 | `0x430e0c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x430e0c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 34 | `0x430e10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x430e10` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 36 | `0x430e14` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 37 | `0x430e18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 38 | `0x430e18` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x430e1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 40 | `0x430e1c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x430e20` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 42 | `0x430e24` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point division |
| 43 | `0x430e28` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point division |
| 44 | `0x430e2c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 45 | `0x430e30` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 46 | `0x430e34` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 47 | `0x430e38` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 48 | `0x430e3c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 49 | `0x430e3c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 50 | `0x430e40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 51 | `0x430e40` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 52 | `0x430e44` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 53 | `0x430e44` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 54 | `0x430e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x430e48` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x430e48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x430e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x430e4c` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x430e4c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x430e4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x430e50` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x430e50` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x430e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x430e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 66 | `0x430e54` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x430e54` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x430e54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x430e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 70 | `0x430e58` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x430e58` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x430e58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x430e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 74 | `0x430e5c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x430e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 76 | `0x430e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x430e60` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x430e60` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x430e60` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x430e60` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x430e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5080, 4)` | Store value to memory address |
| 82 | `0x430e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 83 | `0x430e64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x430e64` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x430e64` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x430e64` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x430e64` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x430e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 89 | `0x430e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 90 | `0x430e68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x430e68` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x430e68` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x430e68` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x430e68` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x430e6c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 96 | `0x430e6c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x430e6c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x430e70` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x430e70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x430e78` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 101 | `0x430e7c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 102 | `0x430e7c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 103 | `0x430e7c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 104 | `0x430e80` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 105 | `0x430e80` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 106 | `0x430e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (register, 0x5060, 4)` | Store value to memory address |
| 107 | `0x430e84` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x430e84` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x430e88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 110 | `0x430e88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x430e88` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x430e8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x430e8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x430e90` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 115 | `0x430e94` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 116 | `0x430e94` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 117 | `0x430e94` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 118 | `0x430e98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 119 | `0x430e98` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 120 | `0x430e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 121 | `0x430e9c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x430e9c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x430e9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x430ea0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 125 | `0x430ea0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x430ea0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x430ea4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x430ea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x430ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 130 | `0x430ea8` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x430ea8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x430ea8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x430eac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 134 | `0x430eb0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 135 | `0x430eb0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 136 | `0x430eb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 137 | `0x430eb4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 138 | `0x430eb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 139 | `0x430eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x430eb8` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x430eb8` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x430eb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x430ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5200, 4) | ? | — | 188 | 287 | 99 |
| r | (register, 0x4000, 8) | ? | — | 337 | 380 | 43 |
| eye | (register, 0x4008, 8) | ? | — | 1 | 376 | 375 |
| obj | (register, 0x4010, 8) | ? | — | 13 | 334 | 321 |
| up | (register, 0x4018, 8) | ? | — | 37 | 336 | 299 |
| fVar1 | (register, 0x5000, 4) | ? | — | 88 | 316 | 228 |
| fVar1 | (register, 0x5000, 4) | ? | — | 53 | 88 | 35 |
| fVar2 | (register, 0x5020, 4) | ? | — | 93 | 311 | 218 |
| fVar2 | (register, 0x5020, 4) | ? | — | 48 | 93 | 45 |
| fVar3 | (register, 0x5040, 4) | ? | — | 83 | 323 | 240 |
| fVar3 | (register, 0x5040, 4) | ? | — | 63 | 83 | 20 |
| fVar4 | (register, 0x5060, 4) | ? | — | 78 | 93 | 15 |
| fVar4 | (register, 0x5060, 4) | ? | — | 145 | 246 | 101 |
| fVar4 | (register, 0x5060, 4) | ? | — | 120 | 145 | 25 |
| fVar4 | (register, 0x5060, 4) | ? | — | 298 | 311 | 13 |
| fVar5 | (register, 0x5080, 4) | ? | — | 150 | 241 | 91 |
| fVar5 | (register, 0x5080, 4) | ? | — | 114 | 150 | 36 |
| fVar5 | (register, 0x5080, 4) | ? | — | 292 | 316 | 24 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 155 | 253 | 98 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 126 | 155 | 29 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 304 | 323 | 19 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 140 | 155 | 15 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 176 | 280 | 104 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 182 | 275 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| eye | GLfloat * | 1 |
| obj | GLfloat * | 1 |
| up | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 117

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430dbc | — |
| stmt_0 | StmtNode | load | 0x430dbc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x430dbc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x430dbc | 2 |
| expr_5 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x430dc0 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | load | 0x430dc0 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x430dc0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x430dc4 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430dc4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x430dc8 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x430dc8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x430dcc | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | load | 0x430dcc | 11 |
| expr_23 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x430dcc | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430dd0 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x430dd4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x430dd8 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x430ddc | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x430de0 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x430de0 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | load | 0x430de4 | 19 |
| expr_39 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430de4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430de8 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x430de8 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x430dec | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x430df0 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x430df4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x430df8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x430dfc | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x430e00 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x430e04 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x430e08 | 30 |
| expr_61 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x430e08 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x430e0c | 32 |
| expr_65 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x430e0c | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x430e10 | 34 |
| expr_69 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x430e10 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x430e14 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x430e18 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x430e18 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x430e1c | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x430e1c | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x430e20 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x430e24 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x430e28 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x430e2c | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x430e30 | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x430e34 | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x430e38 | 47 |
| expr_95 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x430e3c | 48 |
| expr_97 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x430e3c | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x430e40 | 50 |
| expr_101 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x430e40 | 51 |
| expr_103 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x430e44 | 52 |
| expr_105 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x430e44 | 53 |
| expr_107 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_108 | StmtNode | store | 0x430e48 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x430e48 | 55 |
| expr_111 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430e48 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x430e4c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x430e4c | 58 |
| expr_117 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x430e4c | 59 |
| expr_119 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x430e4c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x430e50 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x430e50 | 62 |
| expr_125 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x430e50 | 63 |
| expr_127 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x430e50 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x430e54 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x430e54 | 66 |
| expr_133 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x430e54 | 67 |
| expr_135 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x430e54 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x430e58 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x430e58 | 70 |
| expr_141 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x430e58 | 71 |
| expr_143 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x430e58 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x430e5c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x430e5c | 74 |
| expr_149 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x430e60 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x430e60 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x430e60 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x430e60 | 78 |
| expr_157 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x430e60 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x430e60 | 80 |
| expr_161 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x430e64 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | store | 0x430e64 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x430e64 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x430e64 | 84 |
| expr_169 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x430e64 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x430e64 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x430e64 | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x430e68 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x430e68 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x430e68 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x430e68 | 91 |
| expr_183 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x430e68 | 92 |
| expr_185 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x430e68 | 93 |
| expr_187 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x430e68 | 94 |
| expr_189 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x430e6c | 95 |
| expr_191 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | load | 0x430e6c | 96 |
| expr_193 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x430e6c | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x430e70 | 98 |
| expr_197 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x430e70 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x430e78 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x430e7c | 101 |
| expr_203 | ExprNode | (unique, 0x199400, 4) (register, 0x5060, 4), (register, 0x5240, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x430e7c | 102 |
| expr_205 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x430e7c | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (unique, 0x199500, 4), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x430e80 | 104 |
| expr_209 | ExprNode | (unique, 0x190f00, 4) (register, 0x5260, 4), (register, 0x50a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x430e80 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_212 | StmtNode | store | 0x430e84 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x430e84 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x430e84 | 108 |
| expr_217 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x430e88 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | load | 0x430e88 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x430e88 | 111 |
| expr_223 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x430e8c | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x430e8c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x430e90 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x430e94 | 115 |
| expr_231 | ExprNode | (unique, 0x199400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x430e94 | 116 |
| expr_233 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x430e94 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (unique, 0x199500, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x430e98 | 118 |
| expr_237 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x430e98 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_240 | StmtNode | store | 0x430e9c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x430e9c | 121 |
| expr_243 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x430e9c | 122 |
| expr_245 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x430e9c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x430ea0 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | load | 0x430ea0 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x430ea0 | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | load | 0x430ea4 | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x430ea4 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x430ea8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x430ea8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x430ea8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x430ea8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x430eac | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x430eb0 | 134 |
| expr_269 | ExprNode | (unique, 0x199400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x430eb0 | 135 |
| expr_271 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x430eb0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x430eb4 | 137 |
| expr_275 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x430eb4 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_278 | StmtNode | store | 0x430eb8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x430eb8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x430eb8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x430eb8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | return | 0x430ebc | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430dbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x430dbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x430dbc | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x430dc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 4 | 0x430dc0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x430dc0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x430dc4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x430dc4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x430dc8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x430dc8 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 10 | 0x430dcc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 11 | 0x430dcc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x430dcc | (unique, 0x1a2300, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 13 | 0x430dd0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x430dd4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x430dd8 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x430ddc | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 17 | 0x430de0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x430de0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x430de4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x430de4 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 21 | 0x430de8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x430de8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x430dec | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 24 | 0x430df0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x430df4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x430df8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x430dfc | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x430e00 | (register, 0x5060, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x430e04 | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x430e08 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x430e08 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x430e0c | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x430e0c | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x430e10 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x430e10 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x430e14 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 37 | 0x430e18 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x430e18 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x430e1c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x430e1c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x430e20 | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 42 | 0x430e24 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 43 | 0x430e28 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x430e2c | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 45 | 0x430e30 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x430e34 | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x430e38 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x430e3c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 49 | 0x430e3c | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 50 | 0x430e40 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x430e40 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 52 | 0x430e44 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x430e44 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 54 | 0x430e48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x430e48 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x430e48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 57 | 0x430e4c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 58 | 0x430e4c | (unique, 0x10000040, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x430e4c | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x430e4c | (unique, 0xc000, 8) = ptradd((unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 61 | 0x430e50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x430e50 | (unique, 0x10000058, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 63 | 0x430e50 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 64 | 0x430e50 | (unique, 0xc000, 8) = ptradd((unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 65 | 0x430e54 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 66 | 0x430e54 | (unique, 0x10000070, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 67 | 0x430e54 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 68 | 0x430e54 | (unique, 0xc000, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 69 | 0x430e58 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 70 | 0x430e58 | (unique, 0x10000088, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 71 | 0x430e58 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 72 | 0x430e58 | (unique, 0xc000, 8) = ptradd((unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 73 | 0x430e5c | *((unique, 0x100000a0, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5060, 4) | exact |
| 74 | 0x430e5c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x430e60 | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 76 | 0x430e60 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 77 | 0x430e60 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x430e60 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x430e60 | (unique, 0xef00, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x430e60 | (unique, 0x282500, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 81 | 0x430e64 | *((unique, 0x100000d0, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5080, 4) | exact |
| 82 | 0x430e64 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 83 | 0x430e64 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x430e64 | (unique, 0x100000d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x430e64 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x430e64 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x430e64 | (unique, 0x282500, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x430e68 | *((unique, 0x100000f8, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x50a0, 4) | exact |
| 89 | 0x430e68 | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 90 | 0x430e68 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 91 | 0x430e68 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x430e68 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 93 | 0x430e68 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 94 | 0x430e68 | (unique, 0x282500, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x430e6c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 96 | 0x430e6c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x430e6c | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x430e70 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x430e70 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 100 | 0x430e78 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 101 | 0x430e7c | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (register, 0x5240, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 102 | 0x430e7c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 103 | 0x430e7c | (register, 0x5060, 4) = float_sub((unique, 0x199500, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (unique, 0x199500, 4), (register, 0x5080, 4) | inferred |
| 104 | 0x430e80 | (unique, 0x190f00, 4) = float_mult((register, 0x5260, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 105 | 0x430e80 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 106 | 0x430e84 | *((unique, 0x10000130, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (register, 0x5060, 4) | exact |
| 107 | 0x430e84 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 108 | 0x430e84 | (unique, 0x10000130, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x430e88 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 110 | 0x430e88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x430e88 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 112 | 0x430e8c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x430e8c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 114 | 0x430e90 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 115 | 0x430e94 | (unique, 0x199400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x199400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 116 | 0x430e94 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 117 | 0x430e94 | (register, 0x5060, 4) = float_sub((unique, 0x199500, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199500, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x430e98 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 119 | 0x430e98 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 120 | 0x430e9c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 121 | 0x430e9c | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 122 | 0x430e9c | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 123 | 0x430e9c | (unique, 0xc000, 8) = ptradd((unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 124 | 0x430ea0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 125 | 0x430ea0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x430ea0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x430ea4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x430ea4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 129 | 0x430ea8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 130 | 0x430ea8 | (unique, 0x10000170, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 131 | 0x430ea8 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 132 | 0x430ea8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 133 | 0x430eac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x430eb0 | (unique, 0x199400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 135 | 0x430eb0 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 136 | 0x430eb0 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x430eb4 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x430eb4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 139 | 0x430eb8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 140 | 0x430eb8 | (unique, 0x10000188, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 141 | 0x430eb8 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 142 | 0x430eb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 143 | 0x430ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430dbc\n0x430ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430dbc | 0x430ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430dbc\n0x430ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430dbc | 0x430ebf | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | eye | GLfloat * |
| parameter | obj | GLfloat * |
| parameter | up | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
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
| `0x86daa0` | — | — | INDIRECTION | No | Yes |
| `0x8a3d38` | — | — | DATA | No | Yes |
