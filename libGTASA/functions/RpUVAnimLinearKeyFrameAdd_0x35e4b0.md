# Function: `RpUVAnimLinearKeyFrameAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e4b0` |
| **Signature** | `void RpUVAnimLinearKeyFrameAdd(void * pVoidOut, void * pVoidIn1, void * pVoidIn2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x35e4b0` .. `0x35e533` |

## Function Metadata

**Comment:**

linear.cpp:280
DWARF DIE: 9615e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e4b0
 * Signature: void RpUVAnimLinearKeyFrameAdd(void * pVoidOut, void * pVoidIn1, void * pVoidIn2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* linear.cpp:280
   DWARF DIE: 9615e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimLinearKeyFrameAdd(void *pVoidOut,void *pVoidIn1,void *pVoidIn2)

{
                    /* Unresolved local var: RpUVAnimInterpFrame * pOut@[DW_OP_reg0(x0)]
                       Unresolved local var: RpUVAnimInterpFrame * pIn1@[DW_OP_reg1(x1)]
                       Unresolved local var: RpUVAnimInterpFrame * pIn2@[DW_OP_reg2(x2)]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kOut@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kIn1@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kIn2@[???]
                       Begin: lexical_block_0
                       Unresolved local var: RwReal * uvA@[???]
                       Unresolved local var: RwReal * uvB@[???] */
  *(float *)((long)pVoidOut + 0x10) =
       *(float *)((long)pVoidIn1 + 0x14) * *(float *)((long)pVoidIn2 + 0x18) +
       *(float *)((long)pVoidIn2 + 0x10) * *(float *)((long)pVoidIn1 + 0x10);
  *(float *)((long)pVoidOut + 0x14) =
       *(float *)((long)pVoidIn1 + 0x14) * *(float *)((long)pVoidIn2 + 0x1c) +
       *(float *)((long)pVoidIn2 + 0x14) * *(float *)((long)pVoidIn1 + 0x10);
  *(float *)((long)pVoidOut + 0x18) =
       *(float *)((long)pVoidIn1 + 0x1c) * *(float *)((long)pVoidIn2 + 0x18) +
       *(float *)((long)pVoidIn2 + 0x10) * *(float *)((long)pVoidIn1 + 0x18);
  *(float *)((long)pVoidOut + 0x1c) =
       *(float *)((long)pVoidIn1 + 0x1c) * *(float *)((long)pVoidIn2 + 0x1c) +
       *(float *)((long)pVoidIn2 + 0x14) * *(float *)((long)pVoidIn1 + 0x18);
  *(float *)((long)pVoidOut + 0x20) =
       *(float *)((long)pVoidIn1 + 0x20) + *(float *)((long)pVoidIn2 + 0x20);
  *(float *)((long)pVoidOut + 0x24) =
       *(float *)((long)pVoidIn1 + 0x24) + *(float *)((long)pVoidIn2 + 0x24);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e4b0` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x35e4b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x35e4b0` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x14, 8)` | Integer addition |
| 3 | `0x35e4b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x35e4b0` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x35e4b0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x35e4b0` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x35e4b0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x35e4b4` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x35e4b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x35e4b4` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 11 | `0x35e4b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 12 | `0x35e4b8` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x10, 8)` | Integer addition |
| 13 | `0x35e4b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x35e4b8` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x35e4b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 16 | `0x35e4bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 17 | `0x35e4c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x35e4c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x35e4c4` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x10, 8)` | Integer addition |
| 20 | `0x35e4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x35e4c4` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x35e4c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 23 | `0x35e4c8` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x10, 8)` | Integer addition |
| 24 | `0x35e4c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x35e4c8` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x14, 8)` | Integer addition |
| 26 | `0x35e4c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x35e4c8` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x35e4c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 29 | `0x35e4c8` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x35e4c8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 31 | `0x35e4cc` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x1c, 8)` | Integer addition |
| 32 | `0x35e4cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x35e4cc` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 34 | `0x35e4cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 35 | `0x35e4d0` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x14, 8)` | Integer addition |
| 36 | `0x35e4d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x35e4d0` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 38 | `0x35e4d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 39 | `0x35e4d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x35e4d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x35e4d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x35e4dc` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x14, 8)` | Integer addition |
| 43 | `0x35e4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x35e4dc` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x35e4dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 46 | `0x35e4e0` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x18, 8)` | Integer addition |
| 47 | `0x35e4e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x35e4e0` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x1c, 8)` | Integer addition |
| 49 | `0x35e4e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x35e4e0` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x35e4e0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 52 | `0x35e4e0` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x35e4e0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 54 | `0x35e4e4` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x18, 8)` | Integer addition |
| 55 | `0x35e4e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x35e4e4` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 57 | `0x35e4e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 58 | `0x35e4e8` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x35e4e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x35e4e8` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 61 | `0x35e4e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 62 | `0x35e4ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x35e4f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x35e4f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x35e4f4` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x18, 8)` | Integer addition |
| 66 | `0x35e4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 67 | `0x35e4f4` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x35e4f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 69 | `0x35e4f8` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x18, 8)` | Integer addition |
| 70 | `0x35e4f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 71 | `0x35e4f8` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x1c, 8)` | Integer addition |
| 72 | `0x35e4f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x35e4f8` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x35e4f8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 75 | `0x35e4f8` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 76 | `0x35e4f8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 77 | `0x35e4fc` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x1c, 8)` | Integer addition |
| 78 | `0x35e4fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x35e4fc` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 80 | `0x35e4fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 81 | `0x35e500` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x14, 8)` | Integer addition |
| 82 | `0x35e500` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x35e500` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 84 | `0x35e500` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 85 | `0x35e504` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 86 | `0x35e508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x35e508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x35e50c` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x1c, 8)` | Integer addition |
| 89 | `0x35e50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x35e50c` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x35e50c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 92 | `0x35e510` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x20, 8)` | Integer addition |
| 93 | `0x35e510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x35e510` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x35e510` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 96 | `0x35e514` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x20, 8)` | Integer addition |
| 97 | `0x35e514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x35e514` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 99 | `0x35e514` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 100 | `0x35e518` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 101 | `0x35e51c` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x20, 8)` | Integer addition |
| 102 | `0x35e51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 103 | `0x35e51c` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 104 | `0x35e51c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 105 | `0x35e520` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x24, 8)` | Integer addition |
| 106 | `0x35e520` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x35e520` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x35e520` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 109 | `0x35e524` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x24, 8)` | Integer addition |
| 110 | `0x35e524` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x35e524` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 112 | `0x35e524` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 113 | `0x35e528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 114 | `0x35e52c` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x24, 8)` | Integer addition |
| 115 | `0x35e52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 116 | `0x35e52c` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x35e52c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 118 | `0x35e530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 172 | 218 | 46 |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 176 | 220 | 44 |
| pVoidOut | (register, 0x4000, 8) | ? | — | 180 | 222 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |
| pVoidOut | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 26

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e4b0 | — |
| stmt_0 | StmtNode | assignment | 0x35e4b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e4b0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e4b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35e4b0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e4b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e4b0 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e4b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e4b0 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e4b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35e4b4 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e4b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e4b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e4b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x35e4b8 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e4b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e4b8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e4bc | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e4c0 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e4c0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e4c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | store | 0x35e4c4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e4c4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e4c4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35e4c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x35e4c8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e4c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | load | 0x35e4c8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e4c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e4c8 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000058, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e4c8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e4c8 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000068, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35e4cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x35e4cc | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e4cc | 33 |
| expr_67 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e4cc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35e4d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | load | 0x35e4d0 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35e4d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000080, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e4d0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e4d4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e4d8 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35e4d8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35e4dc | 42 |
| expr_85 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | store | 0x35e4dc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e4dc | 44 |
| expr_89 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e4dc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35e4e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x35e4e0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35e4e0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x35e4e0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35e4e0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35e4e0 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35e4e0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e4e0 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e4e4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x35e4e4 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35e4e4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4010, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e4e4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e4e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x35e4e8 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e4e8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35e4e8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e4ec | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e4f0 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e4f0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35e4f4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | store | 0x35e4f4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35e4f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e4f4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e4f8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | load | 0x35e4f8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35e4f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x35e4f8 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e4f8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e4f8 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35e4f8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35e4f8 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000108, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e4fc | 77 |
| expr_155 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | load | 0x35e4fc | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e4fc | 79 |
| expr_159 | ExprNode | (unique, 0x10000110, 8) (register, 0x4010, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35e4fc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35e500 | 81 |
| expr_163 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x14, 8) | — | — |
| stmt_164 | StmtNode | load | 0x35e500 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35e500 | 83 |
| expr_167 | ExprNode | (unique, 0x10000120, 8) (register, 0x4010, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e500 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e504 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35e508 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35e508 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35e50c | 88 |
| expr_177 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x1c, 8) | — | — |
| stmt_178 | StmtNode | store | 0x35e50c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35e50c | 90 |
| expr_181 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35e50c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35e510 | 92 |
| expr_185 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | load | 0x35e510 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35e510 | 94 |
| expr_189 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35e510 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35e514 | 96 |
| expr_193 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | load | 0x35e514 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35e514 | 98 |
| expr_197 | ExprNode | (unique, 0x10000150, 8) (register, 0x4010, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35e514 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35e518 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35e51c | 101 |
| expr_203 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | store | 0x35e51c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35e51c | 103 |
| expr_207 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35e51c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35e520 | 105 |
| expr_211 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x24, 8) | — | — |
| stmt_212 | StmtNode | load | 0x35e520 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x35e520 | 107 |
| expr_215 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35e520 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x35e524 | 109 |
| expr_219 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | load | 0x35e524 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35e524 | 111 |
| expr_223 | ExprNode | (unique, 0x10000180, 8) (register, 0x4010, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35e524 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35e528 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35e52c | 114 |
| expr_229 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x24, 8) | — | — |
| stmt_230 | StmtNode | store | 0x35e52c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x35e52c | 116 |
| expr_233 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x35e52c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8) | — | — |
| stmt_236 | StmtNode | return | 0x35e530 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e4b0 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x10, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | exact |
| 1 | 0x35e4b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x35e4b0 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x14, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x14, 8) | exact |
| 3 | 0x35e4b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x35e4b0 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x35e4b0 | (unique, 0xef00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xef00, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x35e4b0 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x35e4b0 | (unique, 0x1a2300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x35e4b4 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x18, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | exact |
| 9 | 0x35e4b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x35e4b4 | (unique, 0x10000020, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000020, 8) | (register, 0x4010, 8) | inferred |
| 11 | 0x35e4b4 | (unique, 0xc000, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8) | inferred |
| 12 | 0x35e4b8 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x10, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x10, 8) | exact |
| 13 | 0x35e4b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x35e4b8 | (unique, 0x10000030, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x35e4b8 | (unique, 0xc000, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8) | inferred |
| 16 | 0x35e4bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x35e4c0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x35e4c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x35e4c4 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x10, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x10, 8) | exact |
| 20 | 0x35e4c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 21 | 0x35e4c4 | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x35e4c4 | (unique, 0xc000, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8) | inferred |
| 23 | 0x35e4c8 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x10, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x10, 8) | exact |
| 24 | 0x35e4c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x35e4c8 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x14, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x14, 8) | exact |
| 26 | 0x35e4c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x35e4c8 | (unique, 0x10000050, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x35e4c8 | (unique, 0xef00, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xef00, 8) | (unique, 0x10000058, 8) | inferred |
| 29 | 0x35e4c8 | (unique, 0x10000060, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x35e4c8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000068, 8) | inferred |
| 31 | 0x35e4cc | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x1c, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x1c, 8) | exact |
| 32 | 0x35e4cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x35e4cc | (unique, 0x10000070, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8) | inferred |
| 34 | 0x35e4cc | (unique, 0xc000, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8) | inferred |
| 35 | 0x35e4d0 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x14, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x14, 8) | exact |
| 36 | 0x35e4d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x35e4d0 | (unique, 0x10000080, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000080, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x35e4d0 | (unique, 0xc000, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8) | inferred |
| 39 | 0x35e4d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x35e4d8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x35e4d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x35e4dc | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x14, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x14, 8) | exact |
| 43 | 0x35e4dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x35e4dc | (unique, 0x10000090, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x35e4dc | (unique, 0xc000, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8) | inferred |
| 46 | 0x35e4e0 | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (const, 0x18, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x18, 8) | exact |
| 47 | 0x35e4e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x35e4e0 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (const, 0x1c, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x1c, 8) | exact |
| 49 | 0x35e4e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x35e4e0 | (unique, 0x100000a0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x35e4e0 | (unique, 0xef00, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a8, 8) | inferred |
| 52 | 0x35e4e0 | (unique, 0x100000b0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x35e4e0 | (unique, 0x1a2300, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b8, 8) | inferred |
| 54 | 0x35e4e4 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x18, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x18, 8) | exact |
| 55 | 0x35e4e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x35e4e4 | (unique, 0x100000c0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000c0, 8) | (register, 0x4010, 8) | inferred |
| 57 | 0x35e4e4 | (unique, 0xc000, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8) | inferred |
| 58 | 0x35e4e8 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x10, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | exact |
| 59 | 0x35e4e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x35e4e8 | (unique, 0x100000d0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000d0, 8) | (register, 0x4010, 8) | inferred |
| 61 | 0x35e4e8 | (unique, 0xc000, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8) | inferred |
| 62 | 0x35e4ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x35e4f0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x35e4f0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x35e4f4 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x18, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x18, 8) | exact |
| 66 | 0x35e4f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 67 | 0x35e4f4 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x35e4f4 | (unique, 0xc000, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8) | inferred |
| 69 | 0x35e4f8 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x18, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x18, 8) | exact |
| 70 | 0x35e4f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 71 | 0x35e4f8 | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x1c, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x1c, 8) | exact |
| 72 | 0x35e4f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x35e4f8 | (unique, 0x100000f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x35e4f8 | (unique, 0xef00, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f8, 8) | inferred |
| 75 | 0x35e4f8 | (unique, 0x10000100, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8) | inferred |
| 76 | 0x35e4f8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000108, 8) | inferred |
| 77 | 0x35e4fc | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x1c, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x1c, 8) | exact |
| 78 | 0x35e4fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x35e4fc | (unique, 0x10000110, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000110, 8) | (register, 0x4010, 8) | inferred |
| 80 | 0x35e4fc | (unique, 0xc000, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8) | inferred |
| 81 | 0x35e500 | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (const, 0x14, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x14, 8) | exact |
| 82 | 0x35e500 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x35e500 | (unique, 0x10000120, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000120, 8) | (register, 0x4010, 8) | inferred |
| 84 | 0x35e500 | (unique, 0xc000, 8) = cast((unique, 0x10000128, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8) | inferred |
| 85 | 0x35e504 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x35e508 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x35e508 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x35e50c | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x1c, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x1c, 8) | exact |
| 89 | 0x35e50c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x35e50c | (unique, 0x10000130, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x35e50c | (unique, 0xc000, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8) | inferred |
| 92 | 0x35e510 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (const, 0x20, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x20, 8) | exact |
| 93 | 0x35e510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x35e510 | (unique, 0x10000140, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x35e510 | (unique, 0xc000, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8) | inferred |
| 96 | 0x35e514 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x20, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x20, 8) | exact |
| 97 | 0x35e514 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x35e514 | (unique, 0x10000150, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000150, 8) | (register, 0x4010, 8) | inferred |
| 99 | 0x35e514 | (unique, 0xc000, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8) | inferred |
| 100 | 0x35e518 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x35e51c | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (const, 0x20, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x20, 8) | exact |
| 102 | 0x35e51c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 103 | 0x35e51c | (unique, 0x10000160, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x35e51c | (unique, 0xc000, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8) | inferred |
| 105 | 0x35e520 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x24, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x24, 8) | exact |
| 106 | 0x35e520 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x35e520 | (unique, 0x10000170, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x35e520 | (unique, 0xc000, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8) | inferred |
| 109 | 0x35e524 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x24, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x24, 8) | exact |
| 110 | 0x35e524 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x35e524 | (unique, 0x10000180, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000180, 8) | (register, 0x4010, 8) | inferred |
| 112 | 0x35e524 | (unique, 0xc000, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8) | inferred |
| 113 | 0x35e528 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x35e52c | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x24, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x24, 8) | exact |
| 115 | 0x35e52c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 116 | 0x35e52c | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x35e52c | (unique, 0xc000, 8) = cast((unique, 0x10000198, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8) | inferred |
| 118 | 0x35e530 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e4b0\n0x35e530"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e4b0 | 0x35e530 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e4b0\n0x35e533"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e4b0 | 0x35e533 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidIn1 | void * |
| parameter | pVoidIn2 | void * |
| parameter | pVoidOut | void * |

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
| `0x952278` | — | — | DATA | No | Yes |
| `0x8680d8` | — | — | INDIRECTION | No | Yes |
| `0x88ce10` | — | — | DATA | No | Yes |
