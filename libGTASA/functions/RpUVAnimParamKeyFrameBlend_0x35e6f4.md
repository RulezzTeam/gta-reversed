# Function: `RpUVAnimParamKeyFrameBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e6f4` |
| **Signature** | `void RpUVAnimParamKeyFrameBlend(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal fAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x35e6f4` .. `0x35e7a7` |

## Function Metadata

**Comment:**

param.cpp:178
DWARF DIE: 98103
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e6f4
 * Signature: void RpUVAnimParamKeyFrameBlend(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal fAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* param.cpp:178
   DWARF DIE: 98103
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimParamKeyFrameBlend(void *pVoidOut,void *pVoidIn1,void *pVoidIn2,RwReal fAlpha)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: RpUVAnimInterpFrame * pOut@[DW_OP_reg0(x0)]
                       Unresolved local var: RpUVAnimInterpFrame * pIn1@[DW_OP_reg1(x1)]
                       Unresolved local var: RpUVAnimInterpFrame * pIn2@[DW_OP_reg2(x2)]
                       Unresolved local var: RpUVAnimParamKeyFrameData * kOut@[???]
                       Unresolved local var: RpUVAnimParamKeyFrameData * kIn1@[???]
                       Unresolved local var: RpUVAnimParamKeyFrameData * kIn2@[???]
                       Begin: lexical_block_0
                       Unresolved local var: RwReal deltaTheta@[???] */
  fVar1 = *(float *)((long)pVoidIn2 + 0x10) - *(float *)((long)pVoidIn1 + 0x10);
  if (-3.1415927 <= fVar1) {
    if (fVar1 <= 3.1415927) goto LAB_0035e738;
    fVar2 = -6.2831855;
  }
  else {
    fVar2 = 6.2831855;
  }
  fVar1 = fVar1 + fVar2;
LAB_0035e738:
  *(float *)((long)pVoidOut + 0x10) = *(float *)((long)pVoidIn1 + 0x10) + fAlpha * fVar1;
  *(float *)((long)pVoidOut + 0x14) =
       *(float *)((long)pVoidIn1 + 0x14) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x14) - *(float *)((long)pVoidIn1 + 0x14));
  *(float *)((long)pVoidOut + 0x18) =
       *(float *)((long)pVoidIn1 + 0x18) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x18) - *(float *)((long)pVoidIn1 + 0x18));
  *(float *)((long)pVoidOut + 0x1c) =
       *(float *)((long)pVoidIn1 + 0x1c) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x1c) - *(float *)((long)pVoidIn1 + 0x1c));
  *(float *)((long)pVoidOut + 0x20) =
       *(float *)((long)pVoidIn1 + 0x20) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x20) - *(float *)((long)pVoidIn1 + 0x20));
  *(float *)((long)pVoidOut + 0x24) =
       *(float *)((long)pVoidIn1 + 0x24) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x24) - *(float *)((long)pVoidIn1 + 0x24));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e6f4` | **INT_ADD** | `(unique, 0x10000017, 8)` | `(unique, 0x1000000f, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x35e6f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x35e6f4` | **CAST** | `(unique, 0x1000000f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x35e6f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 4 | `0x35e6f8` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x35e6f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x35e6f8` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x35e6f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 8 | `0x35e704` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 9 | `0x35e708` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 10 | `0x35e70c` | **CBRANCH** | `` | `(ram, 0x35e71c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35e714` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 12 | `0x35e718` | **BRANCH** | `` | `(ram, 0x35e734, 1)` | Unconditional jump to target address |
| 13 | `0x35e728` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 14 | `0x35e728` | **CBRANCH** | `` | `(ram, 0x35e738, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35e730` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 16 | `0x35e734` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 17 | `0x35e734` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x35e738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x35e738` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x35e738` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x35e73c` | **INT_ADD** | `(unique, 0x10000037, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Integer addition |
| 22 | `0x35e73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 23 | `0x35e73c` | **CAST** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x35e73c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 25 | `0x35e740` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x14, 8)` | Integer addition |
| 26 | `0x35e740` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x35e740` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x35e740` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 29 | `0x35e744` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x14, 8)` | Integer addition |
| 30 | `0x35e744` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x35e744` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 32 | `0x35e744` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 33 | `0x35e748` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 34 | `0x35e74c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x35e74c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x35e750` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x14, 8)` | Integer addition |
| 37 | `0x35e750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x35e750` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x35e750` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 40 | `0x35e754` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x18, 8)` | Integer addition |
| 41 | `0x35e754` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x35e754` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 43 | `0x35e754` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 44 | `0x35e758` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x18, 8)` | Integer addition |
| 45 | `0x35e758` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x35e758` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 47 | `0x35e758` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 48 | `0x35e75c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 49 | `0x35e760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x35e760` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x35e764` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x18, 8)` | Integer addition |
| 52 | `0x35e764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 53 | `0x35e764` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x35e764` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 55 | `0x35e768` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x1c, 8)` | Integer addition |
| 56 | `0x35e768` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x35e768` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 58 | `0x35e768` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 59 | `0x35e76c` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x1c, 8)` | Integer addition |
| 60 | `0x35e76c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x35e76c` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 62 | `0x35e76c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 63 | `0x35e770` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 64 | `0x35e774` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 65 | `0x35e774` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x35e778` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x1c, 8)` | Integer addition |
| 67 | `0x35e778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x35e778` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x35e778` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 70 | `0x35e77c` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x20, 8)` | Integer addition |
| 71 | `0x35e77c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x35e77c` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x35e77c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 74 | `0x35e780` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x20, 8)` | Integer addition |
| 75 | `0x35e780` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x35e780` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 77 | `0x35e780` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 78 | `0x35e784` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x35e788` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x35e788` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x35e78c` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x20, 8)` | Integer addition |
| 82 | `0x35e78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 83 | `0x35e78c` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x35e78c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 85 | `0x35e790` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x24, 8)` | Integer addition |
| 86 | `0x35e790` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x35e790` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x35e790` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 89 | `0x35e794` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x24, 8)` | Integer addition |
| 90 | `0x35e794` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x35e794` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 92 | `0x35e794` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 93 | `0x35e798` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 94 | `0x35e79c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 95 | `0x35e79c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x35e7a0` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x24, 8)` | Integer addition |
| 97 | `0x35e7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x35e7a0` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x35e7a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 100 | `0x35e7a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidOut | (register, 0x4000, 8) | ? | — | 258 | 288 | 30 |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 256 | 284 | 28 |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 254 | 286 | 32 |
| fAlpha | (register, 0x5000, 4) | ? | — | 51 | 156 | 105 |
| fVar1 | (register, 0x5040, 4) | ? | — | 51 | 221 | 170 |
| fVar1 | (register, 0x5040, 4) | ? | — | 46 | 221 | 175 |
| fVar1 | (register, 0x5040, 4) | ? | — | 19 | 237 | 218 |
| fVar2 | (register, 0x5060, 4) | ? | — | 46 | 226 | 180 |
| fVar2 | (register, 0x5060, 4) | ? | — | 40 | 226 | 186 |
| fVar2 | (register, 0x5060, 4) | ? | — | 186 | 226 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |
| fAlpha | typedef RwReal float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5040, 4) | 0x35e738 | FLOAT_MULT@0x35e738 |
| fVar2 | (register, 0x5060, 4) | 0x35e734 | FLOAT_ADD@0x35e734 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 39

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e6f4 | — |
| block_1 | BlockNode | B1 | 0x35e71c | — |
| block_2 | BlockNode | B2 | 0x35e72c | — |
| block_3 | BlockNode | B3 | 0x35e710 | — |
| block_4 | BlockNode | B4 | 0x35e734 | — |
| block_5 | BlockNode | B5 | 0x35e738 | — |
| stmt_0 | StmtNode | assignment | 0x35e6f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000017, 8) (unique, 0x1000000f, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e6f4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e6f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e6f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000017, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e6f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x35e6f8 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e6f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e6f8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e704 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e708 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (const, 0xc0490fdb, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35e70c | 10 |
| expr_21 | ExprNode | None (ram, 0x35e71c, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e714 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35e718 | 12 |
| expr_25 | ExprNode | None (ram, 0x35e734, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e728 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35e728 | 14 |
| expr_29 | ExprNode | None (ram, 0x35e738, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e730 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e734 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e734 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e738 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e738 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35e738 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e73c | 21 |
| expr_43 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x35e73c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35e73c | 23 |
| expr_47 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e73c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e740 | 25 |
| expr_51 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | load | 0x35e740 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e740 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e740 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e744 | 29 |
| expr_59 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x35e744 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35e744 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35e744 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e748 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e74c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35e74c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35e750 | 36 |
| expr_73 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | store | 0x35e750 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e750 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e750 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e754 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x35e754 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35e754 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35e754 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e758 | 44 |
| expr_89 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | load | 0x35e758 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35e758 | 46 |
| expr_93 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4010, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35e758 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35e75c | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e760 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35e760 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35e764 | 51 |
| expr_103 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | store | 0x35e764 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e764 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e764 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35e768 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | load | 0x35e768 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e768 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e768 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e76c | 59 |
| expr_119 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x1c, 8) | — | — |
| stmt_120 | StmtNode | load | 0x35e76c | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35e76c | 61 |
| expr_123 | ExprNode | (unique, 0x100000af, 8) (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e76c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e770 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e774 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35e774 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35e778 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | store | 0x35e778 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e778 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e778 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35e77c | 70 |
| expr_141 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | load | 0x35e77c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35e77c | 72 |
| expr_145 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e77c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e780 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | load | 0x35e780 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35e780 | 76 |
| expr_153 | ExprNode | (unique, 0x100000df, 8) (register, 0x4010, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e780 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35e784 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e788 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35e788 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35e78c | 81 |
| expr_163 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | store | 0x35e78c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35e78c | 83 |
| expr_167 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e78c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e790 | 85 |
| expr_171 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | load | 0x35e790 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35e790 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35e790 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35e794 | 89 |
| expr_179 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | load | 0x35e794 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35e794 | 91 |
| expr_183 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4010, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35e794 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35e798 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35e79c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35e79c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35e7a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | store | 0x35e7a0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35e7a0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35e7a0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8) | — | — |
| stmt_200 | StmtNode | return | 0x35e7a4 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e6f4 | (unique, 0x10000017, 8) = (unique, 0x1000000f, 8) + (const, 0x10, 8) | (unique, 0x10000017, 8) | (unique, 0x1000000f, 8), (const, 0x10, 8) | exact |
| 1 | 0x35e6f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x35e6f4 | (unique, 0x1000000f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000000f, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x35e6f4 | (unique, 0xc000, 8) = cast((unique, 0x10000017, 8)) | (unique, 0xc000, 8) | (unique, 0x10000017, 8) | inferred |
| 4 | 0x35e6f8 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (const, 0x10, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0x10, 8) | exact |
| 5 | 0x35e6f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x35e6f8 | (unique, 0x1000001f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001f, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x35e6f8 | (unique, 0xc000, 8) = cast((unique, 0x10000027, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8) | inferred |
| 8 | 0x35e704 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x35e708 | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x35e70c | if ((register, 0x100, 1)) goto (ram, 0x35e71c, 1) |  | (ram, 0x35e71c, 1), (register, 0x100, 1) | inferred |
| 11 | 0x35e714 | (register, 0x5060, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (const, 0x40c90fdb, 4) | inferred |
| 12 | 0x35e718 | branch((ram, 0x35e734, 1)) |  | (ram, 0x35e734, 1) | inferred |
| 13 | 0x35e728 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 14 | 0x35e728 | if ((unique, 0x2b00, 1)) goto (ram, 0x35e738, 1) |  | (ram, 0x35e738, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x35e730 | (register, 0x5060, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5060, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 16 | 0x35e734 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x35e734 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x35e738 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x35e738 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x35e738 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x35e73c | (unique, 0x10000037, 8) = (unique, 0x1000002f, 8) + (const, 0x10, 8) | (unique, 0x10000037, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | exact |
| 22 | 0x35e73c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 23 | 0x35e73c | (unique, 0x1000002f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x35e73c | (unique, 0xc000, 8) = cast((unique, 0x10000037, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8) | inferred |
| 25 | 0x35e740 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (const, 0x14, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x14, 8) | exact |
| 26 | 0x35e740 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x35e740 | (unique, 0x1000003f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x35e740 | (unique, 0xc000, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8) | inferred |
| 29 | 0x35e744 | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (const, 0x14, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x14, 8) | exact |
| 30 | 0x35e744 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x35e744 | (unique, 0x1000004f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000004f, 8) | (register, 0x4010, 8) | inferred |
| 32 | 0x35e744 | (unique, 0xc000, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8) | inferred |
| 33 | 0x35e748 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x35e74c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x35e74c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x35e750 | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (const, 0x14, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x14, 8) | exact |
| 37 | 0x35e750 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 38 | 0x35e750 | (unique, 0x1000005f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x35e750 | (unique, 0xc000, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8) | inferred |
| 40 | 0x35e754 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (const, 0x18, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x18, 8) | exact |
| 41 | 0x35e754 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x35e754 | (unique, 0x1000006f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x35e754 | (unique, 0xc000, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8) | inferred |
| 44 | 0x35e758 | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x18, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x18, 8) | exact |
| 45 | 0x35e758 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x35e758 | (unique, 0x1000007f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000007f, 8) | (register, 0x4010, 8) | inferred |
| 47 | 0x35e758 | (unique, 0xc000, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8) | inferred |
| 48 | 0x35e75c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x35e760 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x35e760 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x35e764 | (unique, 0x10000097, 8) = (unique, 0x1000008f, 8) + (const, 0x18, 8) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x18, 8) | exact |
| 52 | 0x35e764 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 53 | 0x35e764 | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x35e764 | (unique, 0xc000, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8) | inferred |
| 55 | 0x35e768 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (const, 0x1c, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x1c, 8) | exact |
| 56 | 0x35e768 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x35e768 | (unique, 0x1000009f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8) | inferred |
| 58 | 0x35e768 | (unique, 0xc000, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8) | inferred |
| 59 | 0x35e76c | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x1c, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x1c, 8) | exact |
| 60 | 0x35e76c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x35e76c | (unique, 0x100000af, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000af, 8) | (register, 0x4010, 8) | inferred |
| 62 | 0x35e76c | (unique, 0xc000, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8) | inferred |
| 63 | 0x35e770 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x35e774 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x35e774 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x35e778 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (const, 0x1c, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x1c, 8) | exact |
| 67 | 0x35e778 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 68 | 0x35e778 | (unique, 0x100000bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x35e778 | (unique, 0xc000, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8) | inferred |
| 70 | 0x35e77c | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (const, 0x20, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x20, 8) | exact |
| 71 | 0x35e77c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x35e77c | (unique, 0x100000cf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cf, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x35e77c | (unique, 0xc000, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8) | inferred |
| 74 | 0x35e780 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x20, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x20, 8) | exact |
| 75 | 0x35e780 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x35e780 | (unique, 0x100000df, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000df, 8) | (register, 0x4010, 8) | inferred |
| 77 | 0x35e780 | (unique, 0xc000, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8) | inferred |
| 78 | 0x35e784 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x35e788 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x35e788 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x35e78c | (unique, 0x100000f7, 8) = (unique, 0x100000ef, 8) + (const, 0x20, 8) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x20, 8) | exact |
| 82 | 0x35e78c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 83 | 0x35e78c | (unique, 0x100000ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x35e78c | (unique, 0xc000, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8) | inferred |
| 85 | 0x35e790 | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (const, 0x24, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x24, 8) | exact |
| 86 | 0x35e790 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x35e790 | (unique, 0x100000ff, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x35e790 | (unique, 0xc000, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8) | inferred |
| 89 | 0x35e794 | (unique, 0x10000117, 8) = (unique, 0x1000010f, 8) + (const, 0x24, 8) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x24, 8) | exact |
| 90 | 0x35e794 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x35e794 | (unique, 0x1000010f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000010f, 8) | (register, 0x4010, 8) | inferred |
| 92 | 0x35e794 | (unique, 0xc000, 8) = cast((unique, 0x10000117, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8) | inferred |
| 93 | 0x35e798 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x35e79c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x35e79c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x35e7a0 | (unique, 0x10000127, 8) = (unique, 0x1000011f, 8) + (const, 0x24, 8) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x24, 8) | exact |
| 97 | 0x35e7a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 98 | 0x35e7a0 | (unique, 0x1000011f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x35e7a0 | (unique, 0xc000, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8) | inferred |
| 100 | 0x35e7a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35e6f4\n0x35e70c"]
    BB1["Block 1\n0x35e71c\n0x35e728"]
    BB2["Block 2\n0x35e72c\n0x35e730"]
    BB3["Block 3\n0x35e710\n0x35e718"]
    BB4["Block 4\n0x35e734\n0x35e734"]
    BB5["Block 5\n0x35e738\n0x35e7a4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e6f4 | 0x35e70c | 0 | 2 |
| 1 | 0x35e71c | 0x35e728 | 1 | 2 |
| 2 | 0x35e72c | 0x35e730 | 1 | 1 |
| 3 | 0x35e710 | 0x35e718 | 1 | 1 |
| 4 | 0x35e734 | 0x35e734 | 2 | 1 |
| 5 | 0x35e738 | 0x35e7a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35e6f4\n0x35e70f"]
    BB1["Block 1\n0x35e710\n0x35e71b"]
    BB2["Block 2\n0x35e71c\n0x35e72b"]
    BB3["Block 3\n0x35e72c\n0x35e733"]
    BB4["Block 4\n0x35e734\n0x35e737"]
    BB5["Block 5\n0x35e738\n0x35e7a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e6f4 | 0x35e70f | 7 |
| 1 | 0x35e710 | 0x35e71b | 3 |
| 2 | 0x35e71c | 0x35e72b | 4 |
| 3 | 0x35e72c | 0x35e733 | 2 |
| 4 | 0x35e734 | 0x35e737 | 1 |
| 5 | 0x35e738 | 0x35e7a7 | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidOut | void * |
| parameter | pVoidIn1 | void * |
| parameter | pVoidIn2 | void * |
| parameter | fAlpha | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9522c0` | — | — | DATA | No | Yes |
| `0x8680f8` | — | — | INDIRECTION | No | Yes |
| `0x88ce78` | — | — | DATA | No | Yes |
