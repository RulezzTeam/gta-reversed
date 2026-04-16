# Function: `RpUVAnimLinearKeyFrameMulRecip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e434` |
| **Signature** | `void RpUVAnimLinearKeyFrameMulRecip(void * pVoidFrame, void * pVoidStart)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x35e434` .. `0x35e4af` |

## Function Metadata

**Comment:**

linear.cpp:220
DWARF DIE: 9609a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e434
 * Signature: void RpUVAnimLinearKeyFrameMulRecip(void * pVoidFrame, void * pVoidStart)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: void * | void
 */

/* linear.cpp:220
   DWARF DIE: 9609a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimLinearKeyFrameMulRecip(void *pVoidFrame,void *pVoidStart)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: RpUVAnimKeyFrame * pAnimFrame@[DW_OP_reg0(x0)]
                       Unresolved local var: RpUVAnimKeyFrame * pStartFrame@[DW_OP_reg1(x1)]
                       Unresolved local var: RwReal det@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kStart@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kNew@[???]
                       Unresolved local var: RwReal * uvStart@[???]
                       Unresolved local var: RwReal * uvNew@[???] */
  fVar3 = *(float *)((long)pVoidStart + 0xc) * *(float *)((long)pVoidStart + 0x18) -
          *(float *)((long)pVoidStart + 0x10) * *(float *)((long)pVoidStart + 0x14);
  if (fVar3 != 0.0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwReal invDet@[???]
                       Unresolved local var: RwReal[4] uvOrig@[???]
                       Unresolved local var: RwReal[4] uvInv@[???] */
    fVar3 = 1.0 / fVar3;
    fVar4 = *(float *)((long)pVoidFrame + 0xc);
    fVar5 = *(float *)((long)pVoidFrame + 0x10);
    fVar1 = *(float *)((long)pVoidStart + 0x10) * fVar3;
    fVar2 = *(float *)((long)pVoidStart + 0x14) * fVar3;
    fVar3 = *(float *)((long)pVoidStart + 0x18) * fVar3;
    *(float *)((long)pVoidFrame + 0xc) = fVar3 * fVar4 - *(float *)((long)pVoidFrame + 0x14) * fVar1
    ;
    *(float *)((long)pVoidFrame + 0x10) =
         fVar3 * fVar5 - *(float *)((long)pVoidFrame + 0x18) * fVar1;
    *(float *)((long)pVoidFrame + 0x14) =
         -(fVar4 * fVar2) - *(float *)((long)pVoidFrame + 0x14) * fVar2;
    *(float *)((long)pVoidFrame + 0x18) =
         -(fVar5 * fVar2) - *(float *)((long)pVoidFrame + 0x18) * fVar2;
  }
  *(float *)((long)pVoidFrame + 0x1c) =
       *(float *)((long)pVoidFrame + 0x1c) - *(float *)((long)pVoidStart + 0x1c);
  *(float *)((long)pVoidFrame + 0x20) =
       *(float *)((long)pVoidFrame + 0x20) - *(float *)((long)pVoidStart + 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e434` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (const, 0xc, 8)` | Integer addition |
| 1 | `0x35e434` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x35e434` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (const, 0x10, 8)` | Integer addition |
| 3 | `0x35e434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x35e434` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x35e434` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 6 | `0x35e434` | **CAST** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x35e434` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x35e438` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x14, 8)` | Integer addition |
| 9 | `0x35e438` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x35e438` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x18, 8)` | Integer addition |
| 11 | `0x35e438` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x35e438` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x35e438` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 14 | `0x35e438` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x35e438` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 16 | `0x35e43c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 17 | `0x35e440` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 18 | `0x35e440` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 19 | `0x35e444` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 20 | `0x35e448` | **CBRANCH** | `` | `(ram, 0x35e490, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35e450` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 22 | `0x35e454` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x14, 8)` | Integer addition |
| 23 | `0x35e454` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x35e454` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Integer addition |
| 25 | `0x35e454` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x35e454` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x35e454` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 28 | `0x35e454` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x35e454` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 30 | `0x35e458` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0xc, 8)` | Integer addition |
| 31 | `0x35e458` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x35e458` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x10, 8)` | Integer addition |
| 33 | `0x35e458` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x35e458` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x35e458` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 36 | `0x35e458` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x35e458` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 38 | `0x35e45c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x35e460` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 40 | `0x35e464` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 41 | `0x35e468` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x35e46c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x35e470` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x35e474` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 45 | `0x35e478` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 46 | `0x35e478` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 47 | `0x35e47c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 48 | `0x35e47c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x35e480` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x35e480` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 51 | `0x35e480` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 52 | `0x35e484` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x35e484` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 54 | `0x35e484` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 55 | `0x35e488` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0xc, 8)` | Integer addition |
| 56 | `0x35e488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 57 | `0x35e488` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x10, 8)` | Integer addition |
| 58 | `0x35e488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x35e488` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x35e488` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 61 | `0x35e488` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x35e488` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 63 | `0x35e48c` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x14, 8)` | Integer addition |
| 64 | `0x35e48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 65 | `0x35e48c` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x18, 8)` | Integer addition |
| 66 | `0x35e48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 67 | `0x35e48c` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x35e48c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 69 | `0x35e48c` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x35e48c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 71 | `0x35e490` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x1c, 8)` | Integer addition |
| 72 | `0x35e490` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x35e490` | **CAST** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x35e490` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 75 | `0x35e494` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x1c, 8)` | Integer addition |
| 76 | `0x35e494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x35e494` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x20, 8)` | Integer addition |
| 78 | `0x35e494` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x35e494` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x35e494` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 81 | `0x35e494` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x35e494` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 83 | `0x35e498` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 84 | `0x35e49c` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x1c, 8)` | Integer addition |
| 85 | `0x35e49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 86 | `0x35e49c` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x35e49c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 88 | `0x35e4a0` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x20, 8)` | Integer addition |
| 89 | `0x35e4a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x35e4a0` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 91 | `0x35e4a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 92 | `0x35e4a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 93 | `0x35e4a8` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x20, 8)` | Integer addition |
| 94 | `0x35e4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 95 | `0x35e4a8` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x35e4a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 97 | `0x35e4ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x50c0, 4) | ? | — | 78 | 137 | 59 |
| fVar2 | (register, 0x5020, 4) | ? | — | 88 | 137 | 49 |
| fVar1 | (register, 0x5000, 4) | ? | — | 83 | 103 | 20 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 72 | 130 | 58 |
| fVar3 | (register, 0x5040, 4) | ? | — | 93 | 124 | 31 |
| fVar3 | (register, 0x5060, 4) | ? | — | 54 | 93 | 39 |
| fVar3 | (register, 0x5060, 4) | ? | — | 30 | 243 | 213 |
| pVoidFrame | (register, 0x4000, 8) | ? | — | 256 | 282 | 26 |
| pVoidStart | (register, 0x4008, 8) | ? | — | 248 | 280 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidFrame | void * | 1 |
| pVoidStart | void * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 42

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e434 | — |
| block_1 | BlockNode | B1 | 0x35e44c | — |
| block_2 | BlockNode | B2 | 0x35e490 | — |
| stmt_0 | StmtNode | assignment | 0x35e434 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (const, 0xc, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e434 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e434 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35e434 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e434 | 4 |
| expr_9 | ExprNode | (unique, 0x10000005, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e434 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e434 | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e434 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e438 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35e438 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e438 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35e438 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e438 | 12 |
| expr_25 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e438 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e438 | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e438 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e43c | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e440 | 17 |
| expr_35 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e440 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e444 | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x35e448 | 20 |
| expr_41 | ExprNode | None (ram, 0x35e490, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e450 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e454 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35e454 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e454 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35e454 | 25 |
| expr_51 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e454 | 26 |
| expr_53 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e454 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e454 | 28 |
| expr_57 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e454 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e458 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | load | 0x35e458 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35e458 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x35e458 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e458 | 34 |
| expr_69 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35e458 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35e458 | 36 |
| expr_73 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35e458 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e45c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e460 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e464 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35e468 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35e46c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35e470 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e474 | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e478 | 45 |
| expr_91 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35e478 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35e47c | 47 |
| expr_95 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35e47c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e480 | 49 |
| expr_99 | ExprNode | (unique, 0x199400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35e480 | 50 |
| expr_101 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35e480 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (unique, 0x199500, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35e484 | 52 |
| expr_105 | ExprNode | (unique, 0x199400, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e484 | 53 |
| expr_107 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e484 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x50e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35e488 | 55 |
| expr_111 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | store | 0x35e488 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e488 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | store | 0x35e488 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e488 | 59 |
| expr_119 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e488 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35e488 | 61 |
| expr_123 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e488 | 62 |
| expr_125 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e48c | 63 |
| expr_127 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | store | 0x35e48c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35e48c | 65 |
| expr_131 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | store | 0x35e48c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35e48c | 67 |
| expr_135 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e48c | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e48c | 69 |
| expr_139 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35e48c | 70 |
| expr_141 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35e490 | 71 |
| expr_143 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x35e490 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e490 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e490 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35e494 | 75 |
| expr_151 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x1c, 8) | — | — |
| stmt_152 | StmtNode | load | 0x35e494 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e494 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | load | 0x35e494 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e494 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35e494 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35e494 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35e494 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35e498 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e49c | 84 |
| expr_169 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x1c, 8) | — | — |
| stmt_170 | StmtNode | store | 0x35e49c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35e49c | 86 |
| expr_173 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35e49c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35e4a0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | load | 0x35e4a0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35e4a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000105, 8) (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35e4a0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35e4a4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35e4a8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | store | 0x35e4a8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35e4a8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35e4a8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_194 | StmtNode | return | 0x35e4ac | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e434 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (const, 0xc, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (const, 0xc, 8) | exact |
| 1 | 0x35e434 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x35e434 | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (const, 0x10, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (const, 0x10, 8) | exact |
| 3 | 0x35e434 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x35e434 | (unique, 0x10000005, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000005, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x35e434 | (unique, 0xef00, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000000d, 8) | inferred |
| 6 | 0x35e434 | (unique, 0x10000015, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x35e434 | (unique, 0x1a2300, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x35e438 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x14, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x14, 8) | exact |
| 9 | 0x35e438 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x35e438 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x18, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x18, 8) | exact |
| 11 | 0x35e438 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x35e438 | (unique, 0x10000025, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x35e438 | (unique, 0xef00, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002d, 8) | inferred |
| 14 | 0x35e438 | (unique, 0x10000035, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x35e438 | (unique, 0x1a2300, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003d, 8) | inferred |
| 16 | 0x35e43c | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x35e440 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x35e440 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x35e444 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 20 | 0x35e448 | if ((register, 0x101, 1)) goto (ram, 0x35e490, 1) |  | (ram, 0x35e490, 1), (register, 0x101, 1) | inferred |
| 21 | 0x35e450 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x35e454 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x14, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x14, 8) | exact |
| 23 | 0x35e454 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x35e454 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x18, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | exact |
| 25 | 0x35e454 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x35e454 | (unique, 0x10000045, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x35e454 | (unique, 0xef00, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004d, 8) | inferred |
| 28 | 0x35e454 | (unique, 0x10000055, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x35e454 | (unique, 0x1a2300, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005d, 8) | inferred |
| 30 | 0x35e458 | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0xc, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0xc, 8) | exact |
| 31 | 0x35e458 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x35e458 | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x10, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x10, 8) | exact |
| 33 | 0x35e458 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x35e458 | (unique, 0x10000065, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x35e458 | (unique, 0xef00, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006d, 8) | inferred |
| 36 | 0x35e458 | (unique, 0x10000075, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x35e458 | (unique, 0x1a2300, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007d, 8) | inferred |
| 38 | 0x35e45c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x35e460 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x35e464 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x35e468 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x35e46c | (register, 0x5000, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x35e470 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x35e474 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x35e478 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x35e478 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x35e47c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 48 | 0x35e47c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x35e480 | (unique, 0x199400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x199400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x35e480 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 51 | 0x35e480 | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x35e484 | (unique, 0x199400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x199400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x35e484 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 54 | 0x35e484 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x50e0, 4) | inferred |
| 55 | 0x35e488 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0xc, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0xc, 8) | exact |
| 56 | 0x35e488 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 57 | 0x35e488 | (unique, 0x1000009d, 8) = (unique, 0x10000095, 8) + (const, 0x10, 8) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x10, 8) | exact |
| 58 | 0x35e488 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 59 | 0x35e488 | (unique, 0x10000085, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x35e488 | (unique, 0xef00, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008d, 8) | inferred |
| 61 | 0x35e488 | (unique, 0x10000095, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x35e488 | (unique, 0x282500, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x282500, 8) | (unique, 0x1000009d, 8) | inferred |
| 63 | 0x35e48c | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (const, 0x14, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x14, 8) | exact |
| 64 | 0x35e48c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 65 | 0x35e48c | (unique, 0x100000bd, 8) = (unique, 0x100000b5, 8) + (const, 0x18, 8) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x18, 8) | exact |
| 66 | 0x35e48c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 67 | 0x35e48c | (unique, 0x100000a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x35e48c | (unique, 0xef00, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ad, 8) | inferred |
| 69 | 0x35e48c | (unique, 0x100000b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x35e48c | (unique, 0x282500, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x282500, 8) | (unique, 0x100000bd, 8) | inferred |
| 71 | 0x35e490 | (unique, 0x100000cd, 8) = (unique, 0x100000c5, 8) + (const, 0x1c, 8) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x1c, 8) | exact |
| 72 | 0x35e490 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x35e490 | (unique, 0x100000c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x35e490 | (unique, 0xc000, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8) | inferred |
| 75 | 0x35e494 | (unique, 0x100000dd, 8) = (unique, 0x100000d5, 8) + (const, 0x1c, 8) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x1c, 8) | exact |
| 76 | 0x35e494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x35e494 | (unique, 0x100000ed, 8) = (unique, 0x100000e5, 8) + (const, 0x20, 8) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x20, 8) | exact |
| 78 | 0x35e494 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x35e494 | (unique, 0x100000d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x35e494 | (unique, 0xef00, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xef00, 8) | (unique, 0x100000dd, 8) | inferred |
| 81 | 0x35e494 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x35e494 | (unique, 0x1a2300, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ed, 8) | inferred |
| 83 | 0x35e498 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x35e49c | (unique, 0x100000fd, 8) = (unique, 0x100000f5, 8) + (const, 0x1c, 8) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x1c, 8) | exact |
| 85 | 0x35e49c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 86 | 0x35e49c | (unique, 0x100000f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x35e49c | (unique, 0xc000, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8) | inferred |
| 88 | 0x35e4a0 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (const, 0x20, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x20, 8) | exact |
| 89 | 0x35e4a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x35e4a0 | (unique, 0x10000105, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000105, 8) | (register, 0x4008, 8) | inferred |
| 91 | 0x35e4a0 | (unique, 0xc000, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010d, 8) | inferred |
| 92 | 0x35e4a4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x35e4a8 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (const, 0x20, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x20, 8) | exact |
| 94 | 0x35e4a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 95 | 0x35e4a8 | (unique, 0x10000115, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x35e4a8 | (unique, 0xc000, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8) | inferred |
| 97 | 0x35e4ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35e434\n0x35e448"]
    BB1["Block 1\n0x35e44c\n0x35e48c"]
    BB2["Block 2\n0x35e490\n0x35e4ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e434 | 0x35e448 | 0 | 2 |
| 1 | 0x35e44c | 0x35e48c | 1 | 1 |
| 2 | 0x35e490 | 0x35e4ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35e434\n0x35e44b"]
    BB1["Block 1\n0x35e44c\n0x35e48f"]
    BB2["Block 2\n0x35e490\n0x35e4af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e434 | 0x35e44b | 6 |
| 1 | 0x35e44c | 0x35e48f | 17 |
| 2 | 0x35e490 | 0x35e4af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidFrame | void * |
| parameter | pVoidStart | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952280` | — | — | DATA | No | Yes |
| `0x8680d0` | — | — | INDIRECTION | No | Yes |
| `0x88cdf8` | — | — | DATA | No | Yes |
