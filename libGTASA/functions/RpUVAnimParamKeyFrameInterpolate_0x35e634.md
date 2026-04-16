# Function: `RpUVAnimParamKeyFrameInterpolate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e634` |
| **Signature** | `void RpUVAnimParamKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x35e634` .. `0x35e6f3` |

## Function Metadata

**Comment:**

param.cpp:129
DWARF DIE: 9803a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e634
 * Signature: void RpUVAnimParamKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* param.cpp:129
   DWARF DIE: 9803a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimParamKeyFrameInterpolate
               (void *pVoidOut,void *pVoidIn1,void *pVoidIn2,RwReal time,void *customData)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: RpUVAnimInterpFrame * pOut@[DW_OP_reg0(x0)]
                       Unresolved local var: RpUVAnimKeyFrame * pIn1@[DW_OP_reg1(x1)]
                       Unresolved local var: RpUVAnimKeyFrame * pIn2@[DW_OP_reg2(x2)]
                       Unresolved local var: RwReal fAlpha@[???]
                       Unresolved local var: RpUVAnimParamKeyFrameData * kOut@[???]
                       Unresolved local var: RpUVAnimParamKeyFrameData * kIn1@[???]
                       Unresolved local var: RpUVAnimParamKeyFrameData * kIn2@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal deltaTheta@[???] */
  fVar2 = *(float *)((long)pVoidIn2 + 0xc) - *(float *)((long)pVoidIn1 + 0xc);
  fVar1 = (time - *(float *)((long)pVoidIn1 + 8)) /
          (*(float *)((long)pVoidIn2 + 8) - *(float *)((long)pVoidIn1 + 8));
  if (-3.1415927 <= fVar2) {
    if (fVar2 <= 3.1415927) goto LAB_0035e684;
    fVar3 = -6.2831855;
  }
  else {
    fVar3 = 6.2831855;
  }
  fVar2 = fVar2 + fVar3;
LAB_0035e684:
  *(float *)((long)pVoidOut + 0x10) = *(float *)((long)pVoidIn1 + 0xc) + fVar2 * fVar1;
  *(float *)((long)pVoidOut + 0x14) =
       *(float *)((long)pVoidIn1 + 0x10) +
       (*(float *)((long)pVoidIn2 + 0x10) - *(float *)((long)pVoidIn1 + 0x10)) * fVar1;
  *(float *)((long)pVoidOut + 0x18) =
       *(float *)((long)pVoidIn1 + 0x14) +
       (*(float *)((long)pVoidIn2 + 0x14) - *(float *)((long)pVoidIn1 + 0x14)) * fVar1;
  *(float *)((long)pVoidOut + 0x1c) =
       *(float *)((long)pVoidIn1 + 0x18) +
       (*(float *)((long)pVoidIn2 + 0x18) - *(float *)((long)pVoidIn1 + 0x18)) * fVar1;
  *(float *)((long)pVoidOut + 0x20) =
       *(float *)((long)pVoidIn1 + 0x1c) +
       (*(float *)((long)pVoidIn2 + 0x1c) - *(float *)((long)pVoidIn1 + 0x1c)) * fVar1;
  *(float *)((long)pVoidOut + 0x24) =
       *(float *)((long)pVoidIn1 + 0x20) +
       (*(float *)((long)pVoidIn2 + 0x20) - *(float *)((long)pVoidIn1 + 0x20)) * fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e634` | **INT_ADD** | `(unique, 0x10000017, 8)` | `(unique, 0x1000000f, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x35e634` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x35e634` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0xc, 8)` | Integer addition |
| 3 | `0x35e634` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x35e634` | **CAST** | `(unique, 0x1000000f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 5 | `0x35e634` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 6 | `0x35e634` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 7 | `0x35e634` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 8 | `0x35e638` | **INT_ADD** | `(unique, 0x10000037, 8)` | `(unique, 0x1000002f, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x35e638` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x35e638` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0xc, 8)` | Integer addition |
| 11 | `0x35e638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x35e638` | **CAST** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x35e638` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 14 | `0x35e638` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x35e638` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 16 | `0x35e644` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 17 | `0x35e648` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 18 | `0x35e64c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 19 | `0x35e650` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 20 | `0x35e654` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 21 | `0x35e658` | **CBRANCH** | `` | `(ram, 0x35e668, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x35e660` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 23 | `0x35e664` | **BRANCH** | `` | `(ram, 0x35e680, 1)` | Unconditional jump to target address |
| 24 | `0x35e674` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 25 | `0x35e674` | **CBRANCH** | `` | `(ram, 0x35e684, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x35e67c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 27 | `0x35e680` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 28 | `0x35e680` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35e684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x35e684` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x35e684` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x35e688` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x10, 8)` | Integer addition |
| 33 | `0x35e688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x35e688` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x35e688` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 36 | `0x35e68c` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x10, 8)` | Integer addition |
| 37 | `0x35e68c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x35e68c` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x35e68c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 40 | `0x35e690` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x10, 8)` | Integer addition |
| 41 | `0x35e690` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x35e690` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 43 | `0x35e690` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 44 | `0x35e694` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x35e698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x35e698` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x35e69c` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Integer addition |
| 48 | `0x35e69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 49 | `0x35e69c` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x35e69c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 51 | `0x35e6a0` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x14, 8)` | Integer addition |
| 52 | `0x35e6a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x35e6a0` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x35e6a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 55 | `0x35e6a4` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x14, 8)` | Integer addition |
| 56 | `0x35e6a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x35e6a4` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 58 | `0x35e6a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 59 | `0x35e6a8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 60 | `0x35e6ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x35e6ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x35e6b0` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x18, 8)` | Integer addition |
| 63 | `0x35e6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x35e6b0` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x35e6b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 66 | `0x35e6b4` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x18, 8)` | Integer addition |
| 67 | `0x35e6b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x35e6b4` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x35e6b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 70 | `0x35e6b8` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x18, 8)` | Integer addition |
| 71 | `0x35e6b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x35e6b8` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 73 | `0x35e6b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 74 | `0x35e6bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 75 | `0x35e6c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x35e6c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x35e6c4` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x1c, 8)` | Integer addition |
| 78 | `0x35e6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 79 | `0x35e6c4` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x35e6c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 81 | `0x35e6c8` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x1c, 8)` | Integer addition |
| 82 | `0x35e6c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x35e6c8` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x35e6c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 85 | `0x35e6cc` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x1c, 8)` | Integer addition |
| 86 | `0x35e6cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x35e6cc` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 88 | `0x35e6cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 89 | `0x35e6d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x35e6d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x35e6d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x35e6d8` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x20, 8)` | Integer addition |
| 93 | `0x35e6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 94 | `0x35e6d8` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x35e6d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 96 | `0x35e6dc` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x20, 8)` | Integer addition |
| 97 | `0x35e6dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x35e6dc` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x35e6dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 100 | `0x35e6e0` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x20, 8)` | Integer addition |
| 101 | `0x35e6e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x35e6e0` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 103 | `0x35e6e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 104 | `0x35e6e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 105 | `0x35e6e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x35e6e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x35e6ec` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x24, 8)` | Integer addition |
| 108 | `0x35e6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x35e6ec` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x35e6ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 111 | `0x35e6f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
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
| customData | (register, 0x4018, 8) | ? | — | — | — | — |
| pVoidOut | (register, 0x4000, 8) | ? | — | 289 | 319 | 30 |
| fVar3 | (register, 0x5060, 4) | ? | — | 73 | 253 | 180 |
| fVar3 | (register, 0x5060, 4) | ? | — | 67 | 253 | 186 |
| fVar3 | (register, 0x5060, 4) | ? | — | 213 | 253 | 40 |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 285 | 315 | 30 |
| fVar2 | (register, 0x5040, 4) | ? | — | 78 | 248 | 170 |
| fVar2 | (register, 0x5040, 4) | ? | — | 73 | 248 | 175 |
| fVar2 | (register, 0x5040, 4) | ? | — | 41 | 264 | 223 |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 281 | 317 | 36 |
| fVar1 | (register, 0x5000, 4) | ? | — | 58 | 183 | 125 |
| time | (register, 0x5000, 4) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| customData | void * | 1 |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |
| time | typedef RwReal float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5060, 4) | 0x35e680 | FLOAT_ADD@0x35e680 |
| fVar2 | (register, 0x5040, 4) | 0x35e684 | FLOAT_MULT@0x35e684 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 43

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e634 | — |
| block_1 | BlockNode | B1 | 0x35e668 | — |
| block_2 | BlockNode | B2 | 0x35e678 | — |
| block_3 | BlockNode | B3 | 0x35e65c | — |
| block_4 | BlockNode | B4 | 0x35e680 | — |
| block_5 | BlockNode | B5 | 0x35e684 | — |
| stmt_0 | StmtNode | assignment | 0x35e634 | 0 |
| expr_1 | ExprNode | (unique, 0x10000017, 8) (unique, 0x1000000f, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e634 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e634 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35e634 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e634 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e634 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000017, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e634 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e634 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000027, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e638 | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1000002f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35e638 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e638 | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35e638 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e638 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e638 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000037, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e638 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e638 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000047, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e644 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e648 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e64c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e650 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0xc0490fdb, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35e654 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x35e658 | 21 |
| expr_43 | ExprNode | None (ram, 0x35e668, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e660 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x35e664 | 23 |
| expr_47 | ExprNode | None (ram, 0x35e680, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e674 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x35e674 | 25 |
| expr_51 | ExprNode | None (ram, 0x35e684, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e67c | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e680 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e680 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e684 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e684 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35e684 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35e688 | 32 |
| expr_65 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x35e688 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e688 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35e688 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35e68c | 36 |
| expr_73 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x35e68c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e68c | 38 |
| expr_77 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e68c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e690 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x35e690 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35e690 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35e690 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e694 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e698 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35e698 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35e69c | 47 |
| expr_95 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | store | 0x35e69c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e69c | 49 |
| expr_99 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35e69c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35e6a0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | load | 0x35e6a0 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e6a0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e6a0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35e6a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | load | 0x35e6a4 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e6a4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e6a4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e6a8 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e6ac | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35e6ac | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e6b0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x35e6b0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e6b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35e6b0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35e6b4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | load | 0x35e6b4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e6b4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e6b4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35e6b8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x35e6b8 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35e6b8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e6b8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e6bc | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35e6c0 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35e6c0 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e6c4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | store | 0x35e6c4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e6c4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35e6c4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35e6c8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | load | 0x35e6c8 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35e6c8 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e6c8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e6cc | 85 |
| expr_171 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x1c, 8) | — | — |
| stmt_172 | StmtNode | load | 0x35e6cc | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35e6cc | 87 |
| expr_175 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4010, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35e6cc | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35e6d0 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35e6d4 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35e6d4 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35e6d8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | store | 0x35e6d8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35e6d8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35e6d8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35e6dc | 96 |
| expr_193 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | load | 0x35e6dc | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35e6dc | 98 |
| expr_197 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35e6dc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35e6e0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | load | 0x35e6e0 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35e6e0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4010, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35e6e0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35e6e4 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35e6e8 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35e6e8 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35e6ec | 107 |
| expr_215 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x24, 8) | — | — |
| stmt_216 | StmtNode | store | 0x35e6ec | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35e6ec | 109 |
| expr_219 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35e6ec | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8) | — | — |
| stmt_222 | StmtNode | return | 0x35e6f0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e634 | (unique, 0x10000017, 8) = (unique, 0x1000000f, 8) + (const, 0x8, 8) | (unique, 0x10000017, 8) | (unique, 0x1000000f, 8), (const, 0x8, 8) | exact |
| 1 | 0x35e634 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x35e634 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (const, 0xc, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0xc, 8) | exact |
| 3 | 0x35e634 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x35e634 | (unique, 0x1000000f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000000f, 8) | (register, 0x4010, 8) | inferred |
| 5 | 0x35e634 | (unique, 0xef00, 8) = cast((unique, 0x10000017, 8)) | (unique, 0xef00, 8) | (unique, 0x10000017, 8) | inferred |
| 6 | 0x35e634 | (unique, 0x1000001f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000001f, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x35e634 | (unique, 0x1a2300, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000027, 8) | inferred |
| 8 | 0x35e638 | (unique, 0x10000037, 8) = (unique, 0x1000002f, 8) + (const, 0x8, 8) | (unique, 0x10000037, 8) | (unique, 0x1000002f, 8), (const, 0x8, 8) | exact |
| 9 | 0x35e638 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x35e638 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (const, 0xc, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0xc, 8) | exact |
| 11 | 0x35e638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x35e638 | (unique, 0x1000002f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x35e638 | (unique, 0xef00, 8) = cast((unique, 0x10000037, 8)) | (unique, 0xef00, 8) | (unique, 0x10000037, 8) | inferred |
| 14 | 0x35e638 | (unique, 0x1000003f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x35e638 | (unique, 0x1a2300, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000047, 8) | inferred |
| 16 | 0x35e644 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x35e648 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x35e64c | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x35e650 | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x35e654 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 21 | 0x35e658 | if ((register, 0x100, 1)) goto (ram, 0x35e668, 1) |  | (ram, 0x35e668, 1), (register, 0x100, 1) | inferred |
| 22 | 0x35e660 | (register, 0x5060, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (const, 0x40c90fdb, 4) | inferred |
| 23 | 0x35e664 | branch((ram, 0x35e680, 1)) |  | (ram, 0x35e680, 1) | inferred |
| 24 | 0x35e674 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 25 | 0x35e674 | if ((unique, 0x2b00, 1)) goto (ram, 0x35e684, 1) |  | (ram, 0x35e684, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x35e67c | (register, 0x5060, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5060, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 27 | 0x35e680 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x35e680 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x35e684 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x35e684 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x35e684 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x35e688 | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (const, 0x10, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x10, 8) | exact |
| 33 | 0x35e688 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 34 | 0x35e688 | (unique, 0x1000004f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x35e688 | (unique, 0xc000, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8) | inferred |
| 36 | 0x35e68c | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (const, 0x10, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x10, 8) | exact |
| 37 | 0x35e68c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x35e68c | (unique, 0x1000005f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x35e68c | (unique, 0xc000, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8) | inferred |
| 40 | 0x35e690 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (const, 0x10, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x10, 8) | exact |
| 41 | 0x35e690 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x35e690 | (unique, 0x1000006f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006f, 8) | (register, 0x4010, 8) | inferred |
| 43 | 0x35e690 | (unique, 0xc000, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8) | inferred |
| 44 | 0x35e694 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x35e698 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x35e698 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x35e69c | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x14, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | exact |
| 48 | 0x35e69c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 49 | 0x35e69c | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x35e69c | (unique, 0xc000, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8) | inferred |
| 51 | 0x35e6a0 | (unique, 0x10000097, 8) = (unique, 0x1000008f, 8) + (const, 0x14, 8) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x14, 8) | exact |
| 52 | 0x35e6a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x35e6a0 | (unique, 0x1000008f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x35e6a0 | (unique, 0xc000, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8) | inferred |
| 55 | 0x35e6a4 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (const, 0x14, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x14, 8) | exact |
| 56 | 0x35e6a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x35e6a4 | (unique, 0x1000009f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000009f, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x35e6a4 | (unique, 0xc000, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8) | inferred |
| 59 | 0x35e6a8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x35e6ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x35e6ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x35e6b0 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x18, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x18, 8) | exact |
| 63 | 0x35e6b0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 64 | 0x35e6b0 | (unique, 0x100000af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x35e6b0 | (unique, 0xc000, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8) | inferred |
| 66 | 0x35e6b4 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (const, 0x18, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x18, 8) | exact |
| 67 | 0x35e6b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x35e6b4 | (unique, 0x100000bf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x35e6b4 | (unique, 0xc000, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8) | inferred |
| 70 | 0x35e6b8 | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (const, 0x18, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x18, 8) | exact |
| 71 | 0x35e6b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x35e6b8 | (unique, 0x100000cf, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000cf, 8) | (register, 0x4010, 8) | inferred |
| 73 | 0x35e6b8 | (unique, 0xc000, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8) | inferred |
| 74 | 0x35e6bc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x35e6c0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x35e6c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x35e6c4 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x1c, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x1c, 8) | exact |
| 78 | 0x35e6c4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 79 | 0x35e6c4 | (unique, 0x100000df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x35e6c4 | (unique, 0xc000, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8) | inferred |
| 81 | 0x35e6c8 | (unique, 0x100000f7, 8) = (unique, 0x100000ef, 8) + (const, 0x1c, 8) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x1c, 8) | exact |
| 82 | 0x35e6c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x35e6c8 | (unique, 0x100000ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x35e6c8 | (unique, 0xc000, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8) | inferred |
| 85 | 0x35e6cc | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (const, 0x1c, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x1c, 8) | exact |
| 86 | 0x35e6cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x35e6cc | (unique, 0x100000ff, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ff, 8) | (register, 0x4010, 8) | inferred |
| 88 | 0x35e6cc | (unique, 0xc000, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8) | inferred |
| 89 | 0x35e6d0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x35e6d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x35e6d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x35e6d8 | (unique, 0x10000117, 8) = (unique, 0x1000010f, 8) + (const, 0x20, 8) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x20, 8) | exact |
| 93 | 0x35e6d8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 94 | 0x35e6d8 | (unique, 0x1000010f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x35e6d8 | (unique, 0xc000, 8) = cast((unique, 0x10000117, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8) | inferred |
| 96 | 0x35e6dc | (unique, 0x10000127, 8) = (unique, 0x1000011f, 8) + (const, 0x20, 8) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x20, 8) | exact |
| 97 | 0x35e6dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x35e6dc | (unique, 0x1000011f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x35e6dc | (unique, 0xc000, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8) | inferred |
| 100 | 0x35e6e0 | (unique, 0x10000137, 8) = (unique, 0x1000012f, 8) + (const, 0x20, 8) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x20, 8) | exact |
| 101 | 0x35e6e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x35e6e0 | (unique, 0x1000012f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000012f, 8) | (register, 0x4010, 8) | inferred |
| 103 | 0x35e6e0 | (unique, 0xc000, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8) | inferred |
| 104 | 0x35e6e4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x35e6e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x35e6e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x35e6ec | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (const, 0x24, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x24, 8) | exact |
| 108 | 0x35e6ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 109 | 0x35e6ec | (unique, 0x1000013f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x35e6ec | (unique, 0xc000, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8) | inferred |
| 111 | 0x35e6f0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35e634\n0x35e658"]
    BB1["Block 1\n0x35e668\n0x35e674"]
    BB2["Block 2\n0x35e678\n0x35e67c"]
    BB3["Block 3\n0x35e65c\n0x35e664"]
    BB4["Block 4\n0x35e680\n0x35e680"]
    BB5["Block 5\n0x35e684\n0x35e6f0"]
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
| 0 | 0x35e634 | 0x35e658 | 0 | 2 |
| 1 | 0x35e668 | 0x35e674 | 1 | 2 |
| 2 | 0x35e678 | 0x35e67c | 1 | 1 |
| 3 | 0x35e65c | 0x35e664 | 1 | 1 |
| 4 | 0x35e680 | 0x35e680 | 2 | 1 |
| 5 | 0x35e684 | 0x35e6f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35e634\n0x35e65b"]
    BB1["Block 1\n0x35e65c\n0x35e667"]
    BB2["Block 2\n0x35e668\n0x35e677"]
    BB3["Block 3\n0x35e678\n0x35e67f"]
    BB4["Block 4\n0x35e680\n0x35e683"]
    BB5["Block 5\n0x35e684\n0x35e6f3"]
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
| 0 | 0x35e634 | 0x35e65b | 10 |
| 1 | 0x35e65c | 0x35e667 | 3 |
| 2 | 0x35e668 | 0x35e677 | 4 |
| 3 | 0x35e678 | 0x35e67f | 2 |
| 4 | 0x35e680 | 0x35e683 | 1 |
| 5 | 0x35e684 | 0x35e6f3 | 28 |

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
| parameter | customData | void * |
| parameter | pVoidOut | void * |
| parameter | pVoidIn1 | void * |
| parameter | pVoidIn2 | void * |
| parameter | time | typedef RwReal float |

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
| `0x9522c8` | — | — | DATA | No | Yes |
| `0x8680f0` | — | — | INDIRECTION | No | Yes |
| `0x88ce60` | — | — | DATA | No | Yes |
