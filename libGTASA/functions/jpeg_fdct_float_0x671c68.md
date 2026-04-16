# Function: `jpeg_fdct_float`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671c68` |
| **Signature** | `void jpeg_fdct_float(float * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x671c68` .. `0x671e23` |

## Function Metadata

**Comment:**

JFDCTFLT.C:59
DWARF DIE: c9f4e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x671c68
 * Signature: void jpeg_fdct_float(float * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

/* JFDCTFLT.C:59
   DWARF DIE: c9f4e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_fdct_float(float *data)

{
  int iVar1;
  float *pfVar2;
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
  
                    /* Unresolved local var: float * dataptr@[DW_OP_reg0(x0)]
                       Unresolved local var: int ctr@[???]
                       Unresolved local var: float tmp0@[???]
                       Unresolved local var: float tmp7@[???]
                       Unresolved local var: float tmp1@[???]
                       Unresolved local var: float tmp6@[???]
                       Unresolved local var: float tmp2@[???]
                       Unresolved local var: float tmp5@[???]
                       Unresolved local var: float tmp3@[???]
                       Unresolved local var: float tmp4@[???]
                       Unresolved local var: float tmp10@[???]
                       Unresolved local var: float tmp13@[???]
                       Unresolved local var: float tmp11@[???]
                       Unresolved local var: float tmp12@[???]
                       Unresolved local var: float z3@[???]
                       Unresolved local var: float z1@[???]
                       Unresolved local var: float z5@[???]
                       Unresolved local var: float z11@[???]
                       Unresolved local var: float z13@[???]
                       Unresolved local var: float z2@[???]
                       Unresolved local var: float z4@[???] */
  iVar1 = 8;
  pfVar2 = data;
  do {
    iVar1 = iVar1 + -1;
    fVar11 = *pfVar2 + pfVar2[7];
    fVar4 = *pfVar2 - pfVar2[7];
    fVar5 = pfVar2[1] + pfVar2[6];
    fVar3 = pfVar2[1] - pfVar2[6];
    fVar6 = pfVar2[2] + pfVar2[5];
    fVar8 = pfVar2[2] - pfVar2[5];
    fVar9 = pfVar2[3] + pfVar2[4];
    fVar10 = fVar11 + fVar9;
    fVar11 = fVar11 - fVar9;
    fVar12 = fVar5 + fVar6;
    fVar7 = fVar8 + (pfVar2[3] - pfVar2[4]);
    fVar9 = fVar4 + fVar3;
    fVar8 = (fVar3 + fVar8) * 0.70710677;
    *pfVar2 = fVar12 + fVar10;
    fVar5 = ((fVar5 - fVar6) + fVar11) * 0.70710677;
    fVar3 = (fVar7 - fVar9) * 0.38268343;
    pfVar2[4] = fVar10 - fVar12;
    fVar10 = fVar4 + fVar8;
    fVar4 = fVar4 - fVar8;
    fVar6 = fVar3 + fVar7 * 0.5411961;
    fVar3 = fVar3 + fVar9 * 1.306563;
    pfVar2[6] = fVar11 - fVar5;
    pfVar2[5] = fVar4 + fVar6;
    pfVar2[2] = fVar11 + fVar5;
    pfVar2[3] = fVar4 - fVar6;
    pfVar2[1] = fVar10 + fVar3;
    pfVar2[7] = fVar10 - fVar3;
    pfVar2 = pfVar2 + 8;
  } while (0 < iVar1);
  iVar1 = 8;
  do {
    fVar11 = *data + data[0x38];
    fVar3 = *data - data[0x38];
    fVar9 = data[8] + data[0x30];
    fVar4 = data[8] - data[0x30];
    fVar6 = data[0x10] + data[0x28];
    fVar8 = data[0x10] - data[0x28];
    fVar5 = data[0x18] + data[0x20];
    fVar10 = fVar11 + fVar5;
    fVar11 = fVar11 - fVar5;
    fVar12 = fVar9 + fVar6;
    fVar7 = fVar8 + (data[0x18] - data[0x20]);
    fVar5 = fVar3 + fVar4;
    fVar8 = (fVar4 + fVar8) * 0.70710677;
    *data = fVar12 + fVar10;
    fVar9 = ((fVar9 - fVar6) + fVar11) * 0.70710677;
    fVar4 = (fVar7 - fVar5) * 0.38268343;
    data[0x20] = fVar10 - fVar12;
    fVar10 = fVar3 + fVar8;
    fVar3 = fVar3 - fVar8;
    fVar6 = fVar4 + fVar7 * 0.5411961;
    fVar4 = fVar4 + fVar5 * 1.306563;
    iVar1 = iVar1 + -1;
    data[0x30] = fVar11 - fVar9;
    data[0x10] = fVar11 + fVar9;
    data[0x28] = fVar3 + fVar6;
    data[0x18] = fVar3 - fVar6;
    data[8] = fVar10 + fVar4;
    data[0x38] = fVar10 - fVar4;
    data = data + 1;
  } while (0 < iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671c88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x671c8c` | **COPY** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x671c90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x671c90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x671c90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x671c90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x671c90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x671c90` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x671c94` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9 | `0x671c94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x671c94` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x671c98` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x671c98` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x671c98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x671c98` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x671c9c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x671c9c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x671c9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x671c9c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x671ca0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x671ca4` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 21 | `0x671ca8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 22 | `0x671cac` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 23 | `0x671cb0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 24 | `0x671cb4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point addition |
| 25 | `0x671cb8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 26 | `0x671cbc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point addition |
| 27 | `0x671cc0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 28 | `0x671cc4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point addition |
| 29 | `0x671cc8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 30 | `0x671ccc` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 31 | `0x671cd0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 32 | `0x671cd4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point addition |
| 33 | `0x671cd8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point addition |
| 34 | `0x671cdc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 35 | `0x671ce0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point addition |
| 36 | `0x671ce4` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 37 | `0x671ce8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point addition |
| 38 | `0x671cec` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 39 | `0x671cf0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f3504f3, 4)` | Floating-point multiplication |
| 40 | `0x671cf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5220, 4)` | Store value to memory address |
| 41 | `0x671cf8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f3504f3, 4)` | Floating-point multiplication |
| 42 | `0x671cfc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (const, 0x3ec3ef15, 4)` | Floating-point multiplication |
| 43 | `0x671d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 44 | `0x671d00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x671d04` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 46 | `0x671d08` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 47 | `0x671d0c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 48 | `0x671d10` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 49 | `0x671d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f0a8bd4, 4)` | Floating-point multiplication |
| 50 | `0x671d14` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x671d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3fa73d75, 4)` | Floating-point multiplication |
| 52 | `0x671d18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x671d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 54 | `0x671d1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x671d20` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 56 | `0x671d24` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 57 | `0x671d28` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point addition |
| 58 | `0x671d2c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 59 | `0x671d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 60 | `0x671d34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x671d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4)` | Store value to memory address |
| 62 | `0x671d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 63 | `0x671d38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x671d38` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x671d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 66 | `0x671d3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x671d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 68 | `0x671d40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x671d44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x671d48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 71 | `0x671d48` | **CBRANCH** | `` | `(ram, 0x671c90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x671d4c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 73 | `0x671d50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 74 | `0x671d50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x671d50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x671d54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x671d54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x671d58` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x671d58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x671d5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x671d5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x671d60` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x671d60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x671d64` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x671d64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x671d68` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x671d68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x671d6c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x671d6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x671d70` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 91 | `0x671d74` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 92 | `0x671d78` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 93 | `0x671d7c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 94 | `0x671d80` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point addition |
| 95 | `0x671d84` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 96 | `0x671d88` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point addition |
| 97 | `0x671d8c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 98 | `0x671d90` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point addition |
| 99 | `0x671d94` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 100 | `0x671d98` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 101 | `0x671d9c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 102 | `0x671da0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point addition |
| 103 | `0x671da4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 104 | `0x671da8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 105 | `0x671dac` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point addition |
| 106 | `0x671db0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 107 | `0x671db4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point addition |
| 108 | `0x671db8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 109 | `0x671dbc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f3504f3, 4)` | Floating-point multiplication |
| 110 | `0x671dc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5240, 4)` | Store value to memory address |
| 111 | `0x671dc4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f3504f3, 4)` | Floating-point multiplication |
| 112 | `0x671dc8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (const, 0x3ec3ef15, 4)` | Floating-point multiplication |
| 113 | `0x671dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 114 | `0x671dcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x671dd0` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point addition |
| 116 | `0x671dd4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 117 | `0x671dd8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 118 | `0x671ddc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 119 | `0x671de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f0a8bd4, 4)` | Floating-point multiplication |
| 120 | `0x671de0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x671de4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3fa73d75, 4)` | Floating-point multiplication |
| 122 | `0x671de4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x671de8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 124 | `0x671dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 125 | `0x671dec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x671df0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 127 | `0x671df4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 128 | `0x671df8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 129 | `0x671dfc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 130 | `0x671e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 131 | `0x671e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x671e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 133 | `0x671e08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x671e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 135 | `0x671e0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x671e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 137 | `0x671e10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x671e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 139 | `0x671e14` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x671e18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x671e1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 142 | `0x671e1c` | **CBRANCH** | `` | `(ram, 0x671d50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x671e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (unique, 0x23700, 8) | ? | — | 557 | 698 | 141 |
| data | (register, 0x4000, 8) | ? | — | 273 | 698 | 425 |
| data | (register, 0x4000, 8) | ? | — | 557 | 699 | 142 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 140 | 214 | 74 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 380 | 454 | 74 |
| fVar8 | (register, 0x5200, 4) | ? | — | 175 | 199 | 24 |
| fVar8 | (register, 0x5200, 4) | ? | — | 345 | 385 | 40 |
| fVar8 | (register, 0x5200, 4) | ? | — | 415 | 439 | 24 |
| fVar8 | (register, 0x5220, 4) | ? | — | 105 | 145 | 40 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 90 | 135 | 45 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 182 | 209 | 27 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 390 | 456 | 66 |
| fVar5 | (register, 0x5220, 4) | ? | — | 350 | 365 | 15 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 100 | 135 | 35 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 215 | 225 | 10 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 340 | 375 | 35 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 455 | 467 | 12 |
| fVar3 | (register, 0x5080, 4) | ? | — | 95 | 150 | 55 |
| fVar3 | (register, 0x5080, 4) | ? | — | 217 | 235 | 18 |
| fVar3 | (register, 0x5080, 4) | ? | — | 439 | 467 | 28 |
| fVar3 | (register, 0x5080, 4) | ? | — | 325 | 439 | 114 |
| fVar3 | (register, 0x5220, 4) | ? | — | 187 | 217 | 30 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 199 | 225 | 26 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 85 | 199 | 114 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 335 | 390 | 55 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 457 | 477 | 20 |
| fVar4 | (register, 0x5240, 4) | ? | — | 427 | 457 | 30 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 78 | 661 | 583 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 458 | 666 | 208 |
| iVar1 | (register, 0x4040, 4) | ? | — | 78 | 661 | 583 |
| iVar1 | (register, 0x4040, 4) | ? | — | 661 | 662 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 458 | 666 | 208 |
| iVar1 | (register, 0x4040, 4) | ? | — | 666 | 667 | 1 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 568 | 683 | 115 |
| pfVar2 | (unique, 0x10000100, 8) | ? | — | 568 | 699 | 131 |
| pfVar2 | (register, 0x4048, 8) | ? | — | 43 | 683 | 640 |
| fVar11 | (register, 0x5220, 4) | ? | — | 365 | 449 | 84 |
| fVar11 | (register, 0x5240, 4) | ? | — | 125 | 209 | 84 |
| fVar11 | (register, 0x5280, 4) | ? | — | 80 | 125 | 45 |
| fVar11 | (register, 0x5280, 4) | ? | — | 320 | 365 | 45 |
| fVar12 | (register, 0x5280, 4) | ? | — | 130 | 160 | 30 |
| fVar12 | (register, 0x5280, 4) | ? | — | 370 | 400 | 30 |
| fVar9 | (register, 0x5080, 4) | ? | — | 150 | 216 | 66 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 330 | 375 | 45 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 422 | 449 | 27 |
| fVar9 | (register, 0x5240, 4) | ? | — | 110 | 125 | 15 |
| fVar10 | (register, 0x5260, 4) | ? | — | 120 | 160 | 40 |
| fVar10 | (register, 0x5260, 4) | ? | — | 194 | 235 | 41 |
| fVar10 | (register, 0x5260, 4) | ? | — | 360 | 400 | 40 |
| fVar10 | (register, 0x5260, 4) | ? | — | 434 | 477 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | float * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data | (register, 0x4000, 8) | 0x671d50 | LOAD@0x671d50, PTRADD@0x671d54, PTRADD@0x671d58, PTRADD@0x671d5c, PTRADD@0x671d60, PTRA... |
| iVar1 | (register, 0x4040, 4) | 0x671c90 | INT_ADD@0x671ca0 |
| iVar1 | (register, 0x4040, 4) | 0x671d50 | INT_ADD@0x671de8 |
| pfVar2 | (register, 0x4048, 8) | 0x671c90 | PTRADD@0x671c90, PTRADD@0x671c90, LOAD@0x671c94, PTRADD@0x671c94, PTRADD@0x671c98, PTRA... |

### SSA Def-Use Graph

Nodes: 50 | Edges: 176

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x671c68 | — |
| block_1 | BlockNode | B1 | 0x671c90 | — |
| block_2 | BlockNode | B2 | 0x671d4c | — |
| block_3 | BlockNode | B3 | 0x671d50 | — |
| block_4 | BlockNode | B4 | 0x671e20 | — |
| stmt_0 | StmtNode | assignment | 0x671c88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x671c8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x671c90 | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x671c90 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x671c90 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000100, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671c90 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x671c90 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x671c90 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x671c94 | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | load | 0x671c94 | 9 |
| expr_19 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x671c94 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x671c98 | 11 |
| expr_23 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x671c98 | 12 |
| expr_25 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x671c98 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x671c98 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x671c9c | 15 |
| expr_31 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x671c9c | 16 |
| expr_33 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x671c9c | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x671c9c | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x671ca0 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x671ca4 | 20 |
| expr_41 | ExprNode | (register, 0x5280, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x671ca8 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x671cac | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x671cb0 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x671cb4 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x671cb8 | 25 |
| expr_51 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x671cbc | 26 |
| expr_53 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x671cc0 | 27 |
| expr_55 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x671cc4 | 28 |
| expr_57 | ExprNode | (register, 0x5260, 4) (register, 0x5280, 4), (register, 0x5240, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x671cc8 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (register, 0x5240, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x671ccc | 30 |
| expr_61 | ExprNode | (register, 0x5280, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x671cd0 | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x671cd4 | 32 |
| expr_65 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x671cd8 | 33 |
| expr_67 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x671cdc | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x671ce0 | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (register, 0x5260, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x671ce4 | 36 |
| expr_73 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x671ce8 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5240, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x671cec | 38 |
| expr_77 | ExprNode | (register, 0x5280, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x671cf0 | 39 |
| expr_79 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f3504f3, 4) | — | — |
| stmt_80 | StmtNode | store | 0x671cf4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5220, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x671cf8 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f3504f3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x671cfc | 42 |
| expr_85 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (const, 0x3ec3ef15, 4) | — | — |
| stmt_86 | StmtNode | store | 0x671d00 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x671d00 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x671d04 | 45 |
| expr_91 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x671d08 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x671d0c | 47 |
| expr_95 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x671d10 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x671d14 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f0a8bd4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x671d14 | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x671d18 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3fa73d75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x671d18 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | store | 0x671d1c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x671d1c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x671d20 | 55 |
| expr_111 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x671d24 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x671d28 | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x671d2c | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | store | 0x671d34 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x671d34 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x671d38 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | — | — |
| stmt_124 | StmtNode | store | 0x671d38 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x671d38 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x671d38 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x671d3c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x671d3c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x671d40 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x671d40 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x671d44 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x671d48 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x671d48 | 71 |
| expr_143 | ExprNode | None (ram, 0x671c90, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x671d4c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | load | 0x671d50 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x671d50 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x671d50 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x78c00, 4) | — | — |
| stmt_152 | StmtNode | load | 0x671d54 | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x671d54 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x671d58 | 78 |
| expr_157 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x671d58 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x671d5c | 80 |
| expr_161 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x671d5c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x671d60 | 82 |
| expr_165 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x671d60 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x671d64 | 84 |
| expr_169 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x671d64 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x671d68 | 86 |
| expr_173 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x671d68 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x671d6c | 88 |
| expr_177 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x671d6c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x671d70 | 90 |
| expr_181 | ExprNode | (register, 0x5280, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x671d74 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x671d78 | 92 |
| expr_185 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x671d7c | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x671d80 | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x671d84 | 95 |
| expr_191 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x671d88 | 96 |
| expr_193 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x671d8c | 97 |
| expr_195 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x671d90 | 98 |
| expr_197 | ExprNode | (register, 0x5260, 4) (register, 0x5280, 4), (register, 0x5220, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x671d94 | 99 |
| expr_199 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (register, 0x5220, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x671d98 | 100 |
| expr_201 | ExprNode | (register, 0x5280, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x671d9c | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x671da0 | 102 |
| expr_205 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x671da4 | 103 |
| expr_207 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x671da8 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x671dac | 105 |
| expr_211 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (register, 0x5260, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x671db0 | 106 |
| expr_213 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x671db4 | 107 |
| expr_215 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x671db8 | 108 |
| expr_217 | ExprNode | (register, 0x5280, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x671dbc | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f3504f3, 4) | — | — |
| stmt_220 | StmtNode | store | 0x671dc0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5240, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x671dc4 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f3504f3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x671dc8 | 112 |
| expr_225 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (const, 0x3ec3ef15, 4) | — | — |
| stmt_226 | StmtNode | store | 0x671dcc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x671dcc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x671dd0 | 115 |
| expr_231 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x671dd4 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x671dd8 | 117 |
| expr_235 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x671ddc | 118 |
| expr_237 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x671de0 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f0a8bd4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x671de0 | 120 |
| expr_241 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x671de4 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3fa73d75, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x671de4 | 122 |
| expr_245 | ExprNode | (register, 0x50c0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x671de8 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_248 | StmtNode | store | 0x671dec | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x671dec | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x671df0 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x671df4 | 127 |
| expr_255 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x671df8 | 128 |
| expr_257 | ExprNode | (register, 0x50e0, 4) (register, 0x5260, 4), (register, 0x50c0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x671dfc | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (register, 0x5260, 4), (register, 0x50c0, 4) | — | — |
| stmt_260 | StmtNode | store | 0x671e04 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x671e04 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | store | 0x671e08 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x671e08 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | store | 0x671e0c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x671e0c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x671e10 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x671e10 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x671e14 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x671e14 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x671e18 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x671e1c | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x671e1c | 142 |
| expr_285 | ExprNode | None (ram, 0x671d50, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | return | 0x671e20 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671c88 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 1 | 0x671c8c | (unique, 0x10000100, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x671c90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x671c90 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x671c90 | (register, 0x4048, 8) = phi((unique, 0x10000100, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x10000100, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x671c90 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 6 | 0x671c90 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 7 | 0x671c90 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 8 | 0x671c94 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 9 | 0x671c94 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x671c94 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x671c98 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x671c98 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x671c98 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 14 | 0x671c98 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 15 | 0x671c9c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x671c9c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x671c9c | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 18 | 0x671c9c | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 19 | 0x671ca0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 20 | 0x671ca4 | (register, 0x5280, 4) = float_add((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x671ca8 | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x671cac | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x671cb0 | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x671cb4 | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 25 | 0x671cb8 | (register, 0x5220, 4) = float_sub((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 26 | 0x671cbc | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 27 | 0x671cc0 | (register, 0x5200, 4) = float_sub((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 28 | 0x671cc4 | (register, 0x5260, 4) = float_add((register, 0x5280, 4), (register, 0x5240, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (register, 0x5240, 4) | inferred |
| 29 | 0x671cc8 | (register, 0x5240, 4) = float_sub((register, 0x5280, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (register, 0x5240, 4) | inferred |
| 30 | 0x671ccc | (register, 0x5280, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 31 | 0x671cd0 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 32 | 0x671cd4 | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 33 | 0x671cd8 | (register, 0x5200, 4) = float_add((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 34 | 0x671cdc | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 35 | 0x671ce0 | (register, 0x5220, 4) = float_add((register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 36 | 0x671ce4 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 37 | 0x671ce8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x5240, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5240, 4) | inferred |
| 38 | 0x671cec | (register, 0x5280, 4) = float_sub((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5280, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x671cf0 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3f3504f3, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f3504f3, 4) | inferred |
| 40 | 0x671cf4 | *((register, 0x4048, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5220, 4) | exact |
| 41 | 0x671cf8 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f3504f3, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f3504f3, 4) | inferred |
| 42 | 0x671cfc | (register, 0x5220, 4) = float_mult((register, 0x5280, 4), (const, 0x3ec3ef15, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (const, 0x3ec3ef15, 4) | inferred |
| 43 | 0x671d00 | *((unique, 0xc000, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | exact |
| 44 | 0x671d00 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 45 | 0x671d04 | (register, 0x5260, 4) = float_add((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 46 | 0x671d08 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 47 | 0x671d0c | (register, 0x5200, 4) = float_add((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 48 | 0x671d10 | (register, 0x50c0, 4) = float_sub((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 49 | 0x671d14 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f0a8bd4, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f0a8bd4, 4) | inferred |
| 50 | 0x671d14 | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x671d18 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3fa73d75, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3fa73d75, 4) | inferred |
| 52 | 0x671d18 | (register, 0x5080, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x671d1c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 54 | 0x671d1c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 55 | 0x671d20 | (register, 0x50c0, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 56 | 0x671d24 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 57 | 0x671d28 | (register, 0x50e0, 4) = float_add((register, 0x5260, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 58 | 0x671d2c | (register, 0x5080, 4) = float_sub((register, 0x5260, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x671d34 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 60 | 0x671d34 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 61 | 0x671d38 | *((unique, 0xef00, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | exact |
| 62 | 0x671d38 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 63 | 0x671d38 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 64 | 0x671d38 | (unique, 0x282500, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 65 | 0x671d3c | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 66 | 0x671d3c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x671d40 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 68 | 0x671d40 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 69 | 0x671d44 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 70 | 0x671d48 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x78c00, 4) | inferred |
| 71 | 0x671d48 | if ((unique, 0x2800, 1)) goto (ram, 0x671c90, 1) |  | (ram, 0x671c90, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x671d4c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 73 | 0x671d50 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 74 | 0x671d50 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x671d50 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 76 | 0x671d54 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x671d54 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8) | inferred |
| 78 | 0x671d58 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x671d58 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 80 | 0x671d5c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x671d5c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8) | inferred |
| 82 | 0x671d60 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x671d60 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 84 | 0x671d64 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x671d64 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8) | inferred |
| 86 | 0x671d68 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x671d68 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 88 | 0x671d6c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x671d6c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 90 | 0x671d70 | (register, 0x5280, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 91 | 0x671d74 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 92 | 0x671d78 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 93 | 0x671d7c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 94 | 0x671d80 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 95 | 0x671d84 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 96 | 0x671d88 | (register, 0x5220, 4) = float_add((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 97 | 0x671d8c | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 98 | 0x671d90 | (register, 0x5260, 4) = float_add((register, 0x5280, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (register, 0x5220, 4) | inferred |
| 99 | 0x671d94 | (register, 0x5220, 4) = float_sub((register, 0x5280, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (register, 0x5220, 4) | inferred |
| 100 | 0x671d98 | (register, 0x5280, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 101 | 0x671d9c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 102 | 0x671da0 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 103 | 0x671da4 | (register, 0x5200, 4) = float_add((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 104 | 0x671da8 | (register, 0x50c0, 4) = float_add((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 105 | 0x671dac | (register, 0x5240, 4) = float_add((register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 106 | 0x671db0 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 107 | 0x671db4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 108 | 0x671db8 | (register, 0x5280, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 109 | 0x671dbc | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3f3504f3, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f3504f3, 4) | inferred |
| 110 | 0x671dc0 | *((register, 0x4000, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5240, 4) | exact |
| 111 | 0x671dc4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f3504f3, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f3504f3, 4) | inferred |
| 112 | 0x671dc8 | (register, 0x5240, 4) = float_mult((register, 0x5280, 4), (const, 0x3ec3ef15, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (const, 0x3ec3ef15, 4) | inferred |
| 113 | 0x671dcc | *((unique, 0xc000, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | exact |
| 114 | 0x671dcc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 115 | 0x671dd0 | (register, 0x5260, 4) = float_add((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 116 | 0x671dd4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 117 | 0x671dd8 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x671ddc | (register, 0x50a0, 4) = float_sub((register, 0x5220, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 119 | 0x671de0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f0a8bd4, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f0a8bd4, 4) | inferred |
| 120 | 0x671de0 | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x671de4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fa73d75, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3fa73d75, 4) | inferred |
| 122 | 0x671de4 | (register, 0x50c0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x671de8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 124 | 0x671dec | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 125 | 0x671dec | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8) | inferred |
| 126 | 0x671df0 | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 127 | 0x671df4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 128 | 0x671df8 | (register, 0x50e0, 4) = float_add((register, 0x5260, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 129 | 0x671dfc | (register, 0x50c0, 4) = float_sub((register, 0x5260, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 130 | 0x671e04 | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 131 | 0x671e04 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 132 | 0x671e08 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 133 | 0x671e08 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8) | inferred |
| 134 | 0x671e0c | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 135 | 0x671e0c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 136 | 0x671e10 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 137 | 0x671e10 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 138 | 0x671e14 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 139 | 0x671e14 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8) | inferred |
| 140 | 0x671e18 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 141 | 0x671e1c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x78c00, 4) | inferred |
| 142 | 0x671e1c | if ((unique, 0x2800, 1)) goto (ram, 0x671d50, 1) |  | (ram, 0x671d50, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x671e20 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x671c68\n0x671c8c"]
    BB1["Block 1\n0x671c90\n0x671d48"]
    BB2["Block 2\n0x671d4c\n0x671d4c"]
    BB3["Block 3\n0x671d50\n0x671e1c"]
    BB4["Block 4\n0x671e20\n0x671e20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671c68 | 0x671c8c | 0 | 1 |
| 1 | 0x671c90 | 0x671d48 | 2 | 2 |
| 2 | 0x671d4c | 0x671d4c | 1 | 1 |
| 3 | 0x671d50 | 0x671e1c | 2 | 2 |
| 4 | 0x671e20 | 0x671e20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x671c68\n0x671c8f"]
    BB1["Block 1\n0x671c90\n0x671d4b"]
    BB2["Block 2\n0x671d4c\n0x671d4f"]
    BB3["Block 3\n0x671d50\n0x671e1f"]
    BB4["Block 4\n0x671e20\n0x671e23"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x671c68 | 0x671c8f | 10 |
| 1 | 0x671c90 | 0x671d4b | 47 |
| 2 | 0x671d4c | 0x671d4f | 1 |
| 3 | 0x671d50 | 0x671e1f | 52 |
| 4 | 0x671e20 | 0x671e23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951b68` | — | — | DATA | No | Yes |
| `0x87bca0` | — | — | INDIRECTION | No | Yes |
| `0x8de480` | — | — | DATA | No | Yes |
| `0x664368` | jinit_forward_dct | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x850000` | — | jpeg_fdct_float | — | DATA | Yes | Yes |
