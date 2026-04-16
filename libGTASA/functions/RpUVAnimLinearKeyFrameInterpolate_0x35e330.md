# Function: `RpUVAnimLinearKeyFrameInterpolate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e330` |
| **Signature** | `void RpUVAnimLinearKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x35e330` .. `0x35e3b7` |

## Function Metadata

**Comment:**

linear.cpp:134
DWARF DIE: 95f4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e330
 * Signature: void RpUVAnimLinearKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* linear.cpp:134
   DWARF DIE: 95f4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimLinearKeyFrameInterpolate
               (void *pVoidOut,void *pVoidIn1,void *pVoidIn2,RwReal time,void *customData)

{
  float fVar1;
  
                    /* Unresolved local var: RpUVAnimInterpFrame * pOut@[DW_OP_reg0(x0)]
                       Unresolved local var: RpUVAnimKeyFrame * pIn1@[DW_OP_reg1(x1)]
                       Unresolved local var: RpUVAnimKeyFrame * pIn2@[DW_OP_reg2(x2)]
                       Unresolved local var: RwReal fAlpha@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kOut@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kIn1@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kIn2@[???] */
  fVar1 = (time - *(float *)((long)pVoidIn1 + 8)) /
          (*(float *)((long)pVoidIn2 + 8) - *(float *)((long)pVoidIn1 + 8));
  *(float *)((long)pVoidOut + 0x10) =
       *(float *)((long)pVoidIn1 + 0xc) +
       (*(float *)((long)pVoidIn2 + 0xc) - *(float *)((long)pVoidIn1 + 0xc)) * fVar1;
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
| 0 | `0x35e330` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x35e330` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x35e330` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0xc, 8)` | Integer addition |
| 3 | `0x35e330` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x35e330` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x35e330` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x35e330` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x35e330` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x35e334` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x35e334` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x35e334` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0xc, 8)` | Integer addition |
| 11 | `0x35e334` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x35e334` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 13 | `0x35e334` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 14 | `0x35e334` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x35e334` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 16 | `0x35e338` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x35e33c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 18 | `0x35e340` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 19 | `0x35e344` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 20 | `0x35e348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x35e348` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x35e34c` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x35e34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x35e34c` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x35e34c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 26 | `0x35e350` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x10, 8)` | Integer addition |
| 27 | `0x35e350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x35e350` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x35e350` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 30 | `0x35e354` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x10, 8)` | Integer addition |
| 31 | `0x35e354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x35e354` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 33 | `0x35e354` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 34 | `0x35e358` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 35 | `0x35e35c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x35e35c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x35e360` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x14, 8)` | Integer addition |
| 38 | `0x35e360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 39 | `0x35e360` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x35e360` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 41 | `0x35e364` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x14, 8)` | Integer addition |
| 42 | `0x35e364` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x35e364` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x35e364` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 45 | `0x35e368` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x14, 8)` | Integer addition |
| 46 | `0x35e368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x35e368` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 48 | `0x35e368` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 49 | `0x35e36c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 50 | `0x35e370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x35e370` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x35e374` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x18, 8)` | Integer addition |
| 53 | `0x35e374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 54 | `0x35e374` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x35e374` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 56 | `0x35e378` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x18, 8)` | Integer addition |
| 57 | `0x35e378` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x35e378` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 59 | `0x35e378` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 60 | `0x35e37c` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x18, 8)` | Integer addition |
| 61 | `0x35e37c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x35e37c` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 63 | `0x35e37c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 64 | `0x35e380` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 65 | `0x35e384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x35e384` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x35e388` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x1c, 8)` | Integer addition |
| 68 | `0x35e388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x35e388` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x35e388` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 71 | `0x35e38c` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x1c, 8)` | Integer addition |
| 72 | `0x35e38c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x35e38c` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x35e38c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 75 | `0x35e390` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x1c, 8)` | Integer addition |
| 76 | `0x35e390` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x35e390` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 78 | `0x35e390` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 79 | `0x35e394` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 80 | `0x35e398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x35e398` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x35e39c` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x20, 8)` | Integer addition |
| 83 | `0x35e39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 84 | `0x35e39c` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x35e39c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 86 | `0x35e3a0` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x20, 8)` | Integer addition |
| 87 | `0x35e3a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x35e3a0` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x35e3a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 90 | `0x35e3a4` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x20, 8)` | Integer addition |
| 91 | `0x35e3a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x35e3a4` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 93 | `0x35e3a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 94 | `0x35e3a8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 95 | `0x35e3ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x35e3ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x35e3b0` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x24, 8)` | Integer addition |
| 98 | `0x35e3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x35e3b0` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x35e3b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 101 | `0x35e3b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 159 | 191 | 32 |
| time | (register, 0x5000, 4) | ? | — | 24 | 24 | 0 |
| customData | (register, 0x4018, 8) | ? | — | — | — | — |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 149 | 115 |
| pVoidOut | (register, 0x4000, 8) | ? | — | 163 | 193 | 30 |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 155 | 189 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidIn2 | void * | 1 |
| time | typedef RwReal float | 1 |
| customData | void * | 1 |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e330 | — |
| stmt_0 | StmtNode | assignment | 0x35e330 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e330 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e330 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35e330 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e330 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e330 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e330 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e330 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e334 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35e334 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e334 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35e334 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e334 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e334 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000028, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e334 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e334 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e338 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e33c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e340 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e344 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35e348 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e348 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e34c | 22 |
| expr_45 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x35e34c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e34c | 24 |
| expr_49 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e34c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e350 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x35e350 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e350 | 28 |
| expr_57 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e350 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e354 | 30 |
| expr_61 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | load | 0x35e354 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35e354 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e354 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e358 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35e35c | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35e35c | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35e360 | 37 |
| expr_75 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | store | 0x35e360 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e360 | 39 |
| expr_79 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e360 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35e364 | 41 |
| expr_83 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | load | 0x35e364 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35e364 | 43 |
| expr_87 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e364 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e368 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | load | 0x35e368 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35e368 | 47 |
| expr_95 | ExprNode | (unique, 0x10000090, 8) (register, 0x4010, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35e368 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e36c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35e370 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35e370 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35e374 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | store | 0x35e374 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e374 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35e374 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35e378 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x35e378 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e378 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e378 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e37c | 60 |
| expr_121 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x35e37c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e37c | 62 |
| expr_125 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4010, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e37c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e380 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35e384 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35e384 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35e388 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | store | 0x35e388 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e388 | 69 |
| expr_139 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35e388 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35e38c | 71 |
| expr_143 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x35e38c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e38c | 73 |
| expr_147 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e38c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35e390 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x1c, 8) | — | — |
| stmt_152 | StmtNode | load | 0x35e390 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e390 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4010, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35e390 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e394 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35e398 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35e398 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35e39c | 82 |
| expr_165 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | store | 0x35e39c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e39c | 84 |
| expr_169 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e39c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35e3a0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | load | 0x35e3a0 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35e3a0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35e3a0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35e3a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | load | 0x35e3a4 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35e3a4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000120, 8) (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35e3a4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35e3a8 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35e3ac | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35e3ac | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35e3b0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | store | 0x35e3b0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35e3b0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35e3b0 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8) | — | — |
| stmt_202 | StmtNode | return | 0x35e3b4 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e330 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x8, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | exact |
| 1 | 0x35e330 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x35e330 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0xc, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0xc, 8) | exact |
| 3 | 0x35e330 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x35e330 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x35e330 | (unique, 0xef00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xef00, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x35e330 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x35e330 | (unique, 0x1a2300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x35e334 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x8, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | exact |
| 9 | 0x35e334 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x35e334 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0xc, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0xc, 8) | exact |
| 11 | 0x35e334 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x35e334 | (unique, 0x10000020, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000020, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x35e334 | (unique, 0xef00, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xef00, 8) | (unique, 0x10000028, 8) | inferred |
| 14 | 0x35e334 | (unique, 0x10000030, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x35e334 | (unique, 0x1a2300, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000038, 8) | inferred |
| 16 | 0x35e338 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x35e33c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x35e340 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x35e344 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x35e348 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x35e348 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x35e34c | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x10, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x10, 8) | exact |
| 23 | 0x35e34c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 24 | 0x35e34c | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x35e34c | (unique, 0xc000, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8) | inferred |
| 26 | 0x35e350 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x10, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x10, 8) | exact |
| 27 | 0x35e350 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x35e350 | (unique, 0x10000050, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x35e350 | (unique, 0xc000, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8) | inferred |
| 30 | 0x35e354 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x10, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x10, 8) | exact |
| 31 | 0x35e354 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x35e354 | (unique, 0x10000060, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000060, 8) | (register, 0x4010, 8) | inferred |
| 33 | 0x35e354 | (unique, 0xc000, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8) | inferred |
| 34 | 0x35e358 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x35e35c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x35e35c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x35e360 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x14, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x14, 8) | exact |
| 38 | 0x35e360 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 39 | 0x35e360 | (unique, 0x10000070, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x35e360 | (unique, 0xc000, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8) | inferred |
| 41 | 0x35e364 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x14, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x14, 8) | exact |
| 42 | 0x35e364 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x35e364 | (unique, 0x10000080, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x35e364 | (unique, 0xc000, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8) | inferred |
| 45 | 0x35e368 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x14, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x14, 8) | exact |
| 46 | 0x35e368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x35e368 | (unique, 0x10000090, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000090, 8) | (register, 0x4010, 8) | inferred |
| 48 | 0x35e368 | (unique, 0xc000, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8) | inferred |
| 49 | 0x35e36c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x35e370 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x35e370 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x35e374 | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (const, 0x18, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x18, 8) | exact |
| 53 | 0x35e374 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 54 | 0x35e374 | (unique, 0x100000a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x35e374 | (unique, 0xc000, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8) | inferred |
| 56 | 0x35e378 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (const, 0x18, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x18, 8) | exact |
| 57 | 0x35e378 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x35e378 | (unique, 0x100000b0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8) | inferred |
| 59 | 0x35e378 | (unique, 0xc000, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8) | inferred |
| 60 | 0x35e37c | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x18, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x18, 8) | exact |
| 61 | 0x35e37c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x35e37c | (unique, 0x100000c0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000c0, 8) | (register, 0x4010, 8) | inferred |
| 63 | 0x35e37c | (unique, 0xc000, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8) | inferred |
| 64 | 0x35e380 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x35e384 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x35e384 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x35e388 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x1c, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x1c, 8) | exact |
| 68 | 0x35e388 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 69 | 0x35e388 | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x35e388 | (unique, 0xc000, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8) | inferred |
| 71 | 0x35e38c | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x1c, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x1c, 8) | exact |
| 72 | 0x35e38c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x35e38c | (unique, 0x100000e0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x35e38c | (unique, 0xc000, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8) | inferred |
| 75 | 0x35e390 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x1c, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x1c, 8) | exact |
| 76 | 0x35e390 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x35e390 | (unique, 0x100000f0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000f0, 8) | (register, 0x4010, 8) | inferred |
| 78 | 0x35e390 | (unique, 0xc000, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8) | inferred |
| 79 | 0x35e394 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x35e398 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x35e398 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x35e39c | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x20, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x20, 8) | exact |
| 83 | 0x35e39c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 84 | 0x35e39c | (unique, 0x10000100, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x35e39c | (unique, 0xc000, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8) | inferred |
| 86 | 0x35e3a0 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x20, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x20, 8) | exact |
| 87 | 0x35e3a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x35e3a0 | (unique, 0x10000110, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x35e3a0 | (unique, 0xc000, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8) | inferred |
| 90 | 0x35e3a4 | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (const, 0x20, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x20, 8) | exact |
| 91 | 0x35e3a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x35e3a4 | (unique, 0x10000120, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000120, 8) | (register, 0x4010, 8) | inferred |
| 93 | 0x35e3a4 | (unique, 0xc000, 8) = cast((unique, 0x10000128, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8) | inferred |
| 94 | 0x35e3a8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x35e3ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x35e3ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x35e3b0 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x24, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x24, 8) | exact |
| 98 | 0x35e3b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 99 | 0x35e3b0 | (unique, 0x10000130, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x35e3b0 | (unique, 0xc000, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8) | inferred |
| 101 | 0x35e3b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e330\n0x35e3b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e330 | 0x35e3b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e330\n0x35e3b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e330 | 0x35e3b7 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidIn2 | void * |
| parameter | time | typedef RwReal float |
| parameter | customData | void * |
| parameter | pVoidOut | void * |
| parameter | pVoidIn1 | void * |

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
| `0x952270` | — | — | DATA | No | Yes |
| `0x8680c0` | — | — | INDIRECTION | No | Yes |
| `0x88cdc8` | — | — | DATA | No | Yes |
