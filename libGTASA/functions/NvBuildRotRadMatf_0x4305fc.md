# Function: `NvBuildRotRadMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4305fc` |
| **Signature** | `void NvBuildRotRadMatf(GLfloat[4] * result, GLfloat * axis, GLfloat radians)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x4305fc` .. `0x430743` |

## Function Metadata

**Comment:**

nv_matrix.cpp:857
DWARF DIE: 24c0c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4305fc
 * Signature: void NvBuildRotRadMatf(GLfloat[4] * result, GLfloat * axis, GLfloat radians)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:857
   DWARF DIE: 24c0c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvBuildRotRadMatf(GLfloat (*result) [4],GLfloat *axis,GLfloat radians)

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
  fVar9 = fVar2 * fVar1 + fVar5 * fVar4;
  fVar3 = fVar5 * fVar4 - fVar2 * fVar1;
  fVar6 = fVar1 * fVar4 - fVar2 * fVar5;
  fVar7 = fVar2 * fVar5 + fVar1 * fVar4;
  fVar8 = fVar1 * fVar5 + fVar2 * fVar4;
  fVar2 = fVar1 * fVar5 - fVar2 * fVar4;
  (*result)[3] = 0.0;
  result[1][3] = 0.0;
  *(undefined8 *)(result[2] + 3) = 0;
  *(GLfloat *)((long)(result + 3) + 4) = 0.0;
  *(GLfloat *)((long)(result + 3) + 8) = 0.0;
  (*result)[0] = 1.0 - (fVar1 * fVar1 + fVar5 * fVar5) * 2.0;
  (*result)[1] = fVar9 + fVar9;
  (*result)[2] = fVar6 + fVar6;
  result[1][0] = fVar3 + fVar3;
  result[1][1] = 1.0 - (fVar1 * fVar1 + fVar4 * fVar4) * 2.0;
  result[1][2] = fVar8 + fVar8;
  result[2][0] = fVar7 + fVar7;
  result[2][1] = fVar2 + fVar2;
  result[2][2] = 1.0 - (fVar5 * fVar5 + fVar4 * fVar4) * 2.0;
  result[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430618` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x430618` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x430618` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x43061c` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x43061c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x430628` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 6 | `0x43062c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 7 | `0x43062c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x430630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 9 | `0x430630` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x430638` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 11 | `0x430644` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x430648` | **COPY** | `(unique, 0x10000012, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x430650` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x430654` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x430658` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x34000000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 16 | `0x430658` | **CBRANCH** | `` | `(ram, 0x430688, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x430660` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 18 | `0x430668` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 19 | `0x43066c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 20 | `0x430670` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x430674` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x430678` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x430680` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 24 | `0x430688` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 25 | `0x430688` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x430688` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x430688` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x430688` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000012, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x43068c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 30 | `0x430690` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 31 | `0x430694` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 32 | `0x430698` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 33 | `0x43069c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 34 | `0x4306a0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 35 | `0x4306a4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 36 | `0x4306a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 37 | `0x4306b0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 38 | `0x4306b4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 39 | `0x4306b8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 40 | `0x4306bc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 41 | `0x4306c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 42 | `0x4306c4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 43 | `0x4306c8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x4306cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4306d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 46 | `0x4306d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5240, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 47 | `0x4306d8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 48 | `0x4306dc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point addition |
| 49 | `0x4306e0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 50 | `0x4306e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 51 | `0x4306e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 52 | `0x4306e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 53 | `0x4306ec` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 54 | `0x4306f0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 55 | `0x4306f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 56 | `0x4306f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 57 | `0x4306f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 58 | `0x4306fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x4306fc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4306fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x430700` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x430700` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x430700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x430704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x430704` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x430704` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x430704` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x430704` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 70 | `0x430708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x430708` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x430708` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x430708` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x430708` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Integer addition |
| 75 | `0x430708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x430708` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 77 | `0x430708` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 78 | `0x430708` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 79 | `0x430708` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 80 | `0x43070c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5200, 4)` | Store value to memory address |
| 81 | `0x43070c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 82 | `0x43070c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x43070c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x43070c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x430710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 86 | `0x430710` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x430710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x430714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5080, 4)` | Store value to memory address |
| 89 | `0x430714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 90 | `0x430714` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x430714` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x430714` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x430714` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x430714` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x430718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 96 | `0x430718` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x430718` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x430718` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x43071c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 100 | `0x43071c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x43071c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x43071c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x43071c` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x43071c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x43071c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x430720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 107 | `0x430720` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x430720` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x430720` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x430724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 111 | `0x430724` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x430724` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x430724` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x430740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 130 | 145 | 15 |
| fVar1 | (register, 0x5000, 4) | ? | — | 129 | 130 | 1 |
| fVar1 | (register, 0x5140, 4) | ? | — | 165 | 838 | 673 |
| fVar1 | (register, 0x5140, 4) | ? | — | 640 | 838 | 198 |
| fVar1 | (register, 0x5140, 4) | ? | — | 145 | 838 | 693 |
| result | (register, 0x4000, 8) | ? | — | 924 | 972 | 48 |
| axis | (register, 0x4008, 8) | ? | — | 32 | 923 | 891 |
| radians | (register, 0x5000, 4) | ? | — | 120 | 120 | 0 |
| fVar5 | (register, 0x5180, 4) | ? | — | 160 | 847 | 687 |
| fVar5 | (register, 0x5180, 4) | ? | — | 686 | 847 | 161 |
| fVar5 | (register, 0x5180, 4) | ? | — | 140 | 847 | 707 |
| fVar4 | (register, 0x5160, 4) | ? | — | 170 | 856 | 686 |
| fVar4 | (register, 0x5160, 4) | ? | — | 663 | 856 | 193 |
| fVar4 | (register, 0x5160, 4) | ? | — | 135 | 856 | 721 |
| fVar3 | (register, 0x5080, 4) | ? | — | 220 | 270 | 50 |
| fVar3 | (register, 0x5120, 4) | ? | — | 70 | 130 | 60 |
| fVar2 | (unique, 0x10000012, 4) | ? | — | 870 | 872 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 175 | 870 | 695 |
| fVar2 | (register, 0x5000, 4) | ? | — | 154 | 870 | 716 |
| fVar2 | (register, 0x5000, 4) | ? | — | 245 | 287 | 42 |
| fVar9 | (register, 0x5260, 4) | ? | — | 215 | 260 | 45 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 240 | 277 | 37 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 44 | 145 | 101 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 235 | 282 | 47 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 38 | 140 | 102 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 225 | 265 | 40 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 32 | 135 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| axis | GLfloat * | 1 |
| radians | typedef GLfloat khronos_float_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5140, 4) | 0x430688 | FLOAT_MULT@0x43068c, FLOAT_MULT@0x43068c, FLOAT_MULT@0x430694, FLOAT_MULT@0x430698, FLO... |
| fVar5 | (register, 0x5180, 4) | 0x430688 | FLOAT_MULT@0x430688, FLOAT_MULT@0x430688, FLOAT_MULT@0x430690, FLOAT_MULT@0x43069c, FLO... |
| fVar4 | (register, 0x5160, 4) | 0x430688 | FLOAT_MULT@0x430690, FLOAT_MULT@0x430698, FLOAT_MULT@0x4306a0, FLOAT_MULT@0x4306a0, FLO... |
| fVar2 | (register, 0x5000, 4) | 0x430688 | FLOAT_MULT@0x430694, FLOAT_MULT@0x43069c, FLOAT_MULT@0x4306a8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 96

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4305fc | — |
| block_1 | BlockNode | B1 | 0x43065c | — |
| block_2 | BlockNode | B2 | 0x430688 | — |
| stmt_0 | StmtNode | load | 0x430618 | 0 |
| expr_1 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x430618 | 1 |
| expr_3 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x430618 | 2 |
| expr_5 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x43061c | 3 |
| expr_7 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43061c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x430628 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43062c | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43062c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x430630 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x430630 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x430638 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x430644 | 11 |
| expr_23 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x430648 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x430650 | 13 |
| expr_27 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x430654 | 14 |
| expr_29 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x430658 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (const, 0x34000000, 4), (register, 0x5120, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x430658 | 16 |
| expr_33 | ExprNode | None (ram, 0x430688, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x430660 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x430668 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43066c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x430670 | 20 |
| expr_41 | ExprNode | (register, 0x5160, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x430674 | 21 |
| expr_43 | ExprNode | (register, 0x5180, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x430678 | 22 |
| expr_45 | ExprNode | (register, 0x5140, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x430680 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x430688 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x430688 | 25 |
| expr_51 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x430688 | 26 |
| expr_53 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x430688 | 27 |
| expr_55 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x430688 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x10000012, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43068c | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x430690 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x430694 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x430698 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43069c | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4306a0 | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4306a4 | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5140, 4), (register, 0x5180, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4306a8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4306b0 | 37 |
| expr_75 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4306b4 | 38 |
| expr_77 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4306b8 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4306bc | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4306c0 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4306c4 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4306c8 | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4306cc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4306d0 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4306d8 | 46 |
| expr_93 | ExprNode | (unique, 0x190f00, 4) (register, 0x5240, 4), (const, 0x40000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4306d8 | 47 |
| expr_95 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4306dc | 48 |
| expr_97 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4306e0 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4306e4 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4306e8 | 51 |
| expr_103 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4306e8 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4306ec | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4306f0 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4306f4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4306f8 | 56 |
| expr_113 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4306f8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_116 | StmtNode | store | 0x4306fc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4306fc | 59 |
| expr_119 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4306fc | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x430700 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x430700 | 62 |
| expr_125 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x430700 | 63 |
| expr_127 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x430700 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x430704 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x430704 | 66 |
| expr_133 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x430704 | 67 |
| expr_135 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x430704 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x430704 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | store | 0x430708 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x430708 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x430708 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x430708 | 73 |
| expr_147 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x430708 | 74 |
| expr_149 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x430708 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x430708 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x430708 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x430708 | 78 |
| expr_157 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x430708 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000208, 8) | — | — |
| stmt_160 | StmtNode | store | 0x43070c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5200, 4) | — | — |
| stmt_162 | StmtNode | store | 0x43070c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43070c | 82 |
| expr_165 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x43070c | 83 |
| expr_167 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x43070c | 84 |
| expr_169 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | store | 0x430710 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x430710 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x430710 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x430714 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | store | 0x430714 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x430714 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x430714 | 91 |
| expr_183 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x430714 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x430714 | 93 |
| expr_187 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x430714 | 94 |
| expr_189 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x430718 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x430718 | 96 |
| expr_193 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x430718 | 97 |
| expr_195 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x430718 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | store | 0x43071c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x50c0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x43071c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43071c | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43071c | 102 |
| expr_205 | ExprNode | (unique, 0x10000120, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x43071c | 103 |
| expr_207 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x43071c | 104 |
| expr_209 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43071c | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x430720 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x430720 | 107 |
| expr_215 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x430720 | 108 |
| expr_217 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x430720 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x430724 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x430724 | 111 |
| expr_223 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x430724 | 112 |
| expr_225 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x430724 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | return | 0x430740 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430618 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x430618 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x430618 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x43061c | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x43061c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 5 | 0x430628 | (register, 0x5060, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 6 | 0x43062c | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 7 | 0x43062c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x430630 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 9 | 0x430630 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x430638 | (register, 0x5120, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4) | inferred |
| 11 | 0x430644 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x430648 | (unique, 0x10000012, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000012, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x430650 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x430654 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x430658 | (unique, 0x2b00, 1) = float_less((const, 0x34000000, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x34000000, 4), (register, 0x5120, 4) | inferred |
| 16 | 0x430658 | if ((unique, 0x2b00, 1)) goto (ram, 0x430688, 1) |  | (ram, 0x430688, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x430660 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 18 | 0x430668 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 19 | 0x43066c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 20 | 0x430670 | (register, 0x5160, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x430674 | (register, 0x5180, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x430678 | (register, 0x5140, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x430680 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 24 | 0x430688 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 25 | 0x430688 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 26 | 0x430688 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 27 | 0x430688 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 28 | 0x430688 | (register, 0x5000, 4) = phi((unique, 0x10000012, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000012, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x43068c | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 30 | 0x430690 | (register, 0x5080, 4) = float_mult((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 31 | 0x430694 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 32 | 0x430698 | (register, 0x50c0, 4) = float_mult((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 33 | 0x43069c | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 34 | 0x4306a0 | (register, 0x5200, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5200, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 35 | 0x4306a4 | (register, 0x5220, 4) = float_mult((register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5220, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 36 | 0x4306a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 37 | 0x4306b0 | (register, 0x5240, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x4306b4 | (register, 0x5260, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x4306b8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x4306bc | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 41 | 0x4306c0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 42 | 0x4306c4 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 43 | 0x4306c8 | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x4306cc | (register, 0x5000, 4) = float_sub((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4306d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 46 | 0x4306d8 | (unique, 0x190f00, 4) = float_mult((register, 0x5240, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5240, 4), (const, 0x40000000, 4) | inferred |
| 47 | 0x4306d8 | (register, 0x5200, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 48 | 0x4306dc | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 49 | 0x4306e0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x4306e4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x4306e8 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 52 | 0x4306e8 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 53 | 0x4306ec | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 54 | 0x4306f0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 55 | 0x4306f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x4306f8 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 57 | 0x4306f8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 58 | 0x4306fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 59 | 0x4306fc | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4306fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 61 | 0x430700 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x430700 | (unique, 0x10000068, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 63 | 0x430700 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 64 | 0x430700 | (unique, 0xc000, 8) = ptradd((unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 65 | 0x430704 | *((unique, 0x100001e8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 8) | exact |
| 66 | 0x430704 | (unique, 0x10000080, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 67 | 0x430704 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 68 | 0x430704 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 69 | 0x430704 | (unique, 0x100001e8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e8, 8) | (unique, 0xcb00, 8) | inferred |
| 70 | 0x430708 | *((unique, 0x100001d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 4) | exact |
| 71 | 0x430708 | (unique, 0x100001c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 72 | 0x430708 | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0x4, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x4, 8) | exact |
| 73 | 0x430708 | (unique, 0x100001d8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 74 | 0x430708 | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (const, 0x8, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | exact |
| 75 | 0x430708 | *((unique, 0x100001e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 4) | exact |
| 76 | 0x430708 | (unique, 0x100001f0, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001c8, 8) | inferred |
| 77 | 0x430708 | (unique, 0x100001d0, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001f8, 8) | inferred |
| 78 | 0x430708 | (unique, 0x10000200, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001d8, 8) | inferred |
| 79 | 0x430708 | (unique, 0x100001e0, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000208, 8) | inferred |
| 80 | 0x43070c | *((unique, 0x100000b0, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5200, 4) | exact |
| 81 | 0x43070c | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 82 | 0x43070c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x43070c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x43070c | (unique, 0x282500, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x430710 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 86 | 0x430710 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x430710 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 88 | 0x430714 | *((unique, 0x100000e0, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5080, 4) | exact |
| 89 | 0x430714 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 90 | 0x430714 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x430714 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x430714 | (unique, 0x100000e8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x430714 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x430714 | (unique, 0x282500, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x430718 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 96 | 0x430718 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 97 | 0x430718 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 98 | 0x430718 | (unique, 0xc000, 8) = ptradd((unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 99 | 0x43071c | *((unique, 0x10000120, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x50c0, 4) | exact |
| 100 | 0x43071c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 101 | 0x43071c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 102 | 0x43071c | (unique, 0x10000120, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x43071c | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 104 | 0x43071c | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 105 | 0x43071c | (unique, 0x282500, 8) = ptradd((unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x430720 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 107 | 0x430720 | (unique, 0x10000140, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 108 | 0x430720 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 109 | 0x430720 | (unique, 0xc000, 8) = ptradd((unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 110 | 0x430724 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 111 | 0x430724 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 112 | 0x430724 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 113 | 0x430724 | (unique, 0xc000, 8) = ptradd((unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 114 | 0x430740 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4305fc\n0x430658"]
    BB1["Block 1\n0x43065c\n0x430684"]
    BB2["Block 2\n0x430688\n0x430740"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4305fc | 0x430658 | 0 | 2 |
| 1 | 0x43065c | 0x430684 | 1 | 1 |
| 2 | 0x430688 | 0x430740 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4305fc\n0x43065b"]
    BB1["Block 1\n0x43065c\n0x430687"]
    BB2["Block 2\n0x430688\n0x430743"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4305fc | 0x43065b | 24 |
| 1 | 0x43065c | 0x430687 | 11 |
| 2 | 0x430688 | 0x430743 | 47 |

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
| parameter | axis | GLfloat * |
| parameter | radians | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvBuildRotRadMatf["NvBuildRotRadMatf"]
    NvBuildRotDegMatf_caller["NvBuildRotDegMatf"]
    NvBuildRotDegMatf_caller --> NvBuildRotRadMatf
    sinf_callee["sinf"]
    NvBuildRotRadMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvBuildRotRadMatf -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvBuildRotDegMatf` | `—` | `0x430d9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430668` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430680` | No | Yes | cosf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da50` | — | — | INDIRECTION | No | Yes |
| `0x8a3ba8` | — | — | DATA | No | Yes |
| `0x430da8` | NvBuildRotDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | NvBuildRotRadMatf | — | WRITE | Yes | Yes |
