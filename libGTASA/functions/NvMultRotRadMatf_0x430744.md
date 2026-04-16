# Function: `NvMultRotRadMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430744` |
| **Signature** | `void NvMultRotRadMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat * axis, GLfloat radians)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x430744` .. `0x4309cf` |

## Function Metadata

**Comment:**

nv_matrix.cpp:910
DWARF DIE: 24c18d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430744
 * Signature: void NvMultRotRadMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat * axis, GLfloat radians)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:910
   DWARF DIE: 24c18d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvMultRotRadMatf(GLfloat (*result) [4],GLfloat (*m) [4],GLfloat *axis,GLfloat radians)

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
  
                    /* Unresolved local var: GLfloat src_l@[???]
                       Unresolved local var: GLfloat dst_l@[???]
                       Unresolved local var: GLfloat i@[???]
                       Unresolved local var: GLfloat j@[???]
                       Unresolved local var: GLfloat k@[???]
                       Unresolved local var: GLfloat r@[???] */
  fVar6 = *axis;
  fVar7 = axis[1];
  fVar8 = axis[2];
  fVar3 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8);
  fVar1 = 0.0;
  fVar2 = 1.0;
  fVar5 = 0.0;
  fVar4 = 0.0;
  if (1.1920929e-07 < fVar3) {
    fVar1 = sinf(radians * 0.5);
                    /* Begin: lexical_block_0
                       Unresolved local var: GLfloat s@[???] */
    fVar1 = fVar1 / fVar3;
    fVar4 = fVar6 * fVar1;
    fVar5 = fVar7 * fVar1;
    fVar1 = fVar8 * fVar1;
    fVar2 = cosf(radians * 0.5);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: GLfloat a01@[???]
                       Unresolved local var: GLfloat a00@[???]
                       Unresolved local var: GLfloat a02@[???]
                       Unresolved local var: GLfloat a11@[???]
                       Unresolved local var: GLfloat a10@[???]
                       Unresolved local var: GLfloat a12@[???]
                       Unresolved local var: GLfloat a21@[???]
                       Unresolved local var: GLfloat a20@[???]
                       Unresolved local var: GLfloat a22@[???] */
  fVar10 = fVar2 * fVar1 + fVar5 * fVar4;
  fVar10 = fVar10 + fVar10;
  fVar11 = fVar1 * fVar4 - fVar2 * fVar5;
  fVar9 = 1.0 - (fVar1 * fVar1 + fVar5 * fVar5) * 2.0;
  fVar11 = fVar11 + fVar11;
  (*result)[0] = m[1][0] * fVar10 + fVar9 * (*m)[0] + fVar11 * m[2][0];
  fVar6 = fVar5 * fVar4 - fVar2 * fVar1;
  (*result)[1] = fVar10 * m[1][1] + (*m)[1] * fVar9 + m[2][1] * fVar11;
  fVar7 = fVar2 * fVar5 + fVar1 * fVar4;
  (*result)[2] = fVar10 * m[1][2] + (*m)[2] * fVar9 + m[2][2] * fVar11;
  fVar3 = 1.0 - (fVar1 * fVar1 + fVar4 * fVar4) * 2.0;
  fVar8 = fVar1 * fVar5 + fVar2 * fVar4;
  fVar6 = fVar6 + fVar6;
  (*result)[3] = fVar10 * m[1][3] + (*m)[3] * fVar9 + m[2][3] * fVar11;
  fVar8 = fVar8 + fVar8;
  result[1][0] = fVar3 * m[1][0] + (*m)[0] * fVar6 + m[2][0] * fVar8;
  fVar2 = fVar1 * fVar5 - fVar2 * fVar4;
  result[1][1] = fVar3 * m[1][1] + (*m)[1] * fVar6 + m[2][1] * fVar8;
  fVar2 = fVar2 + fVar2;
  result[1][2] = fVar3 * m[1][2] + (*m)[2] * fVar6 + m[2][2] * fVar8;
  result[1][3] = fVar3 * m[1][3] + (*m)[3] * fVar6 + m[2][3] * fVar8;
  fVar7 = fVar7 + fVar7;
  fVar1 = 1.0 - (fVar5 * fVar5 + fVar4 * fVar4) * 2.0;
  result[2][0] = fVar2 * m[1][0] + (*m)[0] * fVar7 + m[2][0] * fVar1;
  result[2][1] = fVar2 * m[1][1] + (*m)[1] * fVar7 + m[2][1] * fVar1;
  result[2][2] = fVar2 * m[1][2] + (*m)[2] * fVar7 + m[2][2] * fVar1;
  result[2][3] = fVar2 * m[1][3] + (*m)[3] * fVar7 + m[2][3] * fVar1;
  result[3][0] = m[3][0];
  result[3][1] = m[3][1];
  result[3][2] = m[3][2];
  result[3][3] = m[3][3];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430760` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x430760` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x430760` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x430764` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x430764` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x430770` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 6 | `0x430774` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 7 | `0x430774` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x430778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 9 | `0x430778` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x430780` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 11 | `0x430790` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x430794` | **COPY** | `(unique, 0x10000012, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x43079c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4307a0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x4307a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x34000000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 16 | `0x4307a4` | **CBRANCH** | `` | `(ram, 0x4307d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4307ac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 18 | `0x4307b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 19 | `0x4307b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 20 | `0x4307bc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x4307c0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x4307c4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x4307cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 24 | `0x4307d4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 25 | `0x4307d4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4307d4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4307d4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4307d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000012, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4307d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4307d4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4307d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 32 | `0x4307dc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 33 | `0x4307e0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 34 | `0x4307e0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4307e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 36 | `0x4307e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 37 | `0x4307ec` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 38 | `0x4307ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4307ec` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4307f0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 41 | `0x4307f8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 42 | `0x4307fc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 43 | `0x430800` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 44 | `0x430804` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point addition |
| 45 | `0x430808` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 46 | `0x43080c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 47 | `0x43080c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 48 | `0x430810` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 49 | `0x430814` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 50 | `0x430818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 51 | `0x430818` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x43081c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 53 | `0x43081c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x430820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5200, 4)` | Store value to memory address |
| 55 | `0x430820` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x430824` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x430824` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x430824` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x430824` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x430828` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x430828` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x430828` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x43082c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x43082c` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x43082c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43082c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x430830` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 68 | `0x430834` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 69 | `0x430838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 70 | `0x430838` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x43083c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 72 | `0x43083c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x430840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 74 | `0x430840` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x430840` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x430844` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x430844` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x430844` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x430844` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x430848` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x430848` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x430848` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x43084c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 84 | `0x430850` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 85 | `0x430854` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 86 | `0x430858` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x430858` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x430858` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x430858` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x43085c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 91 | `0x43085c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x430860` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 93 | `0x430864` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point addition |
| 94 | `0x430868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 95 | `0x430868` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x43086c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 97 | `0x43086c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x43086c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x430870` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x430870` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x430870` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x430870` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x430874` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x430874` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x430874` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x430878` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 107 | `0x43087c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 108 | `0x43087c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 109 | `0x430880` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 110 | `0x430884` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x430884` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x430884` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x430884` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x430888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 115 | `0x430888` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x43088c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point addition |
| 117 | `0x430890` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 118 | `0x430894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 119 | `0x430894` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x430898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 121 | `0x430898` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x430898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x43089c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 124 | `0x43089c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x43089c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4308a0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 127 | `0x4308a0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4308a4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 129 | `0x4308a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4308a4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4308a8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point addition |
| 132 | `0x4308ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 133 | `0x4308b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 134 | `0x4308b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x4308b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 136 | `0x4308b4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x4308b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 138 | `0x4308b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4308b8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4308bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x4308bc` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4308bc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4308bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4308c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x4308c0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4308c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4308c4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x4308c4` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4308c4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4308c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4308c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 152 | `0x4308cc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 153 | `0x4308d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 154 | `0x4308d0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x4308d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 156 | `0x4308d4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x4308d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 158 | `0x4308d8` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4308d8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4308d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4308dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x4308dc` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4308dc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4308dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4308e0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x4308e0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4308e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4308e4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x4308e4` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4308e4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4308e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4308e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 173 | `0x4308ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 174 | `0x4308f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 175 | `0x4308f0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x4308f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 177 | `0x4308f4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x4308f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 179 | `0x4308f8` | **PTRADD** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x4308f8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4308f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4308fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x4308fc` | **PTRADD** | `(unique, 0x10000260, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4308fc` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4308fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x430900` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x430900` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x430900` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x430904` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x430904` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x430904` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x430904` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x430908` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point addition |
| 194 | `0x43090c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 195 | `0x430910` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 196 | `0x430910` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x430914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 198 | `0x430914` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x430918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 200 | `0x430918` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x430918` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x430918` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x43091c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 204 | `0x43091c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x43091c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x430920` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 207 | `0x430920` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x430924` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 209 | `0x430924` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x430924` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x430928` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 212 | `0x43092c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 213 | `0x43092c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 214 | `0x430930` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 215 | `0x430934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 216 | `0x430934` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 217 | `0x430938` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 218 | `0x430938` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x43093c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (register, 0x5040, 4)` | Store value to memory address |
| 220 | `0x43093c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x43093c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x430940` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x430940` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x430940` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x430940` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x430944` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x430944` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x430944` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x430948` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x430948` | **PTRADD** | `(unique, 0x10000318, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x430948` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x430948` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x43094c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 234 | `0x430950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 235 | `0x430950` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x430954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 237 | `0x430954` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x430958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 239 | `0x430958` | **PTRADD** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x430958` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x430958` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x43095c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x43095c` | **PTRADD** | `(unique, 0x10000348, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x43095c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x43095c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000350, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x430960` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x430960` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x430960` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x430964` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x430964` | **PTRADD** | `(unique, 0x10000370, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x430964` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x430964` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000378, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x430968` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 254 | `0x43096c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 255 | `0x43096c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 256 | `0x430970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x430970` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x430974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 259 | `0x430974` | **PTRADD** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x430974` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x430974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x430978` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x430978` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x430978` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x430978` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x43097c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x43097c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x43097c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x430980` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x430980` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x430980` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x430980` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x430984` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 274 | `0x430988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 275 | `0x430988` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x43098c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 277 | `0x43098c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 278 | `0x430990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 279 | `0x430990` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x430990` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x430990` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x430994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 283 | `0x430994` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x430994` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x430998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000410, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 286 | `0x430998` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x430998` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x43099c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x43099c` | **PTRADD** | `(unique, 0x10000418, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x43099c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x43099c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4309a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 293 | `0x4309a0` | **PTRADD** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x4309a0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4309a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000438, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x4309a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x4309a4` | **PTRADD** | `(unique, 0x10000448, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x4309a4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4309a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000450, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x4309a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 301 | `0x4309a8` | **PTRADD** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4309a8` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4309a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000468, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x4309ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x4309ac` | **PTRADD** | `(unique, 0x10000478, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4309ac` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4309ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000480, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x4309b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 309 | `0x4309b0` | **PTRADD** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x4309b0` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4309b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000498, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4309cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5060, 4) | ? | — | 357 | 510 | 153 |
| fVar3 | (register, 0x5120, 4) | ? | — | 74 | 135 | 61 |
| fVar4 | (register, 0x5160, 4) | ? | — | 171 | 1245 | 1074 |
| fVar4 | (register, 0x5160, 4) | ? | — | 1022 | 1245 | 223 |
| fVar4 | (register, 0x5160, 4) | ? | — | 140 | 1245 | 1105 |
| fVar1 | (register, 0x5000, 4) | ? | — | 135 | 150 | 15 |
| fVar1 | (register, 0x5000, 4) | ? | — | 134 | 135 | 1 |
| fVar1 | (register, 0x5020, 4) | ? | — | 545 | 640 | 95 |
| fVar1 | (register, 0x5140, 4) | ? | — | 176 | 1227 | 1051 |
| fVar1 | (register, 0x5140, 4) | ? | — | 999 | 1227 | 228 |
| fVar1 | (register, 0x5140, 4) | ? | — | 150 | 1227 | 1077 |
| fVar2 | (unique, 0x10000012, 4) | ? | — | 1259 | 1261 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 176 | 1259 | 1083 |
| fVar2 | (register, 0x5000, 4) | ? | — | 159 | 1259 | 1100 |
| fVar2 | (register, 0x5000, 4) | ? | — | 471 | 633 | 162 |
| fVar2 | (register, 0x5000, 4) | ? | — | 437 | 471 | 34 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 539 | 638 | 99 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 302 | 539 | 237 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 42 | 145 | 103 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 48 | 150 | 102 |
| fVar8 | (register, 0x5200, 4) | ? | — | 403 | 517 | 114 |
| fVar8 | (register, 0x5200, 4) | ? | — | 371 | 403 | 32 |
| fVar5 | (register, 0x5180, 4) | ? | — | 171 | 1236 | 1065 |
| fVar5 | (register, 0x5180, 4) | ? | — | 1045 | 1236 | 191 |
| fVar5 | (register, 0x5180, 4) | ? | — | 145 | 1236 | 1091 |
| fVar6 | (register, 0x5080, 4) | ? | — | 376 | 515 | 139 |
| fVar6 | (register, 0x5080, 4) | ? | — | 274 | 376 | 102 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 36 | 140 | 104 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 245 | 381 | 136 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 233 | 245 | 12 |
| fVar9 | (register, 0x5260, 4) | ? | — | 239 | 369 | 130 |
| result | (register, 0x4000, 8) | ? | — | 1325 | 1455 | 130 |
| fVar10 | (register, 0x5280, 4) | ? | — | 228 | 358 | 130 |
| fVar10 | (register, 0x5280, 4) | ? | — | 203 | 228 | 25 |
| m | (register, 0x4008, 8) | ? | — | 1320 | 1452 | 132 |
| axis | (register, 0x4010, 8) | ? | — | 36 | 1319 | 1283 |
| radians | (register, 0x5000, 4) | ? | — | 125 | 125 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| axis | GLfloat * | 1 |
| radians | typedef GLfloat khronos_float_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5160, 4) | 0x4307d4 | FLOAT_MULT@0x4307d8, FLOAT_MULT@0x4307f8, FLOAT_MULT@0x430860, FLOAT_MULT@0x430860, FLO... |
| fVar1 | (register, 0x5140, 4) | 0x4307d4 | FLOAT_MULT@0x4307dc, FLOAT_MULT@0x4307e8, FLOAT_MULT@0x4307e8, FLOAT_MULT@0x4307f8, FLO... |
| fVar2 | (register, 0x5000, 4) | 0x4307d4 | FLOAT_MULT@0x4307dc, FLOAT_MULT@0x4307fc, FLOAT_MULT@0x430878 |
| fVar5 | (register, 0x5180, 4) | 0x4307d4 | FLOAT_MULT@0x4307d8, FLOAT_MULT@0x4307e4, FLOAT_MULT@0x4307e4, FLOAT_MULT@0x4307fc, FLO... |

### SSA Def-Use Graph

Nodes: 37 | Edges: 182

## Decompiler AST

Nodes: 630 | Edges: 629

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430744 | — |
| block_1 | BlockNode | B1 | 0x4307a8 | — |
| block_2 | BlockNode | B2 | 0x4307d4 | — |
| stmt_0 | StmtNode | load | 0x430760 | 0 |
| expr_1 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | load | 0x430760 | 1 |
| expr_3 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x430760 | 2 |
| expr_5 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x430764 | 3 |
| expr_7 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x430764 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x430770 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x430774 | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x430774 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x430778 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x430778 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x430780 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x430790 | 11 |
| expr_23 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x430794 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43079c | 13 |
| expr_27 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4307a0 | 14 |
| expr_29 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4307a4 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (const, 0x34000000, 4), (register, 0x5120, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4307a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4307d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4307ac | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4307b4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4307b8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4307bc | 20 |
| expr_41 | ExprNode | (register, 0x5160, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4307c0 | 21 |
| expr_43 | ExprNode | (register, 0x5180, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4307c4 | 22 |
| expr_45 | ExprNode | (register, 0x5140, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4307cc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4307d4 | 24 |
| expr_49 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4307d4 | 25 |
| expr_51 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4307d4 | 26 |
| expr_53 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4307d4 | 27 |
| expr_55 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4307d4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x10000012, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4307d4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4307d4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4307d8 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4307dc | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4307e0 | 33 |
| expr_67 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4307e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4307e4 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4307e8 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4307ec | 37 |
| expr_75 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4307ec | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4307ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4307f0 | 40 |
| expr_81 | ExprNode | (register, 0x5280, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4307f8 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4307fc | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x430800 | 43 |
| expr_87 | ExprNode | (register, 0x5260, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x430804 | 44 |
| expr_89 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x430808 | 45 |
| expr_91 | ExprNode | (register, 0x52a0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43080c | 46 |
| expr_93 | ExprNode | (unique, 0x190f00, 4) (register, 0x5260, 4), (const, 0x40000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43080c | 47 |
| expr_95 | ExprNode | (register, 0x5260, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x430810 | 48 |
| expr_97 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5280, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x430814 | 49 |
| expr_99 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x430818 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x430818 | 51 |
| expr_103 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43081c | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5240, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43081c | 53 |
| expr_107 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | store | 0x430820 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x430820 | 55 |
| expr_111 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x430824 | 56 |
| expr_113 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x430824 | 57 |
| expr_115 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430824 | 58 |
| expr_117 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x430824 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x430828 | 60 |
| expr_121 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x430828 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x430828 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x43082c | 63 |
| expr_127 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43082c | 64 |
| expr_129 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43082c | 65 |
| expr_131 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43082c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x430830 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x430834 | 68 |
| expr_137 | ExprNode | (register, 0x5200, 4) (register, 0x5280, 4), (register, 0x5200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x430838 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x430838 | 70 |
| expr_141 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x43083c | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x52a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43083c | 72 |
| expr_145 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | store | 0x430840 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x430840 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x430840 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x430844 | 76 |
| expr_153 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x430844 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x430844 | 78 |
| expr_157 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x430844 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x430848 | 80 |
| expr_161 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x430848 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x430848 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x43084c | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x430850 | 84 |
| expr_169 | ExprNode | (register, 0x5240, 4) (register, 0x5140, 4), (register, 0x5180, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x430854 | 85 |
| expr_171 | ExprNode | (register, 0x50a0, 4) (register, 0x5280, 4), (register, 0x5200, 4) | — | — |
| stmt_172 | StmtNode | load | 0x430858 | 86 |
| expr_173 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x430858 | 87 |
| expr_175 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x430858 | 88 |
| expr_177 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x430858 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43085c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x43085c | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x430860 | 92 |
| expr_185 | ExprNode | (register, 0x5220, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x430864 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x430868 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x52a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x430868 | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x43086c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x43086c | 97 |
| expr_195 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43086c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x430870 | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x430870 | 100 |
| expr_201 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x430870 | 101 |
| expr_203 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x430870 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x430874 | 103 |
| expr_207 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x430874 | 104 |
| expr_209 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x430874 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x430878 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43087c | 107 |
| expr_215 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x40000000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43087c | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x430880 | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (register, 0x5280, 4), (register, 0x50a0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x430884 | 110 |
| expr_221 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x430884 | 111 |
| expr_223 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x430884 | 112 |
| expr_225 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x430884 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x430888 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5260, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x430888 | 115 |
| expr_231 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x43088c | 116 |
| expr_233 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x430890 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x430894 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x52a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x430894 | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | store | 0x430898 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x430898 | 121 |
| expr_243 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x430898 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x43089c | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x43089c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x43089c | 125 |
| expr_251 | ExprNode | (unique, 0x10000180, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4308a0 | 126 |
| expr_253 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4308a0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4308a4 | 128 |
| expr_257 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4308a4 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4308a4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4308a8 | 131 |
| expr_263 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4308ac | 132 |
| expr_265 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4308b0 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4308b0 | 134 |
| expr_269 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4308b4 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4308b4 | 136 |
| expr_273 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | store | 0x4308b8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x50a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4308b8 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4308b8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4308bc | 140 |
| expr_281 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4308bc | 141 |
| expr_283 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4308bc | 142 |
| expr_285 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4308bc | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x4308c0 | 144 |
| expr_289 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4308c0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4308c0 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4308c4 | 147 |
| expr_295 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4308c4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4308c4 | 149 |
| expr_299 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4308c4 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4308c8 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4308cc | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4308d0 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4308d0 | 154 |
| expr_309 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4308d4 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4308d4 | 156 |
| expr_313 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | store | 0x4308d8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4308d8 | 158 |
| expr_317 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4308d8 | 159 |
| expr_319 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4308d8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4308dc | 161 |
| expr_323 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4308dc | 162 |
| expr_325 | ExprNode | (unique, 0x10000208, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4308dc | 163 |
| expr_327 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4308dc | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x4308e0 | 165 |
| expr_331 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4308e0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000220, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4308e0 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4308e4 | 168 |
| expr_337 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4308e4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000230, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4308e4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4308e4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4308e8 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4308ec | 173 |
| expr_347 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4308f0 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4308f0 | 175 |
| expr_351 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4308f4 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4308f4 | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | store | 0x4308f8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4308f8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4308f8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4308f8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | load | 0x4308fc | 182 |
| expr_365 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4308fc | 183 |
| expr_367 | ExprNode | (unique, 0x10000260, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4308fc | 184 |
| expr_369 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4308fc | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x430900 | 186 |
| expr_373 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x430900 | 187 |
| expr_375 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x430900 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | load | 0x430904 | 189 |
| expr_379 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x430904 | 190 |
| expr_381 | ExprNode | (unique, 0x10000288, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x430904 | 191 |
| expr_383 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x430904 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x430908 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x43090c | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x430910 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x430910 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x430914 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x430914 | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | store | 0x430918 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x430918 | 200 |
| expr_401 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x430918 | 201 |
| expr_403 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x430918 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x43091c | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x43091c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x43091c | 205 |
| expr_411 | ExprNode | (unique, 0x100002c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x430920 | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x430920 | 207 |
| expr_415 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x430924 | 208 |
| expr_417 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x430924 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x430924 | 210 |
| expr_421 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x430928 | 211 |
| expr_423 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x43092c | 212 |
| expr_425 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x43092c | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x430930 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x430934 | 215 |
| expr_431 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x430934 | 216 |
| expr_433 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x430938 | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x430938 | 218 |
| expr_437 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_438 | StmtNode | store | 0x43093c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (register, 0x5040, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x43093c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x43093c | 221 |
| expr_443 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | load | 0x430940 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x430940 | 223 |
| expr_447 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x430940 | 224 |
| expr_449 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x430940 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x430944 | 226 |
| expr_453 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x430944 | 227 |
| expr_455 | ExprNode | (unique, 0x10000308, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x430944 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | load | 0x430948 | 229 |
| expr_459 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x430948 | 230 |
| expr_461 | ExprNode | (unique, 0x10000318, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x430948 | 231 |
| expr_463 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x430948 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x43094c | 233 |
| expr_467 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x430950 | 234 |
| expr_469 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x430950 | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x430954 | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x430954 | 237 |
| expr_475 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_476 | StmtNode | store | 0x430958 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x430958 | 239 |
| expr_479 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x430958 | 240 |
| expr_481 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x430958 | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_484 | StmtNode | load | 0x43095c | 242 |
| expr_485 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x43095c | 243 |
| expr_487 | ExprNode | (unique, 0x10000348, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x43095c | 244 |
| expr_489 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x43095c | 245 |
| expr_491 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000350, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_492 | StmtNode | load | 0x430960 | 246 |
| expr_493 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x430960 | 247 |
| expr_495 | ExprNode | (unique, 0x10000360, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430760 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x430760 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x430760 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x430764 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x430764 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 5 | 0x430770 | (register, 0x5060, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 6 | 0x430774 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 7 | 0x430774 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x430778 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 9 | 0x430778 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x430780 | (register, 0x5120, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4) | inferred |
| 11 | 0x430790 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x430794 | (unique, 0x10000012, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000012, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x43079c | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4307a0 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x4307a4 | (unique, 0x2b00, 1) = float_less((const, 0x34000000, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x34000000, 4), (register, 0x5120, 4) | inferred |
| 16 | 0x4307a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4307d4, 1) |  | (ram, 0x4307d4, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x4307ac | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 18 | 0x4307b4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 19 | 0x4307b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 20 | 0x4307bc | (register, 0x5160, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x4307c0 | (register, 0x5180, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4307c4 | (register, 0x5140, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x4307cc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 24 | 0x4307d4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 25 | 0x4307d4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 26 | 0x4307d4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 27 | 0x4307d4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 28 | 0x4307d4 | (register, 0x5000, 4) = phi((unique, 0x10000012, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000012, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4307d4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x4307d4 | (unique, 0x10000060, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4307d8 | (register, 0x5080, 4) = float_mult((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 32 | 0x4307dc | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 33 | 0x4307e0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 34 | 0x4307e0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4307e4 | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 36 | 0x4307e8 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 37 | 0x4307ec | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 38 | 0x4307ec | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x4307ec | (unique, 0x10000078, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4307f0 | (register, 0x5280, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x4307f8 | (register, 0x50c0, 4) = float_mult((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 42 | 0x4307fc | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 43 | 0x430800 | (register, 0x5260, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x430804 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 45 | 0x430808 | (register, 0x52a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 46 | 0x43080c | (unique, 0x190f00, 4) = float_mult((register, 0x5260, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5260, 4), (const, 0x40000000, 4) | inferred |
| 47 | 0x43080c | (register, 0x5260, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 48 | 0x430810 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5280, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5280, 4) | inferred |
| 49 | 0x430814 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 50 | 0x430818 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 51 | 0x430818 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x43081c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5240, 4) | inferred |
| 53 | 0x43081c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x430820 | *((unique, 0x10000080, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5200, 4) | exact |
| 55 | 0x430820 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x430824 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x430824 | (unique, 0x10000088, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 58 | 0x430824 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 59 | 0x430824 | (unique, 0xc000, 8) = ptradd((unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x430828 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x430828 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x430828 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 63 | 0x43082c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x43082c | (unique, 0x100000b0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 65 | 0x43082c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x43082c | (unique, 0xc000, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x430830 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 68 | 0x430834 | (register, 0x5200, 4) = float_mult((register, 0x5280, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 69 | 0x430838 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 70 | 0x430838 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x43083c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x52a0, 4) | inferred |
| 72 | 0x43083c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x430840 | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 74 | 0x430840 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x430840 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 76 | 0x430844 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x430844 | (unique, 0x100000d8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 78 | 0x430844 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x430844 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 80 | 0x430848 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x430848 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x430848 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 83 | 0x43084c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 84 | 0x430850 | (register, 0x5240, 4) = float_mult((register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5240, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 85 | 0x430854 | (register, 0x50a0, 4) = float_mult((register, 0x5280, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 86 | 0x430858 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x430858 | (unique, 0x10000100, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 88 | 0x430858 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 89 | 0x430858 | (unique, 0xc000, 8) = ptradd((unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x43085c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 91 | 0x43085c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x430860 | (register, 0x5220, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5220, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 93 | 0x430864 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 94 | 0x430868 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x52a0, 4) | inferred |
| 95 | 0x430868 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x43086c | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 97 | 0x43086c | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x43086c | (unique, 0xc000, 8) = ptradd((unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 99 | 0x430870 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x430870 | (unique, 0x10000128, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x430870 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 102 | 0x430870 | (unique, 0xc000, 8) = ptradd((unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 103 | 0x430874 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x430874 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x430874 | (unique, 0xc000, 8) = ptradd((unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 106 | 0x430878 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 107 | 0x43087c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 108 | 0x43087c | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 109 | 0x430880 | (register, 0x50a0, 4) = float_mult((register, 0x5280, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5280, 4), (register, 0x50a0, 4) | inferred |
| 110 | 0x430884 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x430884 | (unique, 0x10000150, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 112 | 0x430884 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 113 | 0x430884 | (unique, 0xc000, 8) = ptradd((unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 114 | 0x430888 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 115 | 0x430888 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x43088c | (register, 0x5200, 4) = float_add((register, 0x5240, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x430890 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 118 | 0x430894 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x52a0, 4) | inferred |
| 119 | 0x430894 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x430898 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 121 | 0x430898 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x430898 | (unique, 0xc000, 8) = ptradd((unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 123 | 0x43089c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 124 | 0x43089c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 125 | 0x43089c | (unique, 0x10000180, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4308a0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 127 | 0x4308a0 | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4308a4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 129 | 0x4308a4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 130 | 0x4308a4 | (unique, 0x10000198, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4308a8 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 132 | 0x4308ac | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 133 | 0x4308b0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x4308b0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x4308b4 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 136 | 0x4308b4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x4308b8 | *((unique, 0x100001a8, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x50a0, 4) | exact |
| 138 | 0x4308b8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 139 | 0x4308b8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4308bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x4308bc | (unique, 0x100001b0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 142 | 0x4308bc | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4308bc | (unique, 0xc000, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 144 | 0x4308c0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x4308c0 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4308c0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 147 | 0x4308c4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x4308c4 | (unique, 0x100001d8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 149 | 0x4308c4 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4308c4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 151 | 0x4308c8 | (register, 0x5000, 4) = float_sub((register, 0x5240, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x4308cc | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 153 | 0x4308d0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 154 | 0x4308d0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x4308d4 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 156 | 0x4308d4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x4308d8 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 158 | 0x4308d8 | (unique, 0x100001f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 159 | 0x4308d8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4308d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 161 | 0x4308dc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x4308dc | (unique, 0x10000208, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000208, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 163 | 0x4308dc | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4308dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 165 | 0x4308e0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x4308e0 | (unique, 0x10000220, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4308e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 168 | 0x4308e4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x4308e4 | (unique, 0x10000230, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000230, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 170 | 0x4308e4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4308e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000238, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 172 | 0x4308e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x4308ec | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 174 | 0x4308f0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 175 | 0x4308f0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x4308f4 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 177 | 0x4308f4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x4308f8 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 179 | 0x4308f8 | (unique, 0x10000248, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 180 | 0x4308f8 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4308f8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 182 | 0x4308fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x4308fc | (unique, 0x10000260, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000260, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 184 | 0x4308fc | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4308fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 186 | 0x430900 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x430900 | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x430900 | (unique, 0xc000, 8) = ptradd((unique, 0x10000278, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 189 | 0x430904 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x430904 | (unique, 0x10000288, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000288, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 191 | 0x430904 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 192 | 0x430904 | (unique, 0xc000, 8) = ptradd((unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 193 | 0x430908 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 194 | 0x43090c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 195 | 0x430910 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 196 | 0x430910 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x430914 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 198 | 0x430914 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x430918 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 200 | 0x430918 | (unique, 0x100002a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 201 | 0x430918 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 202 | 0x430918 | (unique, 0xc000, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 203 | 0x43091c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 204 | 0x43091c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 205 | 0x43091c | (unique, 0x100002c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x430920 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 207 | 0x430920 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 208 | 0x430924 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 209 | 0x430924 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 210 | 0x430924 | (unique, 0x100002d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x430928 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 212 | 0x43092c | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 213 | 0x43092c | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 214 | 0x430930 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x430934 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 216 | 0x430934 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 217 | 0x430938 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x430938 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x43093c | *((unique, 0x100002e8, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (register, 0x5040, 4) | exact |
| 220 | 0x43093c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 221 | 0x43093c | (unique, 0x100002e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x430940 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x430940 | (unique, 0x100002f0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002f0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 224 | 0x430940 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x430940 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 226 | 0x430944 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x430944 | (unique, 0x10000308, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x430944 | (unique, 0xc000, 8) = ptradd((unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 229 | 0x430948 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x430948 | (unique, 0x10000318, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000318, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 231 | 0x430948 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 232 | 0x430948 | (unique, 0xc000, 8) = ptradd((unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 233 | 0x43094c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 234 | 0x430950 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 235 | 0x430950 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x430954 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x430954 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x430958 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 239 | 0x430958 | (unique, 0x10000330, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 240 | 0x430958 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 241 | 0x430958 | (unique, 0xc000, 8) = ptradd((unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 242 | 0x43095c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x43095c | (unique, 0x10000348, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000348, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 244 | 0x43095c | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 245 | 0x43095c | (unique, 0xc000, 8) = ptradd((unique, 0x10000350, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000350, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 246 | 0x430960 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x430960 | (unique, 0x10000360, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 248 | 0x430960 | (unique, 0xc000, 8) = ptradd((unique, 0x10000360, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 249 | 0x430964 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x430964 | (unique, 0x10000370, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000370, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 251 | 0x430964 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 252 | 0x430964 | (unique, 0xc000, 8) = ptradd((unique, 0x10000378, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000378, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 253 | 0x430968 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 254 | 0x43096c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 255 | 0x43096c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 256 | 0x430970 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x430970 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x430974 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 259 | 0x430974 | (unique, 0x10000388, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 260 | 0x430974 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 261 | 0x430974 | (unique, 0xc000, 8) = ptradd((unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 262 | 0x430978 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x430978 | (unique, 0x100003a0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003a0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 264 | 0x430978 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 265 | 0x430978 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 266 | 0x43097c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x43097c | (unique, 0x100003b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 268 | 0x43097c | (unique, 0xc000, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 269 | 0x430980 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x430980 | (unique, 0x100003c8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003c8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 271 | 0x430980 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x430980 | (unique, 0xc000, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 273 | 0x430984 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x430988 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 275 | 0x430988 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x43098c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x43098c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 278 | 0x430990 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 279 | 0x430990 | (unique, 0x100003e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 280 | 0x430990 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 281 | 0x430990 | (unique, 0xc000, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 282 | 0x430994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 283 | 0x430994 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 284 | 0x430994 | (unique, 0x10000400, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x430998 | *((unique, 0x10000410, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000410, 8), (unique, 0x48f00, 4) | exact |
| 286 | 0x430998 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 287 | 0x430998 | (unique, 0x10000410, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x43099c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x43099c | (unique, 0x10000418, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000418, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 290 | 0x43099c | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 291 | 0x43099c | (unique, 0xc000, 8) = ptradd((unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 292 | 0x4309a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 293 | 0x4309a0 | (unique, 0x10000430, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 294 | 0x4309a0 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4309a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000438, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000438, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 296 | 0x4309a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x4309a4 | (unique, 0x10000448, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000448, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 298 | 0x4309a4 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4309a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000450, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000450, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 300 | 0x4309a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 301 | 0x4309a8 | (unique, 0x10000460, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 302 | 0x4309a8 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4309a8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000468, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000468, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 304 | 0x4309ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x4309ac | (unique, 0x10000478, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000478, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 306 | 0x4309ac | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4309ac | (unique, 0xc000, 8) = ptradd((unique, 0x10000480, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000480, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 308 | 0x4309b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 309 | 0x4309b0 | (unique, 0x10000490, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 310 | 0x4309b0 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4309b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000498, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000498, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 312 | 0x4309cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x430744\n0x4307a4"]
    BB1["Block 1\n0x4307a8\n0x4307d0"]
    BB2["Block 2\n0x4307d4\n0x4309cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430744 | 0x4307a4 | 0 | 2 |
| 1 | 0x4307a8 | 0x4307d0 | 1 | 1 |
| 2 | 0x4307d4 | 0x4309cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x430744\n0x4307a7"]
    BB1["Block 1\n0x4307a8\n0x4307d3"]
    BB2["Block 2\n0x4307d4\n0x4309cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430744 | 0x4307a7 | 25 |
| 1 | 0x4307a8 | 0x4307d3 | 11 |
| 2 | 0x4307d4 | 0x4309cf | 127 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | result | GLfloat[4] * |
| parameter | m | GLfloat[4] * |
| parameter | axis | GLfloat * |
| parameter | radians | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000410, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvMultRotRadMatf["NvMultRotRadMatf"]
    NvMultRotDegMatf_caller["NvMultRotDegMatf"]
    NvMultRotDegMatf_caller --> NvMultRotRadMatf
    sinf_callee["sinf"]
    NvMultRotRadMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvMultRotRadMatf -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvMultRotDegMatf` | `—` | `0x430dac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4307b4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4307cc` | No | Yes | cosf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da58` | — | — | INDIRECTION | No | Yes |
| `0x8a3be0` | — | — | DATA | No | Yes |
| `0x430db8` | NvMultRotDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | NvMultRotRadMatf | — | WRITE | Yes | Yes |
