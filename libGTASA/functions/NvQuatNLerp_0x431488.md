# Function: `NvQuatNLerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431488` |
| **Signature** | `void NvQuatNLerp(GLfloat * r, GLfloat * q1, GLfloat * q2, GLfloat t)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x431488` .. `0x431577` |

## Function Metadata

**Comment:**

nv_quat.cpp:164
DWARF DIE: 24d577
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431488
 * Signature: void NvQuatNLerp(GLfloat * r, GLfloat * q1, GLfloat * q2, GLfloat t)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: float | float
 */

/* nv_quat.cpp:164
   DWARF DIE: 24d577
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvQuatNLerp(GLfloat *r,GLfloat *q1,GLfloat *q2,GLfloat t)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: GLfloat omt@[???]
                       Begin: inline GLfloat NvQuatDot(GLfloat * q1, GLfloat * q2) */
  fVar1 = (float)*(undefined8 *)q1;
  fVar2 = (float)*(undefined8 *)q2;
  fVar4 = 1.0 - t;
  if (0.0 <= fVar1 * fVar2 +
             (float)((ulong)*(undefined8 *)q1 >> 0x20) * (float)((ulong)*(undefined8 *)q2 >> 0x20) +
             (float)*(undefined8 *)(q1 + 2) * (float)*(undefined8 *)(q2 + 2) +
             (float)((ulong)*(undefined8 *)(q1 + 2) >> 0x20) *
             (float)((ulong)*(undefined8 *)(q2 + 2) >> 0x20)) {
    fVar2 = t * fVar2 + fVar1 * fVar4;
    *r = fVar2;
    fVar3 = q2[1] * t + q1[1] * fVar4;
    r[1] = fVar3;
    fVar5 = q2[2] * t + q1[2] * fVar4;
    r[2] = fVar5;
    fVar1 = q2[3] * t + q1[3] * fVar4;
  }
  else {
    fVar2 = -(fVar4 * fVar1) + t * fVar2;
    *r = fVar2;
    fVar3 = q2[1] * t - fVar4 * q1[1];
    r[1] = fVar3;
    fVar5 = q2[2] * t - fVar4 * q1[2];
    r[2] = fVar5;
    fVar1 = q2[3] * t - fVar4 * q1[3];
  }
                    /* Begin: inline void NvQuatNormalize(GLfloat * r, GLfloat * q)
                       Unresolved local var: GLfloat invLength@[???]
                       Begin: inline GLfloat NvQuatDot(GLfloat * q1, GLfloat * q2) */
  fVar4 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5 + fVar1 * fVar1);
  *r = fVar2 * fVar4;
  r[1] = fVar3 * fVar4;
  r[2] = fVar5 * fVar4;
  r[3] = fVar4 * fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431488` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 1 | `0x431488` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 2 | `0x431488` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x431488` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x431488` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 5 | `0x43148c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 6 | `0x43148c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 7 | `0x43148c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x43148c` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 9 | `0x43148c` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 10 | `0x431494` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 11 | `0x431494` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 12 | `0x431494` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x431494` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100000b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x431494` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x431494` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100000b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x431494` | **INT_RIGHT** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000f0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x431494` | **INT_RIGHT** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000f8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x431494` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 19 | `0x431494` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 20 | `0x431498` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 21 | `0x431498` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 22 | `0x431498` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x431498` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100000c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x431498` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x431498` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x100000c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x431498` | **INT_RIGHT** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000100, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x431498` | **INT_RIGHT** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000108, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x431498` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 29 | `0x431498` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 30 | `0x43149c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 31 | `0x4314a0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 32 | `0x4314a8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5084, 4)` | Floating-point addition |
| 33 | `0x4314ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 34 | `0x4314b0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x4314b4` | **CBRANCH** | `` | `(ram, 0x431500, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4314b8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x4314b8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 38 | `0x4314bc` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x4314bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 40 | `0x4314c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 41 | `0x4314c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x4314c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4314c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x4314c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4314cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 46 | `0x4314d0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x4314d0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 48 | `0x4314d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 49 | `0x4314d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4314d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4314d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4314dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4314dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4314e0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 55 | `0x4314e4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x4314e4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 57 | `0x4314e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 58 | `0x4314e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4314ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x4314ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4314f0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4314f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4314f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 64 | `0x4314f8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x4314f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 66 | `0x4314fc` | **BRANCH** | `` | `(ram, 0x431544, 1)` | Unconditional jump to target address |
| 67 | `0x431500` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 68 | `0x431504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 69 | `0x431504` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x431508` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x43150c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x43150c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x431510` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x431510` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x431514` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x431518` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 77 | `0x431518` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x43151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 79 | `0x43151c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x431520` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x431520` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x431524` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x431524` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x431528` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x43152c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 86 | `0x43152c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x431530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 88 | `0x431530` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x431534` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x431534` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x431538` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x431538` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x43153c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 94 | `0x431540` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 95 | `0x431540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x431544` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 97 | `0x431544` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x431544` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x431544` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x431544` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x431548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 102 | `0x431548` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x43154c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 104 | `0x43154c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x431550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x431550` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x431554` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 108 | `0x431558` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 109 | `0x43155c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x431560` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 111 | `0x431564` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 112 | `0x431568` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x43156c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 114 | `0x43156c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 115 | `0x43156c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x431570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 117 | `0x431570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x431570` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x431570` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x431574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 88 | 600 | 512 |
| q1 | (register, 0x4008, 8) | ? | — | 580 | 605 | 25 |
| q2 | (register, 0x4010, 8) | ? | — | 581 | 607 | 26 |
| t | (register, 0x5000, 4) | ? | — | 68 | 277 | 209 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 170 | 546 | 376 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 132 | 546 | 414 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 262 | 546 | 284 |
| fVar2 | (register, 0x5040, 4) | ? | — | 168 | 528 | 360 |
| fVar2 | (register, 0x5040, 4) | ? | — | 82 | 528 | 446 |
| fVar2 | (register, 0x5040, 4) | ? | — | 220 | 528 | 308 |
| fVar2 | (register, 0x5060, 4) | ? | — | 25 | 328 | 303 |
| fVar1 | (register, 0x5000, 4) | ? | — | 172 | 294 | 122 |
| fVar1 | (register, 0x5000, 4) | ? | — | 157 | 294 | 137 |
| fVar1 | (register, 0x5000, 4) | ? | — | 283 | 294 | 11 |
| fVar1 | (register, 0x5040, 4) | ? | — | 25 | 299 | 274 |
| fVar4 | (register, 0x5020, 4) | ? | — | 179 | 199 | 20 |
| fVar4 | (register, 0x5080, 4) | ? | — | 68 | 282 | 214 |
| fVar3 | (register, 0x5060, 4) | ? | — | 163 | 538 | 375 |
| fVar3 | (register, 0x5060, 4) | ? | — | 107 | 538 | 431 |
| fVar3 | (register, 0x5060, 4) | ? | — | 241 | 538 | 297 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat * | 1 |
| q1 | GLfloat * | 1 |
| q2 | GLfloat * | 1 |
| t | typedef GLfloat khronos_float_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x50a0, 4) | 0x431544 | FLOAT_MULT@0x43154c, FLOAT_MULT@0x43154c, FLOAT_MULT@0x431564 |
| fVar2 | (register, 0x5040, 4) | 0x431544 | FLOAT_MULT@0x431548, FLOAT_MULT@0x431548, FLOAT_MULT@0x43155c |
| fVar1 | (register, 0x5000, 4) | 0x431544 | FLOAT_MULT@0x431550, FLOAT_MULT@0x431550, FLOAT_MULT@0x431568 |
| fVar3 | (register, 0x5060, 4) | 0x431544 | FLOAT_MULT@0x431544, FLOAT_MULT@0x431544, FLOAT_MULT@0x431560 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 95

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431488 | — |
| block_1 | BlockNode | B1 | 0x431500 | — |
| block_2 | BlockNode | B2 | 0x4314b8 | — |
| block_3 | BlockNode | B3 | 0x431544 | — |
| stmt_0 | StmtNode | load | 0x431488 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x431488 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x431488 | 2 |
| expr_5 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431488 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x431488 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x43148c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x43148c | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43148c | 7 |
| expr_15 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43148c | 8 |
| expr_17 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43148c | 9 |
| expr_19 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x431494 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x431494 | 11 |
| expr_23 | ExprNode | (register, 0x50c4, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x431494 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x431494 | 13 |
| expr_27 | ExprNode | (register, 0x5044, 4) (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x431494 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x431494 | 15 |
| expr_31 | ExprNode | (register, 0x5064, 4) (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x431494 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000f0, 8), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x431494 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000f8, 8), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x431494 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f0, 8) (register, 0x5040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x431494 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f8, 8) (register, 0x5060, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x431498 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x431498 | 21 |
| expr_43 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x50a4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x431498 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x431498 | 23 |
| expr_47 | ExprNode | (register, 0x5084, 4) (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x431498 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x431498 | 25 |
| expr_51 | ExprNode | (register, 0x50a4, 4) (unique, 0x100000c8, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431498 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000100, 8), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x431498 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000108, 8), (const, 0x20, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x431498 | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (register, 0x5080, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x431498 | 29 |
| expr_59 | ExprNode | (unique, 0x10000108, 8) (register, 0x50a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43149c | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50c4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4314a0 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4314a8 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5084, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4314ac | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4314b0 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4314b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x431500, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4314b8 | 36 |
| expr_73 | ExprNode | (unique, 0x19a400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4314b8 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4314bc | 38 |
| expr_77 | ExprNode | (unique, 0x17d600, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4314bc | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x17d600, 4) | — | — |
| stmt_80 | StmtNode | store | 0x4314c0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4314c4 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4314c4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4314c8 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4314c8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4314cc | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4314d0 | 46 |
| expr_93 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4314d0 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | store | 0x4314d4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4314d4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4314d8 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4314d8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4314dc | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4314dc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4314e0 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4314e4 | 55 |
| expr_111 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4314e4 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x4314e8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4314e8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4314ec | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4314ec | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4314f0 | 61 |
| expr_123 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4314f0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4314f4 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4314f8 | 64 |
| expr_129 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4314f8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4314fc | 66 |
| expr_133 | ExprNode | None (ram, 0x431544, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x431500 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x431504 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x431504 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | store | 0x431508 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | load | 0x43150c | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43150c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x431510 | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x431510 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x431514 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x431518 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x431518 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | store | 0x43151c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43151c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x431520 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x431520 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x431524 | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x431524 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x431528 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43152c | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43152c | 86 |
| expr_173 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | store | 0x431530 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x431530 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x431534 | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x431534 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x431538 | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x431538 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43153c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x431540 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x431540 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x431544 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x431544 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x431544 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x431544 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x431544 | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x431548 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x431548 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43154c | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x43154c | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x431550 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x431550 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x431554 | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x431558 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43155c | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x431560 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x431564 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x431568 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | store | 0x43156c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | store | 0x43156c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x43156c | 115 |
| expr_231 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x431570 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | store | 0x431570 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x431570 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x431570 | 119 |
| expr_239 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | return | 0x431574 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431488 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 1 | 0x431488 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 2 | 0x431488 | (unique, 0x1a2700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 3 | 0x431488 | (unique, 0x100000d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x431488 | (unique, 0x100000d8, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x100000d8, 8) | (unique, 0x1a2700, 8) | inferred |
| 5 | 0x43148c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 6 | 0x43148c | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 7 | 0x43148c | (unique, 0x1a2700, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2700, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x43148c | (unique, 0x100000e0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000e0, 8) | (register, 0x4010, 8) | inferred |
| 9 | 0x43148c | (unique, 0x100000e8, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x100000e8, 8) | (unique, 0x1a2700, 8) | inferred |
| 10 | 0x431494 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 11 | 0x431494 | (register, 0x50c4, 4) = float_mult((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x50c4, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 12 | 0x431494 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 13 | 0x431494 | (register, 0x5044, 4) = subpiece((unique, 0x100000b0, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100000b0, 8), (const, 0x0, 4) | inferred |
| 14 | 0x431494 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 15 | 0x431494 | (register, 0x5064, 4) = subpiece((unique, 0x100000b8, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100000b8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x431494 | (unique, 0x100000b0, 8) = int_right((unique, 0x100000f0, 8), (const, 0x20, 4)) | (unique, 0x100000b0, 8) | (unique, 0x100000f0, 8), (const, 0x20, 4) | inferred |
| 17 | 0x431494 | (unique, 0x100000b8, 8) = int_right((unique, 0x100000f8, 8), (const, 0x20, 4)) | (unique, 0x100000b8, 8) | (unique, 0x100000f8, 8), (const, 0x20, 4) | inferred |
| 18 | 0x431494 | (unique, 0x100000f0, 8) = cast((register, 0x5040, 8)) | (unique, 0x100000f0, 8) | (register, 0x5040, 8) | inferred |
| 19 | 0x431494 | (unique, 0x100000f8, 8) = cast((register, 0x5060, 8)) | (unique, 0x100000f8, 8) | (register, 0x5060, 8) | inferred |
| 20 | 0x431498 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x431498 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x50a4, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x50a4, 4) | inferred |
| 22 | 0x431498 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 23 | 0x431498 | (register, 0x5084, 4) = subpiece((unique, 0x100000c0, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100000c0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x431498 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 25 | 0x431498 | (register, 0x50a4, 4) = subpiece((unique, 0x100000c8, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x100000c8, 8), (const, 0x0, 4) | inferred |
| 26 | 0x431498 | (unique, 0x100000c0, 8) = int_right((unique, 0x10000100, 8), (const, 0x20, 4)) | (unique, 0x100000c0, 8) | (unique, 0x10000100, 8), (const, 0x20, 4) | inferred |
| 27 | 0x431498 | (unique, 0x100000c8, 8) = int_right((unique, 0x10000108, 8), (const, 0x20, 4)) | (unique, 0x100000c8, 8) | (unique, 0x10000108, 8), (const, 0x20, 4) | inferred |
| 28 | 0x431498 | (unique, 0x10000100, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000100, 8) | (register, 0x5080, 8) | inferred |
| 29 | 0x431498 | (unique, 0x10000108, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000108, 8) | (register, 0x50a0, 8) | inferred |
| 30 | 0x43149c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c4, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50c4, 4) | inferred |
| 31 | 0x4314a0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x4314a8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x5084, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5084, 4) | inferred |
| 33 | 0x4314ac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x4314b0 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x4314b4 | if ((register, 0x100, 1)) goto (ram, 0x431500, 1) |  | (ram, 0x431500, 1), (register, 0x100, 1) | inferred |
| 36 | 0x4314b8 | (unique, 0x19a400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x4314b8 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 38 | 0x4314bc | (unique, 0x17d600, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x17d600, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x4314bc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x17d600, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x17d600, 4) | inferred |
| 40 | 0x4314c0 | *((register, 0x4000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | exact |
| 41 | 0x4314c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x4314c4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4314c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x4314c8 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4314cc | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x4314d0 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4314d0 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x4314d4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 49 | 0x4314d4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4314d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4314d8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 52 | 0x4314dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4314dc | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4314e0 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 55 | 0x4314e4 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x4314e4 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x4314e8 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 58 | 0x4314e8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4314ec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x4314ec | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4314f0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4314f0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4314f4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 64 | 0x4314f8 | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x4314f8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x4314fc | branch((ram, 0x431544, 1)) |  | (ram, 0x431544, 1) | inferred |
| 67 | 0x431500 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 68 | 0x431504 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 69 | 0x431504 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x431508 | *((register, 0x4000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | exact |
| 71 | 0x43150c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x43150c | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 73 | 0x431510 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x431510 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 75 | 0x431514 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x431518 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 77 | 0x431518 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x43151c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 79 | 0x43151c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x431520 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x431520 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 82 | 0x431524 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x431524 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 84 | 0x431528 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x43152c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 86 | 0x43152c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x431530 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 88 | 0x431530 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 89 | 0x431534 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x431534 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 91 | 0x431538 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x431538 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 93 | 0x43153c | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x431540 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 95 | 0x431540 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x431544 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 97 | 0x431544 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x431544 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x431544 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x431544 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 101 | 0x431548 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x431548 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x43154c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 104 | 0x43154c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x431550 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x431550 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x431554 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 108 | 0x431558 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 109 | 0x43155c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x431560 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x431564 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x431568 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x43156c | *((register, 0x4000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | exact |
| 114 | 0x43156c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 115 | 0x43156c | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 116 | 0x431570 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 117 | 0x431570 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 118 | 0x431570 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x431570 | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 120 | 0x431574 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x431488\n0x4314b4"]
    BB1["Block 1\n0x431500\n0x431540"]
    BB2["Block 2\n0x4314b8\n0x4314fc"]
    BB3["Block 3\n0x431544\n0x431574"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431488 | 0x4314b4 | 0 | 2 |
| 1 | 0x431500 | 0x431540 | 1 | 1 |
| 2 | 0x4314b8 | 0x4314fc | 1 | 1 |
| 3 | 0x431544 | 0x431574 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x431488\n0x4314b7"]
    BB1["Block 1\n0x4314b8\n0x4314ff"]
    BB2["Block 2\n0x431500\n0x431543"]
    BB3["Block 3\n0x431544\n0x431577"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431488 | 0x4314b7 | 12 |
| 1 | 0x4314b8 | 0x4314ff | 18 |
| 2 | 0x431500 | 0x431543 | 17 |
| 3 | 0x431544 | 0x431577 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat * |
| parameter | q1 | GLfloat * |
| parameter | q2 | GLfloat * |
| parameter | t | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4000, 8) |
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
| `0x86db18` | — | — | INDIRECTION | No | Yes |
| `0x8a3f10` | — | — | DATA | No | Yes |
