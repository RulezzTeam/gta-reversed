# Function: `INT123_do_equalizer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ce844` |
| **Signature** | `void INT123_do_equalizer(double * bandPtr, int channel, double[32] * equalizer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x3ce844` .. `0x3ce96f` |

## Function Metadata

**Comment:**

equalizer.c:12
DWARF DIE: 1eef40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ce844
 * Signature: void INT123_do_equalizer(double * bandPtr, int channel, double[32] * equalizer)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double * | double
 * TYPE: int | int
 * TYPE: double[32] * | double[32
 * TYPE: long | long
 */

/* equalizer.c:12
   DWARF DIE: 1eef40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_do_equalizer(double *bandPtr,int channel,double (*equalizer) [32])

{
  double (*padVar1) [32];
  long lVar2;
  double dVar3;
  
                    /* Unresolved local var: int i@[???] */
  padVar1 = equalizer + channel;
  if ((bandPtr < padVar1 + 1) && (padVar1 < (double (*) [32])(bandPtr + 0x20))) {
    lVar2 = 0;
    do {
      *(double *)((long)bandPtr + lVar2) =
           *(double *)((long)bandPtr + lVar2) * *(double *)((long)equalizer[channel] + lVar2);
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x100);
    return;
  }
  dVar3 = (*padVar1)[0];
  bandPtr[1] = bandPtr[1] * (*padVar1)[1];
  *bandPtr = *bandPtr * dVar3;
  dVar3 = (*padVar1)[2];
  bandPtr[3] = bandPtr[3] * (*padVar1)[3];
  bandPtr[2] = bandPtr[2] * dVar3;
  dVar3 = (*padVar1)[4];
  bandPtr[5] = bandPtr[5] * (*padVar1)[5];
  bandPtr[4] = bandPtr[4] * dVar3;
  dVar3 = (*padVar1)[6];
  bandPtr[7] = bandPtr[7] * (*padVar1)[7];
  bandPtr[6] = bandPtr[6] * dVar3;
  dVar3 = (*padVar1)[8];
  bandPtr[9] = bandPtr[9] * (*padVar1)[9];
  bandPtr[8] = bandPtr[8] * dVar3;
  dVar3 = (*padVar1)[10];
  bandPtr[0xb] = bandPtr[0xb] * (*padVar1)[0xb];
  bandPtr[10] = bandPtr[10] * dVar3;
  dVar3 = (*padVar1)[0xc];
  bandPtr[0xd] = bandPtr[0xd] * (*padVar1)[0xd];
  bandPtr[0xc] = bandPtr[0xc] * dVar3;
  dVar3 = (*padVar1)[0xe];
  bandPtr[0xf] = bandPtr[0xf] * (*padVar1)[0xf];
  bandPtr[0xe] = bandPtr[0xe] * dVar3;
  dVar3 = (*padVar1)[0x10];
  bandPtr[0x11] = bandPtr[0x11] * (*padVar1)[0x11];
  bandPtr[0x10] = bandPtr[0x10] * dVar3;
  dVar3 = (*padVar1)[0x12];
  bandPtr[0x13] = bandPtr[0x13] * (*padVar1)[0x13];
  bandPtr[0x12] = bandPtr[0x12] * dVar3;
  dVar3 = (*padVar1)[0x14];
  bandPtr[0x15] = bandPtr[0x15] * (*padVar1)[0x15];
  bandPtr[0x14] = bandPtr[0x14] * dVar3;
  dVar3 = (*padVar1)[0x16];
  bandPtr[0x17] = bandPtr[0x17] * (*padVar1)[0x17];
  bandPtr[0x16] = bandPtr[0x16] * dVar3;
  dVar3 = (*padVar1)[0x18];
  bandPtr[0x19] = bandPtr[0x19] * (*padVar1)[0x19];
  bandPtr[0x18] = bandPtr[0x18] * dVar3;
  dVar3 = (*padVar1)[0x1a];
  bandPtr[0x1b] = bandPtr[0x1b] * (*padVar1)[0x1b];
  bandPtr[0x1a] = bandPtr[0x1a] * dVar3;
  dVar3 = (*padVar1)[0x1c];
  bandPtr[0x1d] = bandPtr[0x1d] * (*padVar1)[0x1d];
  bandPtr[0x1c] = bandPtr[0x1c] * dVar3;
  dVar3 = (*padVar1)[0x1e];
  bandPtr[0x1f] = bandPtr[0x1f] * (*padVar1)[0x1f];
  bandPtr[0x1e] = bandPtr[0x1e] * dVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ce844` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3ce844` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3ce848` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3ce84c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3ce854` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 5 | `0x3ce854` | **CBRANCH** | `` | `(ram, 0x3ce88c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ce858` | **PTRADD** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3ce858` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 8 | `0x3ce85c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 9 | `0x3ce860` | **CBRANCH** | `` | `(ram, 0x3ce88c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ce864` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3ce86c` | **INT_ADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (register, 0x4040, 8)` | Integer addition |
| 12 | `0x3ce86c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 13 | `0x3ce86c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3ce86c` | **CAST** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x3ce86c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 16 | `0x3ce870` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 17 | `0x3ce870` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3ce870` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ce870` | **INT_ADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (register, 0x4040, 8)` | Integer addition |
| 20 | `0x3ce870` | **CAST** | `(unique, 0x100006c2, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 21 | `0x3ce870` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 22 | `0x3ce874` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 23 | `0x3ce878` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (register, 0x4040, 8)` | Integer addition |
| 24 | `0x3ce878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 25 | `0x3ce878` | **CAST** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x3ce878` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 27 | `0x3ce87c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 28 | `0x3ce880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3ce884` | **CBRANCH** | `` | `(ram, 0x3ce86c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ce888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x3ce88c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 32 | `0x3ce88c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 33 | `0x3ce88c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ce88c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ce88c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3ce890` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 37 | `0x3ce890` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 38 | `0x3ce890` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 39 | `0x3ce890` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 40 | `0x3ce890` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3ce890` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3ce890` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3ce894` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 44 | `0x3ce894` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 45 | `0x3ce898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8)` | Store value to memory address |
| 46 | `0x3ce898` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 47 | `0x3ce898` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3ce89c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 49 | `0x3ce89c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 50 | `0x3ce89c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ce89c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ce89c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3ce89c` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000212, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3ce8a0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 55 | `0x3ce8a0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 56 | `0x3ce8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8)` | Store value to memory address |
| 57 | `0x3ce8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 58 | `0x3ce8a4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3ce8a4` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3ce8a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 61 | `0x3ce8a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 62 | `0x3ce8a8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3ce8a8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ce8a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3ce8a8` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000242, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3ce8ac` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 67 | `0x3ce8ac` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x3ce8ac` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 69 | `0x3ce8ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 70 | `0x3ce8ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3ce8ac` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3ce8ac` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3ce8ac` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3ce8b0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 75 | `0x3ce8b0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 76 | `0x3ce8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5008, 8)` | Store value to memory address |
| 77 | `0x3ce8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 78 | `0x3ce8b4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3ce8b4` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3ce8b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 81 | `0x3ce8b8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 82 | `0x3ce8b8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3ce8b8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3ce8b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000282, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3ce8b8` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000292, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3ce8bc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 87 | `0x3ce8bc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 88 | `0x3ce8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5008, 8)` | Store value to memory address |
| 89 | `0x3ce8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 90 | `0x3ce8c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3ce8c0` | **PTRADD** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3ce8c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 93 | `0x3ce8c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 94 | `0x3ce8c4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ce8c4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3ce8c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3ce8c4` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x100002c2, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3ce8c8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 99 | `0x3ce8c8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 100 | `0x3ce8c8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 101 | `0x3ce8c8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 102 | `0x3ce8c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3ce8c8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3ce8c8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3ce8c8` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3ce8cc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 107 | `0x3ce8cc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 108 | `0x3ce8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 109 | `0x3ce8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 110 | `0x3ce8d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3ce8d0` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3ce8d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 113 | `0x3ce8d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 114 | `0x3ce8d4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ce8d4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3ce8d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000302, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3ce8d4` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000312, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3ce8d8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 119 | `0x3ce8d8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 120 | `0x3ce8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 121 | `0x3ce8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 122 | `0x3ce8dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3ce8dc` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3ce8e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 125 | `0x3ce8e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 126 | `0x3ce8e0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3ce8e0` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3ce8e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000332, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3ce8e0` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000342, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3ce8e4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 131 | `0x3ce8e4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 132 | `0x3ce8e4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 133 | `0x3ce8e4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 134 | `0x3ce8e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3ce8e4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3ce8e4` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3ce8e4` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3ce8e8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 139 | `0x3ce8e8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 140 | `0x3ce8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 141 | `0x3ce8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 142 | `0x3ce8ec` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3ce8ec` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3ce8f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 145 | `0x3ce8f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 146 | `0x3ce8f0` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3ce8f0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3ce8f0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000382, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3ce8f0` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000392, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3ce8f4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 151 | `0x3ce8f4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 152 | `0x3ce8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 153 | `0x3ce8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 154 | `0x3ce8f8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3ce8f8` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3ce8fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 157 | `0x3ce8fc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 158 | `0x3ce8fc` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3ce8fc` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3ce8fc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100003b2, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3ce8fc` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x100003c2, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3ce900` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 163 | `0x3ce900` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 164 | `0x3ce900` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 165 | `0x3ce900` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 166 | `0x3ce900` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3ce900` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3ce900` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3ce900` | **PTRADD** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3ce904` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 171 | `0x3ce904` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 172 | `0x3ce908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 173 | `0x3ce908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 174 | `0x3ce908` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3ce908` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3ce90c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 177 | `0x3ce90c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 178 | `0x3ce90c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3ce90c` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3ce90c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000402, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3ce90c` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000412, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3ce910` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 183 | `0x3ce910` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 184 | `0x3ce914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 185 | `0x3ce914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 186 | `0x3ce914` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3ce914` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3ce918` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 189 | `0x3ce918` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 190 | `0x3ce918` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3ce918` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3ce918` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000432, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3ce918` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000442, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3ce91c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 195 | `0x3ce91c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 196 | `0x3ce91c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 197 | `0x3ce91c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 198 | `0x3ce91c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3ce91c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3ce91c` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3ce91c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3ce920` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 203 | `0x3ce920` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 204 | `0x3ce924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 205 | `0x3ce924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 206 | `0x3ce924` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3ce924` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3ce928` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 209 | `0x3ce928` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 210 | `0x3ce928` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3ce928` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3ce928` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000482, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3ce928` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000492, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3ce92c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 215 | `0x3ce92c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 216 | `0x3ce930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 217 | `0x3ce930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 218 | `0x3ce930` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3ce930` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3ce934` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 221 | `0x3ce934` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 222 | `0x3ce934` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3ce934` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3ce934` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100004b2, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3ce934` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x100004c2, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3ce938` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 227 | `0x3ce938` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 228 | `0x3ce938` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 229 | `0x3ce938` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 230 | `0x3ce938` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3ce938` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3ce938` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3ce938` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3ce93c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 235 | `0x3ce93c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 236 | `0x3ce940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 237 | `0x3ce940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 238 | `0x3ce940` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3ce940` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x3ce944` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 241 | `0x3ce944` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 242 | `0x3ce944` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3ce944` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3ce944` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000502, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3ce944` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000512, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3ce948` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 247 | `0x3ce948` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 248 | `0x3ce94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 249 | `0x3ce94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 250 | `0x3ce94c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3ce94c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3ce950` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 253 | `0x3ce950` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 254 | `0x3ce950` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3ce950` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3ce950` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000532, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3ce950` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000542, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3ce954` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 259 | `0x3ce954` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 260 | `0x3ce954` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 261 | `0x3ce954` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 262 | `0x3ce954` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3ce954` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3ce954` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3ce954` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3ce958` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 267 | `0x3ce958` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 268 | `0x3ce95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 269 | `0x3ce95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 270 | `0x3ce95c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3ce95c` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3ce960` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 273 | `0x3ce960` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 274 | `0x3ce960` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3ce960` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3ce960` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000582, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3ce960` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000592, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3ce964` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 279 | `0x3ce964` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 280 | `0x3ce968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 281 | `0x3ce968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 282 | `0x3ce968` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3ce968` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3ce96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bandPtr | (register, 0x4000, 8) | ? | — | 26 | 680 | 654 |
| channel | (register, 0x4008, 4) | ? | — | 673 | 674 | 1 |
| equalizer | (register, 0x4010, 8) | ? | — | 510 | 514 | 4 |
| dVar3 | (register, 0x5000, 8) | ? | — | 106 | 322 | 216 |
| dVar3 | (register, 0x5000, 8) | ? | — | 116 | 325 | 209 |
| dVar3 | (register, 0x5000, 8) | ? | — | 134 | 328 | 194 |
| dVar3 | (register, 0x5000, 8) | ? | — | 144 | 331 | 187 |
| dVar3 | (register, 0x5000, 8) | ? | — | 162 | 334 | 172 |
| dVar3 | (register, 0x5000, 8) | ? | — | 172 | 337 | 165 |
| dVar3 | (register, 0x5000, 8) | ? | — | 190 | 340 | 150 |
| dVar3 | (register, 0x5000, 8) | ? | — | 200 | 343 | 143 |
| dVar3 | (register, 0x5000, 8) | ? | — | 218 | 346 | 128 |
| dVar3 | (register, 0x5000, 8) | ? | — | 228 | 349 | 121 |
| dVar3 | (register, 0x5000, 8) | ? | — | 246 | 352 | 106 |
| dVar3 | (register, 0x5000, 8) | ? | — | 256 | 355 | 99 |
| dVar3 | (register, 0x5000, 8) | ? | — | 274 | 358 | 84 |
| dVar3 | (register, 0x5000, 8) | ? | — | 284 | 361 | 77 |
| dVar3 | (register, 0x5000, 8) | ? | — | 302 | 364 | 62 |
| dVar3 | (register, 0x5000, 8) | ? | — | 312 | 367 | 55 |
| padVar1 | (unique, 0x24100, 8) | ? | — | 35 | 638 | 603 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 76 | 495 | 419 |
| lVar2 | (register, 0x4040, 8) | ? | — | 55 | 516 | 461 |
| lVar2 | (register, 0x4040, 8) | ? | — | 45 | 495 | 450 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| channel | int | 1 |
| equalizer | double[32] * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x3ce86c | INT_ADD@0x3ce86c, INT_ADD@0x3ce870, INT_ADD@0x3ce878, INT_ADD@0x3ce87c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 149

## Decompiler AST

Nodes: 577 | Edges: 576

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ce844 | — |
| block_1 | BlockNode | B1 | 0x3ce858 | — |
| block_2 | BlockNode | B2 | 0x3ce88c | — |
| block_3 | BlockNode | B3 | 0x3ce864 | — |
| block_4 | BlockNode | B4 | 0x3ce86c | — |
| block_5 | BlockNode | B5 | 0x3ce888 | — |
| stmt_0 | StmtNode | assignment | 0x3ce844 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ce844 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ce848 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x3ce84c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ce854 | 4 |
| expr_9 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ce854 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ce88c, 1), (unique, 0x2000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ce858 | 6 |
| expr_13 | ExprNode | (unique, 0x100006aa, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ce858 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006aa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ce85c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ce860 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ce88c, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ce864 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ce86c | 11 |
| expr_23 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3ce86c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ce86c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ce86c | 14 |
| expr_29 | ExprNode | (unique, 0x100006b2, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ce86c | 15 |
| expr_31 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100006ba, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3ce870 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ce870 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x3ce870 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ce870 | 19 |
| expr_39 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ce870 | 20 |
| expr_41 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ce870 | 21 |
| expr_43 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100006ca, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ce874 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ce878 | 23 |
| expr_47 | ExprNode | (unique, 0x100006da, 8) (unique, 0x100006d2, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3ce878 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ce878 | 25 |
| expr_51 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ce878 | 26 |
| expr_53 | ExprNode | (unique, 0x284b00, 8) (unique, 0x100006da, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ce87c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ce880 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3ce884 | 29 |
| expr_59 | ExprNode | None (ram, 0x3ce86c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | return | 0x3ce888 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3ce88c | 31 |
| expr_63 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3ce88c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ce88c | 33 |
| expr_67 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ce88c | 34 |
| expr_69 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ce88c | 35 |
| expr_71 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | load | 0x3ce890 | 36 |
| expr_73 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3ce890 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3ce890 | 38 |
| expr_77 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3ce890 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ce890 | 40 |
| expr_81 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ce890 | 41 |
| expr_83 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ce890 | 42 |
| expr_85 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ce894 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ce894 | 44 |
| expr_89 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3ce898 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3ce898 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ce898 | 47 |
| expr_95 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3ce89c | 48 |
| expr_97 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3ce89c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ce89c | 50 |
| expr_101 | ExprNode | (unique, 0x10000202, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ce89c | 51 |
| expr_103 | ExprNode | (unique, 0x10000212, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ce89c | 52 |
| expr_105 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ce89c | 53 |
| expr_107 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000212, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_108 | StmtNode | assignment | 0x3ce8a0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ce8a0 | 55 |
| expr_111 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3ce8a4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3ce8a4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ce8a4 | 58 |
| expr_117 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ce8a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3ce8a8 | 60 |
| expr_121 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3ce8a8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ce8a8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000232, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ce8a8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000242, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ce8a8 | 64 |
| expr_129 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ce8a8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000242, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | load | 0x3ce8ac | 66 |
| expr_133 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3ce8ac | 67 |
| expr_135 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3ce8ac | 68 |
| expr_137 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3ce8ac | 69 |
| expr_139 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ce8ac | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ce8ac | 71 |
| expr_143 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ce8ac | 72 |
| expr_145 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ce8ac | 73 |
| expr_147 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ce8b0 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ce8b0 | 75 |
| expr_151 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3ce8b4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5008, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3ce8b4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ce8b4 | 78 |
| expr_157 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ce8b4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3ce8b8 | 80 |
| expr_161 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3ce8b8 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ce8b8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000282, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ce8b8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000292, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ce8b8 | 84 |
| expr_169 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000282, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ce8b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000292, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_172 | StmtNode | assignment | 0x3ce8bc | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ce8bc | 87 |
| expr_175 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3ce8c0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5008, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3ce8c0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ce8c0 | 90 |
| expr_181 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ce8c0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3ce8c4 | 92 |
| expr_185 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3ce8c4 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ce8c4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ce8c4 | 95 |
| expr_191 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ce8c4 | 96 |
| expr_193 | ExprNode | (unique, 0xc400, 8) (unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ce8c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000020, 8) (unique, 0x100002c2, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_196 | StmtNode | load | 0x3ce8c8 | 98 |
| expr_197 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3ce8c8 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3ce8c8 | 100 |
| expr_201 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3ce8c8 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ce8c8 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ce8c8 | 103 |
| expr_207 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ce8c8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ce8c8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ce8cc | 106 |
| expr_213 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ce8cc | 107 |
| expr_215 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3ce8d0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5008, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3ce8d0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ce8d0 | 110 |
| expr_221 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ce8d0 | 111 |
| expr_223 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3ce8d4 | 112 |
| expr_225 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3ce8d4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ce8d4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000302, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ce8d4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000312, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ce8d4 | 116 |
| expr_233 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000302, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ce8d4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000312, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_236 | StmtNode | assignment | 0x3ce8d8 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ce8d8 | 119 |
| expr_239 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3ce8dc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5008, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3ce8dc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ce8dc | 122 |
| expr_245 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ce8dc | 123 |
| expr_247 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3ce8e0 | 124 |
| expr_249 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3ce8e0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ce8e0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000332, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ce8e0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000342, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ce8e0 | 128 |
| expr_257 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000332, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ce8e0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000342, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_260 | StmtNode | load | 0x3ce8e4 | 130 |
| expr_261 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3ce8e4 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3ce8e4 | 132 |
| expr_265 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3ce8e4 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ce8e4 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ce8e4 | 135 |
| expr_271 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ce8e4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ce8e4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ce8e8 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ce8e8 | 139 |
| expr_279 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3ce8ec | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5008, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3ce8ec | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ce8ec | 142 |
| expr_285 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ce8ec | 143 |
| expr_287 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3ce8f0 | 144 |
| expr_289 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3ce8f0 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ce8f0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000382, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ce8f0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000392, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ce8f0 | 148 |
| expr_297 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000382, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ce8f0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000392, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_300 | StmtNode | assignment | 0x3ce8f4 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ce8f4 | 151 |
| expr_303 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_304 | StmtNode | store | 0x3ce8f8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5008, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3ce8f8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ce8f8 | 154 |
| expr_309 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ce8f8 | 155 |
| expr_311 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3ce8fc | 156 |
| expr_313 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3ce8fc | 157 |
| expr_315 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ce8fc | 158 |
| expr_317 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ce8fc | 159 |
| expr_319 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ce8fc | 160 |
| expr_321 | ExprNode | (unique, 0xc400, 8) (unique, 0x100003b2, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ce8fc | 161 |
| expr_323 | ExprNode | (unique, 0x10000040, 8) (unique, 0x100003c2, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | load | 0x3ce900 | 162 |
| expr_325 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3ce900 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_328 | StmtNode | load | 0x3ce900 | 164 |
| expr_329 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_330 | StmtNode | load | 0x3ce900 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ce900 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ce900 | 167 |
| expr_335 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ce900 | 168 |
| expr_337 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ce900 | 169 |
| expr_339 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ce904 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ce904 | 171 |
| expr_343 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3ce908 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5008, 8) | — | — |
| stmt_346 | StmtNode | store | 0x3ce908 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ce908 | 174 |
| expr_349 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ce908 | 175 |
| expr_351 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3ce90c | 176 |
| expr_353 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3ce90c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ce90c | 178 |
| expr_357 | ExprNode | (unique, 0x10000402, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ce90c | 179 |
| expr_359 | ExprNode | (unique, 0x10000412, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ce90c | 180 |
| expr_361 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000402, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ce90c | 181 |
| expr_363 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000412, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_364 | StmtNode | assignment | 0x3ce910 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ce910 | 183 |
| expr_367 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3ce914 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5008, 8) | — | — |
| stmt_370 | StmtNode | store | 0x3ce914 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ce914 | 186 |
| expr_373 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ce914 | 187 |
| expr_375 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3ce918 | 188 |
| expr_377 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3ce918 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ce918 | 190 |
| expr_381 | ExprNode | (unique, 0x10000432, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ce918 | 191 |
| expr_383 | ExprNode | (unique, 0x10000442, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ce918 | 192 |
| expr_385 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000432, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ce918 | 193 |
| expr_387 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000442, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_388 | StmtNode | load | 0x3ce91c | 194 |
| expr_389 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3ce91c | 195 |
| expr_391 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3ce91c | 196 |
| expr_393 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3ce91c | 197 |
| expr_395 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ce91c | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ce91c | 199 |
| expr_399 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ce91c | 200 |
| expr_401 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ce91c | 201 |
| expr_403 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ce920 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ce920 | 203 |
| expr_407 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_408 | StmtNode | store | 0x3ce924 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5008, 8) | — | — |
| stmt_410 | StmtNode | store | 0x3ce924 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ce924 | 206 |
| expr_413 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ce924 | 207 |
| expr_415 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x3ce928 | 208 |
| expr_417 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3ce928 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ce928 | 210 |
| expr_421 | ExprNode | (unique, 0x10000482, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ce928 | 211 |
| expr_423 | ExprNode | (unique, 0x10000492, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ce928 | 212 |
| expr_425 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000482, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ce928 | 213 |
| expr_427 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000492, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_428 | StmtNode | assignment | 0x3ce92c | 214 |
| expr_429 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ce92c | 215 |
| expr_431 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_432 | StmtNode | store | 0x3ce930 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x5008, 8) | — | — |
| stmt_434 | StmtNode | store | 0x3ce930 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ce930 | 218 |
| expr_437 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ce930 | 219 |
| expr_439 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | load | 0x3ce934 | 220 |
| expr_441 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3ce934 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ce934 | 222 |
| expr_445 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ce934 | 223 |
| expr_447 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ce934 | 224 |
| expr_449 | ExprNode | (unique, 0xc400, 8) (unique, 0x100004b2, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ce934 | 225 |
| expr_451 | ExprNode | (unique, 0x10000060, 8) (unique, 0x100004c2, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_452 | StmtNode | load | 0x3ce938 | 226 |
| expr_453 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3ce938 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_456 | StmtNode | load | 0x3ce938 | 228 |
| expr_457 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_458 | StmtNode | load | 0x3ce938 | 229 |
| expr_459 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ce938 | 230 |
| expr_461 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3ce938 | 231 |
| expr_463 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3ce938 | 232 |
| expr_465 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3ce938 | 233 |
| expr_467 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3ce93c | 234 |
| expr_469 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3ce93c | 235 |
| expr_471 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_472 | StmtNode | store | 0x3ce940 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8) | — | — |
| stmt_474 | StmtNode | store | 0x3ce940 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3ce940 | 238 |
| expr_477 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3ce940 | 239 |
| expr_479 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | load | 0x3ce944 | 240 |
| expr_481 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_482 | StmtNode | load | 0x3ce944 | 241 |
| expr_483 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3ce944 | 242 |
| expr_485 | ExprNode | (unique, 0x10000502, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3ce944 | 243 |
| expr_487 | ExprNode | (unique, 0x10000512, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x3ce944 | 244 |
| expr_489 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000502, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3ce944 | 245 |
| expr_491 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000512, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_492 | StmtNode | assignment | 0x3ce948 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ce844 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x3ce844 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x3ce848 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 3 | 0x3ce84c | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 4 | 0x3ce854 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x3ce854 | if ((unique, 0x2000, 1)) goto (ram, 0x3ce88c, 1) |  | (ram, 0x3ce88c, 1), (unique, 0x2000, 1) | inferred |
| 6 | 0x3ce858 | (unique, 0x100006aa, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3ce858 | (unique, 0x23700, 8) = cast((unique, 0x100006aa, 8)) | (unique, 0x23700, 8) | (unique, 0x100006aa, 8) | inferred |
| 8 | 0x3ce85c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x3ce860 | if ((register, 0x105, 1)) goto (ram, 0x3ce88c, 1) |  | (ram, 0x3ce88c, 1), (register, 0x105, 1) | inferred |
| 10 | 0x3ce864 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x3ce86c | (unique, 0x100006ba, 8) = (unique, 0x100006b2, 8) + (register, 0x4040, 8) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (register, 0x4040, 8) | exact |
| 12 | 0x3ce86c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 13 | 0x3ce86c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3ce86c | (unique, 0x100006b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b2, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3ce86c | (unique, 0x1a6500, 8) = cast((unique, 0x100006ba, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100006ba, 8) | inferred |
| 16 | 0x3ce870 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 17 | 0x3ce870 | (unique, 0x100001b2, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100001b2, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 18 | 0x3ce870 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ce870 | (unique, 0x100006ca, 8) = (unique, 0x100006c2, 8) + (register, 0x4040, 8) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (register, 0x4040, 8) | exact |
| 20 | 0x3ce870 | (unique, 0x100006c2, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100001ba, 8) | inferred |
| 21 | 0x3ce870 | (unique, 0x1a6500, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100006ca, 8) | inferred |
| 22 | 0x3ce874 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 23 | 0x3ce878 | (unique, 0x100006da, 8) = (unique, 0x100006d2, 8) + (register, 0x4040, 8) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (register, 0x4040, 8) | exact |
| 24 | 0x3ce878 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 25 | 0x3ce878 | (unique, 0x100006d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3ce878 | (unique, 0x284b00, 8) = cast((unique, 0x100006da, 8)) | (unique, 0x284b00, 8) | (unique, 0x100006da, 8) | inferred |
| 27 | 0x3ce87c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 28 | 0x3ce880 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 29 | 0x3ce884 | if ((register, 0x108, 1)) goto (ram, 0x3ce86c, 1) |  | (ram, 0x3ce86c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3ce888 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x3ce88c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 32 | 0x3ce88c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 33 | 0x3ce88c | (unique, 0x100001ca, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3ce88c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3ce88c | (unique, 0x10000000, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3ce890 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 37 | 0x3ce890 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 38 | 0x3ce890 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 39 | 0x3ce890 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 40 | 0x3ce890 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3ce890 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3ce890 | (unique, 0x10000140, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3ce894 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 44 | 0x3ce894 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 45 | 0x3ce898 | *((unique, 0x10000080, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8) | exact |
| 46 | 0x3ce898 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 47 | 0x3ce898 | (unique, 0x10000080, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3ce89c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 49 | 0x3ce89c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 50 | 0x3ce89c | (unique, 0x10000202, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3ce89c | (unique, 0x10000212, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3ce89c | (unique, 0xc400, 8) = ptradd((unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3ce89c | (unique, 0x10000008, 8) = ptradd((unique, 0x10000212, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000212, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3ce8a0 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 55 | 0x3ce8a0 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 56 | 0x3ce8a4 | *((unique, 0x10000088, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8) | exact |
| 57 | 0x3ce8a4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 58 | 0x3ce8a4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3ce8a4 | (unique, 0x10000088, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3ce8a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 61 | 0x3ce8a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 62 | 0x3ce8a8 | (unique, 0x10000232, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3ce8a8 | (unique, 0x10000242, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3ce8a8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3ce8a8 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000242, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000242, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3ce8ac | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 67 | 0x3ce8ac | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x3ce8ac | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 69 | 0x3ce8ac | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 70 | 0x3ce8ac | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3ce8ac | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 72 | 0x3ce8ac | (unique, 0x10000108, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3ce8ac | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3ce8b0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 75 | 0x3ce8b0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 76 | 0x3ce8b4 | *((unique, 0x10000090, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5008, 8) | exact |
| 77 | 0x3ce8b4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 78 | 0x3ce8b4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3ce8b4 | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3ce8b8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 81 | 0x3ce8b8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 82 | 0x3ce8b8 | (unique, 0x10000282, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3ce8b8 | (unique, 0x10000292, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3ce8b8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000282, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000282, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3ce8b8 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000292, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000292, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3ce8bc | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 87 | 0x3ce8bc | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 88 | 0x3ce8c0 | *((unique, 0x10000098, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5008, 8) | exact |
| 89 | 0x3ce8c0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 90 | 0x3ce8c0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3ce8c0 | (unique, 0x10000098, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3ce8c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 93 | 0x3ce8c4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 94 | 0x3ce8c4 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3ce8c4 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3ce8c4 | (unique, 0xc400, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3ce8c4 | (unique, 0x10000020, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x100002c2, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3ce8c8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 99 | 0x3ce8c8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 100 | 0x3ce8c8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 101 | 0x3ce8c8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 102 | 0x3ce8c8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3ce8c8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3ce8c8 | (unique, 0x10000110, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3ce8c8 | (unique, 0x10000150, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 106 | 0x3ce8cc | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 107 | 0x3ce8cc | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 108 | 0x3ce8d0 | *((unique, 0x100000a0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5008, 8) | exact |
| 109 | 0x3ce8d0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 110 | 0x3ce8d0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3ce8d0 | (unique, 0x100000a0, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3ce8d4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 113 | 0x3ce8d4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 114 | 0x3ce8d4 | (unique, 0x10000302, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3ce8d4 | (unique, 0x10000312, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3ce8d4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000302, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000302, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 117 | 0x3ce8d4 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000312, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000312, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3ce8d8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 119 | 0x3ce8d8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 120 | 0x3ce8dc | *((unique, 0x100000a8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5008, 8) | exact |
| 121 | 0x3ce8dc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 122 | 0x3ce8dc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3ce8dc | (unique, 0x100000a8, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3ce8e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 125 | 0x3ce8e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 126 | 0x3ce8e0 | (unique, 0x10000332, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3ce8e0 | (unique, 0x10000342, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3ce8e0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000332, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000332, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3ce8e0 | (unique, 0x10000030, 8) = ptradd((unique, 0x10000342, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000342, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 130 | 0x3ce8e4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 131 | 0x3ce8e4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 132 | 0x3ce8e4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 133 | 0x3ce8e4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 134 | 0x3ce8e4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3ce8e4 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3ce8e4 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3ce8e4 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3ce8e8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 139 | 0x3ce8e8 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 140 | 0x3ce8ec | *((unique, 0x100000b0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5008, 8) | exact |
| 141 | 0x3ce8ec | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 142 | 0x3ce8ec | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3ce8ec | (unique, 0x100000b0, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3ce8f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 145 | 0x3ce8f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 146 | 0x3ce8f0 | (unique, 0x10000382, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3ce8f0 | (unique, 0x10000392, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3ce8f0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000382, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000382, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 149 | 0x3ce8f0 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000392, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000392, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 150 | 0x3ce8f4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 151 | 0x3ce8f4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 152 | 0x3ce8f8 | *((unique, 0x100000b8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5008, 8) | exact |
| 153 | 0x3ce8f8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 154 | 0x3ce8f8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 155 | 0x3ce8f8 | (unique, 0x100000b8, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3ce8fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 157 | 0x3ce8fc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 158 | 0x3ce8fc | (unique, 0x100003b2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3ce8fc | (unique, 0x100003c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 160 | 0x3ce8fc | (unique, 0xc400, 8) = ptradd((unique, 0x100003b2, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100003b2, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3ce8fc | (unique, 0x10000040, 8) = ptradd((unique, 0x100003c2, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x100003c2, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3ce900 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 163 | 0x3ce900 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 164 | 0x3ce900 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 165 | 0x3ce900 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 166 | 0x3ce900 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 167 | 0x3ce900 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3ce900 | (unique, 0x10000120, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3ce900 | (unique, 0x10000160, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3ce904 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 171 | 0x3ce904 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 172 | 0x3ce908 | *((unique, 0x100000c0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5008, 8) | exact |
| 173 | 0x3ce908 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 174 | 0x3ce908 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3ce908 | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3ce90c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 177 | 0x3ce90c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 178 | 0x3ce90c | (unique, 0x10000402, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3ce90c | (unique, 0x10000412, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3ce90c | (unique, 0xc400, 8) = ptradd((unique, 0x10000402, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000402, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 181 | 0x3ce90c | (unique, 0x10000048, 8) = ptradd((unique, 0x10000412, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000412, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3ce910 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 183 | 0x3ce910 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 184 | 0x3ce914 | *((unique, 0x100000c8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5008, 8) | exact |
| 185 | 0x3ce914 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 186 | 0x3ce914 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3ce914 | (unique, 0x100000c8, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3ce918 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 189 | 0x3ce918 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 190 | 0x3ce918 | (unique, 0x10000432, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3ce918 | (unique, 0x10000442, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 192 | 0x3ce918 | (unique, 0xc400, 8) = ptradd((unique, 0x10000432, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000432, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3ce918 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000442, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000442, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 194 | 0x3ce91c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 195 | 0x3ce91c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 196 | 0x3ce91c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 197 | 0x3ce91c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 198 | 0x3ce91c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3ce91c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 200 | 0x3ce91c | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 201 | 0x3ce91c | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3ce920 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 203 | 0x3ce920 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 204 | 0x3ce924 | *((unique, 0x100000d0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5008, 8) | exact |
| 205 | 0x3ce924 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 206 | 0x3ce924 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 207 | 0x3ce924 | (unique, 0x100000d0, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3ce928 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 209 | 0x3ce928 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 210 | 0x3ce928 | (unique, 0x10000482, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 211 | 0x3ce928 | (unique, 0x10000492, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3ce928 | (unique, 0xc400, 8) = ptradd((unique, 0x10000482, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000482, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 213 | 0x3ce928 | (unique, 0x10000058, 8) = ptradd((unique, 0x10000492, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000492, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3ce92c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 215 | 0x3ce92c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 216 | 0x3ce930 | *((unique, 0x100000d8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x5008, 8) | exact |
| 217 | 0x3ce930 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 218 | 0x3ce930 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3ce930 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3ce934 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 221 | 0x3ce934 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 222 | 0x3ce934 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3ce934 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3ce934 | (unique, 0xc400, 8) = ptradd((unique, 0x100004b2, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100004b2, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 225 | 0x3ce934 | (unique, 0x10000060, 8) = ptradd((unique, 0x100004c2, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x100004c2, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3ce938 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 227 | 0x3ce938 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 228 | 0x3ce938 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 229 | 0x3ce938 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 230 | 0x3ce938 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 231 | 0x3ce938 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 232 | 0x3ce938 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3ce938 | (unique, 0x10000170, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 234 | 0x3ce93c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 235 | 0x3ce93c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 236 | 0x3ce940 | *((unique, 0x100000e0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8) | exact |
| 237 | 0x3ce940 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 238 | 0x3ce940 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3ce940 | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 240 | 0x3ce944 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 241 | 0x3ce944 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 242 | 0x3ce944 | (unique, 0x10000502, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3ce944 | (unique, 0x10000512, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 244 | 0x3ce944 | (unique, 0xc400, 8) = ptradd((unique, 0x10000502, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000502, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3ce944 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000512, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000512, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3ce948 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 247 | 0x3ce948 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 248 | 0x3ce94c | *((unique, 0x100000e8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x5008, 8) | exact |
| 249 | 0x3ce94c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 250 | 0x3ce94c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3ce94c | (unique, 0x100000e8, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3ce950 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 253 | 0x3ce950 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 254 | 0x3ce950 | (unique, 0x10000532, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3ce950 | (unique, 0x10000542, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3ce950 | (unique, 0xc400, 8) = ptradd((unique, 0x10000532, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000532, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 257 | 0x3ce950 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000542, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000542, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 258 | 0x3ce954 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 259 | 0x3ce954 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 260 | 0x3ce954 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 261 | 0x3ce954 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 262 | 0x3ce954 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3ce954 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 264 | 0x3ce954 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3ce954 | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3ce958 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 267 | 0x3ce958 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 268 | 0x3ce95c | *((unique, 0x100000f0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x5008, 8) | exact |
| 269 | 0x3ce95c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 270 | 0x3ce95c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 271 | 0x3ce95c | (unique, 0x100000f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3ce960 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 273 | 0x3ce960 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 274 | 0x3ce960 | (unique, 0x10000582, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3ce960 | (unique, 0x10000592, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 276 | 0x3ce960 | (unique, 0xc400, 8) = ptradd((unique, 0x10000582, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000582, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3ce960 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000592, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000592, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3ce964 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 279 | 0x3ce964 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 280 | 0x3ce968 | *((unique, 0x100000f8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x5008, 8) | exact |
| 281 | 0x3ce968 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 282 | 0x3ce968 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 283 | 0x3ce968 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 284 | 0x3ce96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce844\n0x3ce854"]
    BB1["Block 1\n0x3ce858\n0x3ce860"]
    BB2["Block 2\n0x3ce88c\n0x3ce96c"]
    BB3["Block 3\n0x3ce864\n0x3ce868"]
    BB4["Block 4\n0x3ce86c\n0x3ce884"]
    BB5["Block 5\n0x3ce888\n0x3ce888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ce844 | 0x3ce854 | 0 | 2 |
| 1 | 0x3ce858 | 0x3ce860 | 1 | 2 |
| 2 | 0x3ce88c | 0x3ce96c | 2 | 0 |
| 3 | 0x3ce864 | 0x3ce868 | 1 | 1 |
| 4 | 0x3ce86c | 0x3ce884 | 2 | 2 |
| 5 | 0x3ce888 | 0x3ce888 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce844\n0x3ce857"]
    BB1["Block 1\n0x3ce858\n0x3ce863"]
    BB2["Block 2\n0x3ce864\n0x3ce86b"]
    BB3["Block 3\n0x3ce86c\n0x3ce887"]
    BB4["Block 4\n0x3ce888\n0x3ce88b"]
    BB5["Block 5\n0x3ce88c\n0x3ce96f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ce844 | 0x3ce857 | 5 |
| 1 | 0x3ce858 | 0x3ce863 | 3 |
| 2 | 0x3ce864 | 0x3ce86b | 2 |
| 3 | 0x3ce86c | 0x3ce887 | 7 |
| 4 | 0x3ce888 | 0x3ce88b | 1 |
| 5 | 0x3ce88c | 0x3ce96f | 57 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | channel | int |
| parameter | equalizer | double[32] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284b00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0xc400, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b890` | — | — | INDIRECTION | No | Yes |
| `0x89ac48` | — | — | DATA | No | Yes |
