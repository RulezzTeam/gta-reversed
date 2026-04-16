# Function: `RpHAnimKeyFrameAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x356fb8` |
| **Signature** | `void RpHAnimKeyFrameAdd(void * pVoidOut, void * pVoidIn1, void * pVoidIn2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x356fb8` .. `0x3570b3` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:494
DWARF DIE: 71b57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x356fb8
 * Signature: void RpHAnimKeyFrameAdd(void * pVoidOut, void * pVoidIn1, void * pVoidIn2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: float | float
 */

/* stdkey_hanim.cpp:494
   DWARF DIE: 71b57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpHAnimKeyFrameAdd(void *pVoidOut,void *pVoidIn1,void *pVoidIn2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: RpHAnimInterpFrame * pOut@[DW_OP_reg0(x0)]
                       Unresolved local var: RpHAnimInterpFrame * pIn1@[DW_OP_reg1(x1)]
                       Unresolved local var: RpHAnimInterpFrame * pIn2@[DW_OP_reg2(x2)] */
  *(float *)((long)pVoidOut + 0x1c) =
       *(float *)((long)pVoidIn1 + 0x1c) * *(float *)((long)pVoidIn2 + 0x1c) -
       (*(float *)((long)pVoidIn1 + 0x14) * *(float *)((long)pVoidIn2 + 0x14) +
        *(float *)((long)pVoidIn2 + 0x10) * *(float *)((long)pVoidIn1 + 0x10) +
       *(float *)((long)pVoidIn2 + 0x18) * *(float *)((long)pVoidIn1 + 0x18));
  fVar1 = *(float *)((long)pVoidIn1 + 0x14) * *(float *)((long)pVoidIn2 + 0x18) -
          *(float *)((long)pVoidIn1 + 0x18) * *(float *)((long)pVoidIn2 + 0x14);
  *(float *)((long)pVoidOut + 0x10) = fVar1;
  fVar2 = *(float *)((long)pVoidIn1 + 0x18) * *(float *)((long)pVoidIn2 + 0x10) -
          *(float *)((long)pVoidIn1 + 0x10) * *(float *)((long)pVoidIn2 + 0x18);
  *(float *)((long)pVoidOut + 0x14) = fVar2;
  fVar3 = *(float *)((long)pVoidIn1 + 0x10) * *(float *)((long)pVoidIn2 + 0x14) -
          *(float *)((long)pVoidIn1 + 0x14) * *(float *)((long)pVoidIn2 + 0x10);
  *(float *)((long)pVoidOut + 0x18) = fVar3;
  fVar1 = fVar1 + *(float *)((long)pVoidIn1 + 0x1c) * *(float *)((long)pVoidIn2 + 0x10);
  *(float *)((long)pVoidOut + 0x10) = fVar1;
  fVar2 = fVar2 + *(float *)((long)pVoidIn1 + 0x1c) * *(float *)((long)pVoidIn2 + 0x14);
  *(float *)((long)pVoidOut + 0x14) = fVar2;
  fVar3 = fVar3 + *(float *)((long)pVoidIn1 + 0x1c) * *(float *)((long)pVoidIn2 + 0x18);
  *(float *)((long)pVoidOut + 0x18) = fVar3;
  *(float *)((long)pVoidOut + 0x10) =
       fVar1 + *(float *)((long)pVoidIn2 + 0x1c) * *(float *)((long)pVoidIn1 + 0x10);
  *(float *)((long)pVoidOut + 0x14) =
       fVar2 + *(float *)((long)pVoidIn2 + 0x1c) * *(float *)((long)pVoidIn1 + 0x14);
  *(float *)((long)pVoidOut + 0x18) =
       fVar3 + *(float *)((long)pVoidIn2 + 0x1c) * *(float *)((long)pVoidIn1 + 0x18);
  *(float *)((long)pVoidOut + 0x20) =
       *(float *)((long)pVoidIn1 + 0x20) + *(float *)((long)pVoidIn2 + 0x20);
  *(float *)((long)pVoidOut + 0x24) =
       *(float *)((long)pVoidIn1 + 0x24) + *(float *)((long)pVoidIn2 + 0x24);
  *(float *)((long)pVoidOut + 0x28) =
       *(float *)((long)pVoidIn1 + 0x28) + *(float *)((long)pVoidIn2 + 0x28);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356fb8` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x356fb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x356fb8` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x14, 8)` | Integer addition |
| 3 | `0x356fb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x356fb8` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x356fb8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x356fb8` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x356fb8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x356fbc` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x356fbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x356fbc` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x14, 8)` | Integer addition |
| 11 | `0x356fbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x356fbc` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 13 | `0x356fbc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 14 | `0x356fbc` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x356fbc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 16 | `0x356fc0` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x18, 8)` | Integer addition |
| 17 | `0x356fc0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x356fc0` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x1c, 8)` | Integer addition |
| 19 | `0x356fc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x356fc0` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x356fc0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 22 | `0x356fc0` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x356fc0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 24 | `0x356fc4` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x18, 8)` | Integer addition |
| 25 | `0x356fc4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x356fc4` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x1c, 8)` | Integer addition |
| 27 | `0x356fc4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x356fc4` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 29 | `0x356fc4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 30 | `0x356fc4` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x356fc4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 32 | `0x356fc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 33 | `0x356fcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x356fcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x356fd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 36 | `0x356fd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x356fd4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 38 | `0x356fd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x356fd8` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x1c, 8)` | Integer addition |
| 40 | `0x356fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x356fd8` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x356fd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 43 | `0x356fdc` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x14, 8)` | Integer addition |
| 44 | `0x356fdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x356fdc` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x18, 8)` | Integer addition |
| 46 | `0x356fdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x356fdc` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x356fdc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 49 | `0x356fdc` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x356fdc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 51 | `0x356fe0` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x14, 8)` | Integer addition |
| 52 | `0x356fe0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x356fe0` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x18, 8)` | Integer addition |
| 54 | `0x356fe0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x356fe0` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 56 | `0x356fe0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 57 | `0x356fe0` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 58 | `0x356fe0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 59 | `0x356fe4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x356fe8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 61 | `0x356fe8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 62 | `0x356fec` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Integer addition |
| 63 | `0x356fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x356fec` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x356fec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 66 | `0x356ff0` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x10, 8)` | Integer addition |
| 67 | `0x356ff0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x356ff0` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x356ff0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 70 | `0x356ff4` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x18, 8)` | Integer addition |
| 71 | `0x356ff4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x356ff4` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 73 | `0x356ff4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 74 | `0x356ff8` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x18, 8)` | Integer addition |
| 75 | `0x356ff8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x356ff8` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x356ff8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 78 | `0x356ffc` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x10, 8)` | Integer addition |
| 79 | `0x356ffc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x356ffc` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 81 | `0x356ffc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 82 | `0x357000` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 83 | `0x357004` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 84 | `0x357004` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 85 | `0x357008` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x14, 8)` | Integer addition |
| 86 | `0x357008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 87 | `0x357008` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x357008` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 89 | `0x35700c` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x10, 8)` | Integer addition |
| 90 | `0x35700c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x35700c` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x14, 8)` | Integer addition |
| 92 | `0x35700c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x35700c` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x35700c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 95 | `0x35700c` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 96 | `0x35700c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 97 | `0x357010` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x10, 8)` | Integer addition |
| 98 | `0x357010` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 99 | `0x357010` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x14, 8)` | Integer addition |
| 100 | `0x357010` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x357010` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 102 | `0x357010` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 103 | `0x357010` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 104 | `0x357010` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 105 | `0x357014` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 106 | `0x357018` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 107 | `0x357018` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 108 | `0x35701c` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Integer addition |
| 109 | `0x35701c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 110 | `0x35701c` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 111 | `0x35701c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 112 | `0x357020` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x10, 8)` | Integer addition |
| 113 | `0x357020` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x357020` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 115 | `0x357020` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 116 | `0x357024` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x1c, 8)` | Integer addition |
| 117 | `0x357024` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x357024` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x357024` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 120 | `0x357028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 121 | `0x357028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x35702c` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Integer addition |
| 123 | `0x35702c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 124 | `0x35702c` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x35702c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 126 | `0x357030` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x14, 8)` | Integer addition |
| 127 | `0x357030` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x357030` | **CAST** | `(unique, 0x100001b0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 129 | `0x357030` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 130 | `0x357034` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x1c, 8)` | Integer addition |
| 131 | `0x357034` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x357034` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 133 | `0x357034` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 134 | `0x357038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 135 | `0x357038` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x35703c` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x14, 8)` | Integer addition |
| 137 | `0x35703c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 138 | `0x35703c` | **CAST** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 139 | `0x35703c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 140 | `0x357040` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x18, 8)` | Integer addition |
| 141 | `0x357040` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x357040` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 143 | `0x357040` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 144 | `0x357044` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x1c, 8)` | Integer addition |
| 145 | `0x357044` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x357044` | **CAST** | `(unique, 0x100001f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 147 | `0x357044` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 148 | `0x357048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 149 | `0x357048` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x35704c` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x18, 8)` | Integer addition |
| 151 | `0x35704c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 152 | `0x35704c` | **CAST** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x35704c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 154 | `0x357050` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x10, 8)` | Integer addition |
| 155 | `0x357050` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x357050` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 157 | `0x357050` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 158 | `0x357054` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x1c, 8)` | Integer addition |
| 159 | `0x357054` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x357054` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 161 | `0x357054` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 162 | `0x357058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 163 | `0x357058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x35705c` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x10, 8)` | Integer addition |
| 165 | `0x35705c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 166 | `0x35705c` | **CAST** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 167 | `0x35705c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 168 | `0x357060` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x14, 8)` | Integer addition |
| 169 | `0x357060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x357060` | **CAST** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 171 | `0x357060` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 172 | `0x357064` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x1c, 8)` | Integer addition |
| 173 | `0x357064` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x357064` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 175 | `0x357064` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 176 | `0x357068` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 177 | `0x357068` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x35706c` | **INT_ADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x14, 8)` | Integer addition |
| 179 | `0x35706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x35706c` | **CAST** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x35706c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 182 | `0x357070` | **INT_ADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x18, 8)` | Integer addition |
| 183 | `0x357070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x357070` | **CAST** | `(unique, 0x10000270, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 185 | `0x357070` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 186 | `0x357074` | **INT_ADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x1c, 8)` | Integer addition |
| 187 | `0x357074` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x357074` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 189 | `0x357074` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 190 | `0x357078` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x357078` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x35707c` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x18, 8)` | Integer addition |
| 193 | `0x35707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 194 | `0x35707c` | **CAST** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x35707c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 196 | `0x357080` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x20, 8)` | Integer addition |
| 197 | `0x357080` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x357080` | **CAST** | `(unique, 0x100002a0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 199 | `0x357080` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 200 | `0x357084` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x20, 8)` | Integer addition |
| 201 | `0x357084` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x357084` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 203 | `0x357084` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 204 | `0x357088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 205 | `0x35708c` | **INT_ADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x20, 8)` | Integer addition |
| 206 | `0x35708c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x35708c` | **CAST** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x35708c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8)` | Type cast without changing bit representation |
| 209 | `0x357090` | **INT_ADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x24, 8)` | Integer addition |
| 210 | `0x357090` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x357090` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 212 | `0x357090` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 213 | `0x357094` | **INT_ADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x24, 8)` | Integer addition |
| 214 | `0x357094` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x357094` | **CAST** | `(unique, 0x100002e0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 216 | `0x357094` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 217 | `0x357098` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 218 | `0x35709c` | **INT_ADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x24, 8)` | Integer addition |
| 219 | `0x35709c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 220 | `0x35709c` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 221 | `0x35709c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 222 | `0x3570a0` | **INT_ADD** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x28, 8)` | Integer addition |
| 223 | `0x3570a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x3570a0` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 225 | `0x3570a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 226 | `0x3570a4` | **INT_ADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x28, 8)` | Integer addition |
| 227 | `0x3570a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x3570a4` | **CAST** | `(unique, 0x10000310, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 229 | `0x3570a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 230 | `0x3570a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 231 | `0x3570ac` | **INT_ADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x28, 8)` | Integer addition |
| 232 | `0x3570ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 233 | `0x3570ac` | **CAST** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 234 | `0x3570ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 235 | `0x3570b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidOut | (register, 0x4000, 8) | ? | — | 347 | 431 | 84 |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 331 | 427 | 96 |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 335 | 429 | 94 |
| fVar1 | (register, 0x5000, 4) | ? | — | 189 | 237 | 48 |
| fVar1 | (register, 0x5000, 4) | ? | — | 95 | 189 | 94 |
| fVar2 | (register, 0x5020, 4) | ? | — | 205 | 253 | 48 |
| fVar2 | (register, 0x5020, 4) | ? | — | 132 | 205 | 73 |
| fVar3 | (register, 0x5040, 4) | ? | — | 221 | 269 | 48 |
| fVar3 | (register, 0x5040, 4) | ? | — | 169 | 221 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 69

## Decompiler AST

Nodes: 474 | Edges: 473

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x356fb8 | — |
| stmt_0 | StmtNode | assignment | 0x356fb8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x356fb8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356fb8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | load | 0x356fb8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x356fb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x356fb8 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x356fb8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x356fb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x356fbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x356fbc | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x356fbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | load | 0x356fbc | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x356fbc | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x356fbc | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000028, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x356fbc | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x356fbc | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x356fc0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x356fc0 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x356fc0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | load | 0x356fc0 | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x356fc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x356fc0 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x356fc0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x356fc0 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x356fc4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x356fc4 | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x356fc4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x356fc4 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x356fc4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000060, 8) (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x356fc4 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000068, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x356fc4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x356fc4 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000078, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x356fc8 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x356fcc | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x356fcc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x356fd0 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x356fd0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x356fd4 | 37 |
| expr_75 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x356fd4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x356fd8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x356fd8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x356fd8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x356fd8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x356fdc | 43 |
| expr_87 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | load | 0x356fdc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x356fdc | 45 |
| expr_91 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x356fdc | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x356fdc | 47 |
| expr_95 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x356fdc | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x356fdc | 49 |
| expr_99 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x356fdc | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x356fe0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | load | 0x356fe0 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x356fe0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x356fe0 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x356fe0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4010, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x356fe0 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x356fe0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x356fe0 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x356fe4 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x356fe8 | 60 |
| expr_121 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x356fe8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x356fec | 62 |
| expr_125 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | store | 0x356fec | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x356fec | 64 |
| expr_129 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x356fec | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x356ff0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | load | 0x356ff0 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x356ff0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x356ff0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x356ff4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x356ff4 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x356ff4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x356ff4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x356ff8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | load | 0x356ff8 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x356ff8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x356ff8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x356ffc | 78 |
| expr_157 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x356ffc | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x356ffc | 80 |
| expr_161 | ExprNode | (unique, 0x10000110, 8) (register, 0x4010, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x356ffc | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x357000 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x357004 | 83 |
| expr_167 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x357004 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x357008 | 85 |
| expr_171 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x14, 8) | — | — |
| stmt_172 | StmtNode | store | 0x357008 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x357008 | 87 |
| expr_175 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x357008 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35700c | 89 |
| expr_179 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | load | 0x35700c | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35700c | 91 |
| expr_183 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | load | 0x35700c | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35700c | 93 |
| expr_187 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35700c | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000138, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35700c | 95 |
| expr_191 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35700c | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000148, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x357010 | 97 |
| expr_195 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | load | 0x357010 | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x357010 | 99 |
| expr_199 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | load | 0x357010 | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x357010 | 101 |
| expr_203 | ExprNode | (unique, 0x10000150, 8) (register, 0x4010, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x357010 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000158, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x357010 | 103 |
| expr_207 | ExprNode | (unique, 0x10000160, 8) (register, 0x4010, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x357010 | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000168, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x357014 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x357018 | 106 |
| expr_213 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x357018 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35701c | 108 |
| expr_217 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | store | 0x35701c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35701c | 110 |
| expr_221 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35701c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x357020 | 112 |
| expr_225 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | load | 0x357020 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x357020 | 114 |
| expr_229 | ExprNode | (unique, 0x10000180, 8) (register, 0x4010, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x357020 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x357024 | 116 |
| expr_233 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x1c, 8) | — | — |
| stmt_234 | StmtNode | load | 0x357024 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x357024 | 118 |
| expr_237 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x357024 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x357028 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x357028 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x35702c | 122 |
| expr_245 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | store | 0x35702c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x35702c | 124 |
| expr_249 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35702c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x357030 | 126 |
| expr_253 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x14, 8) | — | — |
| stmt_254 | StmtNode | load | 0x357030 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x357030 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4010, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x357030 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x357034 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x1c, 8) | — | — |
| stmt_262 | StmtNode | load | 0x357034 | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x357034 | 132 |
| expr_265 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x357034 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x357038 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x357038 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x35703c | 136 |
| expr_273 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | store | 0x35703c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x35703c | 138 |
| expr_277 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x35703c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x357040 | 140 |
| expr_281 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | load | 0x357040 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x357040 | 142 |
| expr_285 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4010, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x357040 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x357044 | 144 |
| expr_289 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x1c, 8) | — | — |
| stmt_290 | StmtNode | load | 0x357044 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x357044 | 146 |
| expr_293 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4008, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x357044 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x357048 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x357048 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x35704c | 150 |
| expr_301 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | store | 0x35704c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x35704c | 152 |
| expr_305 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x35704c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x357050 | 154 |
| expr_309 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | load | 0x357050 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x357050 | 156 |
| expr_313 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x357050 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x357054 | 158 |
| expr_317 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x1c, 8) | — | — |
| stmt_318 | StmtNode | load | 0x357054 | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x357054 | 160 |
| expr_321 | ExprNode | (unique, 0x10000220, 8) (register, 0x4010, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x357054 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x357058 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x357058 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x35705c | 164 |
| expr_329 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | store | 0x35705c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35705c | 166 |
| expr_333 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x35705c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x357060 | 168 |
| expr_337 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | load | 0x357060 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x357060 | 170 |
| expr_341 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x357060 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x357064 | 172 |
| expr_345 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x1c, 8) | — | — |
| stmt_346 | StmtNode | load | 0x357064 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x357064 | 174 |
| expr_349 | ExprNode | (unique, 0x10000250, 8) (register, 0x4010, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x357064 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x357068 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x357068 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x35706c | 178 |
| expr_357 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x14, 8) | — | — |
| stmt_358 | StmtNode | store | 0x35706c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x35706c | 180 |
| expr_361 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35706c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x357070 | 182 |
| expr_365 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | load | 0x357070 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x357070 | 184 |
| expr_369 | ExprNode | (unique, 0x10000270, 8) (register, 0x4008, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x357070 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x357074 | 186 |
| expr_373 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x1c, 8) | — | — |
| stmt_374 | StmtNode | load | 0x357074 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x357074 | 188 |
| expr_377 | ExprNode | (unique, 0x10000280, 8) (register, 0x4010, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x357074 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x357078 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x357078 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x35707c | 192 |
| expr_385 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | store | 0x35707c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x35707c | 194 |
| expr_389 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x35707c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000298, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x357080 | 196 |
| expr_393 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | load | 0x357080 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x357080 | 198 |
| expr_397 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4008, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x357080 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x357084 | 200 |
| expr_401 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | load | 0x357084 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x357084 | 202 |
| expr_405 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4010, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x357084 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x357088 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x35708c | 205 |
| expr_411 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | store | 0x35708c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x35708c | 207 |
| expr_415 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35708c | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x357090 | 209 |
| expr_419 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x24, 8) | — | — |
| stmt_420 | StmtNode | load | 0x357090 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x357090 | 211 |
| expr_423 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4008, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x357090 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x357094 | 213 |
| expr_427 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x24, 8) | — | — |
| stmt_428 | StmtNode | load | 0x357094 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x357094 | 215 |
| expr_431 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4010, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x357094 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x357098 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x35709c | 218 |
| expr_437 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x24, 8) | — | — |
| stmt_438 | StmtNode | store | 0x35709c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x35709c | 220 |
| expr_441 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x35709c | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3570a0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x28, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3570a0 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3570a0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000300, 8) (register, 0x4008, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3570a0 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3570a4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x28, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3570a4 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3570a4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000310, 8) (register, 0x4010, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3570a4 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000318, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3570a8 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3570ac | 231 |
| expr_463 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x28, 8) | — | — |
| stmt_464 | StmtNode | store | 0x3570ac | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3570ac | 233 |
| expr_467 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3570ac | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000328, 8) | — | — |
| stmt_470 | StmtNode | return | 0x3570b0 | 235 |
| expr_471 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356fb8 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x10, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | exact |
| 1 | 0x356fb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x356fb8 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x14, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x14, 8) | exact |
| 3 | 0x356fb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x356fb8 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x356fb8 | (unique, 0xef00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xef00, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x356fb8 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x356fb8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x356fbc | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x10, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | exact |
| 9 | 0x356fbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x356fbc | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x14, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x14, 8) | exact |
| 11 | 0x356fbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x356fbc | (unique, 0x10000020, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000020, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x356fbc | (unique, 0xef00, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xef00, 8) | (unique, 0x10000028, 8) | inferred |
| 14 | 0x356fbc | (unique, 0x10000030, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x356fbc | (unique, 0x1a2300, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000038, 8) | inferred |
| 16 | 0x356fc0 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x18, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x18, 8) | exact |
| 17 | 0x356fc0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x356fc0 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x1c, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x1c, 8) | exact |
| 19 | 0x356fc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x356fc0 | (unique, 0x10000040, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x356fc0 | (unique, 0xef00, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xef00, 8) | (unique, 0x10000048, 8) | inferred |
| 22 | 0x356fc0 | (unique, 0x10000050, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x356fc0 | (unique, 0x1a2300, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000058, 8) | inferred |
| 24 | 0x356fc4 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x18, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x18, 8) | exact |
| 25 | 0x356fc4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x356fc4 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x1c, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x1c, 8) | exact |
| 27 | 0x356fc4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x356fc4 | (unique, 0x10000060, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000060, 8) | (register, 0x4010, 8) | inferred |
| 29 | 0x356fc4 | (unique, 0xef00, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xef00, 8) | (unique, 0x10000068, 8) | inferred |
| 30 | 0x356fc4 | (unique, 0x10000070, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x356fc4 | (unique, 0x1a2300, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000078, 8) | inferred |
| 32 | 0x356fc8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x356fcc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x356fcc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x356fd0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x356fd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x356fd4 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 38 | 0x356fd4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x356fd8 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x1c, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x1c, 8) | exact |
| 40 | 0x356fd8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 41 | 0x356fd8 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x356fd8 | (unique, 0xc000, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8) | inferred |
| 43 | 0x356fdc | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x14, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x14, 8) | exact |
| 44 | 0x356fdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x356fdc | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (const, 0x18, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x18, 8) | exact |
| 46 | 0x356fdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x356fdc | (unique, 0x10000090, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x356fdc | (unique, 0xef00, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xef00, 8) | (unique, 0x10000098, 8) | inferred |
| 49 | 0x356fdc | (unique, 0x100000a0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x356fdc | (unique, 0x1a2300, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a8, 8) | inferred |
| 51 | 0x356fe0 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (const, 0x14, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x14, 8) | exact |
| 52 | 0x356fe0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x356fe0 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x18, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x18, 8) | exact |
| 54 | 0x356fe0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x356fe0 | (unique, 0x100000b0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000b0, 8) | (register, 0x4010, 8) | inferred |
| 56 | 0x356fe0 | (unique, 0xef00, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b8, 8) | inferred |
| 57 | 0x356fe0 | (unique, 0x100000c0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000c0, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x356fe0 | (unique, 0x1a2300, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c8, 8) | inferred |
| 59 | 0x356fe4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x356fe8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x356fe8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x356fec | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x10, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | exact |
| 63 | 0x356fec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 64 | 0x356fec | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x356fec | (unique, 0xc000, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8) | inferred |
| 66 | 0x356ff0 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x10, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x10, 8) | exact |
| 67 | 0x356ff0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x356ff0 | (unique, 0x100000e0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x356ff0 | (unique, 0xc000, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8) | inferred |
| 70 | 0x356ff4 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x18, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x18, 8) | exact |
| 71 | 0x356ff4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x356ff4 | (unique, 0x100000f0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000f0, 8) | (register, 0x4010, 8) | inferred |
| 73 | 0x356ff4 | (unique, 0xc000, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8) | inferred |
| 74 | 0x356ff8 | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x18, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x18, 8) | exact |
| 75 | 0x356ff8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x356ff8 | (unique, 0x10000100, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x356ff8 | (unique, 0xc000, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8) | inferred |
| 78 | 0x356ffc | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x10, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x10, 8) | exact |
| 79 | 0x356ffc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x356ffc | (unique, 0x10000110, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000110, 8) | (register, 0x4010, 8) | inferred |
| 81 | 0x356ffc | (unique, 0xc000, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8) | inferred |
| 82 | 0x357000 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x357004 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 84 | 0x357004 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x357008 | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (const, 0x14, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x14, 8) | exact |
| 86 | 0x357008 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 87 | 0x357008 | (unique, 0x10000120, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x357008 | (unique, 0xc000, 8) = cast((unique, 0x10000128, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8) | inferred |
| 89 | 0x35700c | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x10, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x10, 8) | exact |
| 90 | 0x35700c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x35700c | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (const, 0x14, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x14, 8) | exact |
| 92 | 0x35700c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x35700c | (unique, 0x10000130, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x35700c | (unique, 0xef00, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xef00, 8) | (unique, 0x10000138, 8) | inferred |
| 95 | 0x35700c | (unique, 0x10000140, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8) | inferred |
| 96 | 0x35700c | (unique, 0x1a2300, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000148, 8) | inferred |
| 97 | 0x357010 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x10, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x10, 8) | exact |
| 98 | 0x357010 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 99 | 0x357010 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (const, 0x14, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x14, 8) | exact |
| 100 | 0x357010 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x357010 | (unique, 0x10000150, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000150, 8) | (register, 0x4010, 8) | inferred |
| 102 | 0x357010 | (unique, 0xef00, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xef00, 8) | (unique, 0x10000158, 8) | inferred |
| 103 | 0x357010 | (unique, 0x10000160, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000160, 8) | (register, 0x4010, 8) | inferred |
| 104 | 0x357010 | (unique, 0x1a2300, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000168, 8) | inferred |
| 105 | 0x357014 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x357018 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 107 | 0x357018 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x35701c | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x18, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | exact |
| 109 | 0x35701c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 110 | 0x35701c | (unique, 0x10000170, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x35701c | (unique, 0xc000, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8) | inferred |
| 112 | 0x357020 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x10, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x10, 8) | exact |
| 113 | 0x357020 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x357020 | (unique, 0x10000180, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000180, 8) | (register, 0x4010, 8) | inferred |
| 115 | 0x357020 | (unique, 0xc000, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8) | inferred |
| 116 | 0x357024 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x1c, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x1c, 8) | exact |
| 117 | 0x357024 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x357024 | (unique, 0x10000190, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x357024 | (unique, 0xc000, 8) = cast((unique, 0x10000198, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8) | inferred |
| 120 | 0x357028 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x357028 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x35702c | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x10, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | exact |
| 123 | 0x35702c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 124 | 0x35702c | (unique, 0x100001a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x35702c | (unique, 0xc000, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8) | inferred |
| 126 | 0x357030 | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0x14, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x14, 8) | exact |
| 127 | 0x357030 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x357030 | (unique, 0x100001b0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001b0, 8) | (register, 0x4010, 8) | inferred |
| 129 | 0x357030 | (unique, 0xc000, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8) | inferred |
| 130 | 0x357034 | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0x1c, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x1c, 8) | exact |
| 131 | 0x357034 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x357034 | (unique, 0x100001c0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c0, 8) | (register, 0x4008, 8) | inferred |
| 133 | 0x357034 | (unique, 0xc000, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8) | inferred |
| 134 | 0x357038 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 135 | 0x357038 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x35703c | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x14, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x14, 8) | exact |
| 137 | 0x35703c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 138 | 0x35703c | (unique, 0x100001d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8) | inferred |
| 139 | 0x35703c | (unique, 0xc000, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8) | inferred |
| 140 | 0x357040 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0x18, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x18, 8) | exact |
| 141 | 0x357040 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x357040 | (unique, 0x100001e0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001e0, 8) | (register, 0x4010, 8) | inferred |
| 143 | 0x357040 | (unique, 0xc000, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8) | inferred |
| 144 | 0x357044 | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0x1c, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x1c, 8) | exact |
| 145 | 0x357044 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x357044 | (unique, 0x100001f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f0, 8) | (register, 0x4008, 8) | inferred |
| 147 | 0x357044 | (unique, 0xc000, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8) | inferred |
| 148 | 0x357048 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x357048 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x35704c | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (const, 0x18, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x18, 8) | exact |
| 151 | 0x35704c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 152 | 0x35704c | (unique, 0x10000200, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x35704c | (unique, 0xc000, 8) = cast((unique, 0x10000208, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8) | inferred |
| 154 | 0x357050 | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (const, 0x10, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x10, 8) | exact |
| 155 | 0x357050 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x357050 | (unique, 0x10000210, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8) | inferred |
| 157 | 0x357050 | (unique, 0xc000, 8) = cast((unique, 0x10000218, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8) | inferred |
| 158 | 0x357054 | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (const, 0x1c, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x1c, 8) | exact |
| 159 | 0x357054 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x357054 | (unique, 0x10000220, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000220, 8) | (register, 0x4010, 8) | inferred |
| 161 | 0x357054 | (unique, 0xc000, 8) = cast((unique, 0x10000228, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8) | inferred |
| 162 | 0x357058 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x357058 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x35705c | (unique, 0x10000238, 8) = (unique, 0x10000230, 8) + (const, 0x10, 8) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x10, 8) | exact |
| 165 | 0x35705c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 166 | 0x35705c | (unique, 0x10000230, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x35705c | (unique, 0xc000, 8) = cast((unique, 0x10000238, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8) | inferred |
| 168 | 0x357060 | (unique, 0x10000248, 8) = (unique, 0x10000240, 8) + (const, 0x14, 8) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x14, 8) | exact |
| 169 | 0x357060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x357060 | (unique, 0x10000240, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8) | inferred |
| 171 | 0x357060 | (unique, 0xc000, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8) | inferred |
| 172 | 0x357064 | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (const, 0x1c, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x1c, 8) | exact |
| 173 | 0x357064 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x357064 | (unique, 0x10000250, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000250, 8) | (register, 0x4010, 8) | inferred |
| 175 | 0x357064 | (unique, 0xc000, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8) | inferred |
| 176 | 0x357068 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x357068 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x35706c | (unique, 0x10000268, 8) = (unique, 0x10000260, 8) + (const, 0x14, 8) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x14, 8) | exact |
| 179 | 0x35706c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 180 | 0x35706c | (unique, 0x10000260, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x35706c | (unique, 0xc000, 8) = cast((unique, 0x10000268, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8) | inferred |
| 182 | 0x357070 | (unique, 0x10000278, 8) = (unique, 0x10000270, 8) + (const, 0x18, 8) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x18, 8) | exact |
| 183 | 0x357070 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x357070 | (unique, 0x10000270, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000270, 8) | (register, 0x4008, 8) | inferred |
| 185 | 0x357070 | (unique, 0xc000, 8) = cast((unique, 0x10000278, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8) | inferred |
| 186 | 0x357074 | (unique, 0x10000288, 8) = (unique, 0x10000280, 8) + (const, 0x1c, 8) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x1c, 8) | exact |
| 187 | 0x357074 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x357074 | (unique, 0x10000280, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000280, 8) | (register, 0x4010, 8) | inferred |
| 189 | 0x357074 | (unique, 0xc000, 8) = cast((unique, 0x10000288, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8) | inferred |
| 190 | 0x357078 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x357078 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x35707c | (unique, 0x10000298, 8) = (unique, 0x10000290, 8) + (const, 0x18, 8) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x18, 8) | exact |
| 193 | 0x35707c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 194 | 0x35707c | (unique, 0x10000290, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x35707c | (unique, 0xc000, 8) = cast((unique, 0x10000298, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8) | inferred |
| 196 | 0x357080 | (unique, 0x100002a8, 8) = (unique, 0x100002a0, 8) + (const, 0x20, 8) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x20, 8) | exact |
| 197 | 0x357080 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x357080 | (unique, 0x100002a0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002a0, 8) | (register, 0x4008, 8) | inferred |
| 199 | 0x357080 | (unique, 0xc000, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8) | inferred |
| 200 | 0x357084 | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (const, 0x20, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x20, 8) | exact |
| 201 | 0x357084 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x357084 | (unique, 0x100002b0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002b0, 8) | (register, 0x4010, 8) | inferred |
| 203 | 0x357084 | (unique, 0xc000, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8) | inferred |
| 204 | 0x357088 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x35708c | (unique, 0x100002c8, 8) = (unique, 0x100002c0, 8) + (const, 0x20, 8) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x20, 8) | exact |
| 206 | 0x35708c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 207 | 0x35708c | (unique, 0x100002c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x35708c | (unique, 0xc000, 8) = cast((unique, 0x100002c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8) | inferred |
| 209 | 0x357090 | (unique, 0x100002d8, 8) = (unique, 0x100002d0, 8) + (const, 0x24, 8) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x24, 8) | exact |
| 210 | 0x357090 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x357090 | (unique, 0x100002d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8) | inferred |
| 212 | 0x357090 | (unique, 0xc000, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8) | inferred |
| 213 | 0x357094 | (unique, 0x100002e8, 8) = (unique, 0x100002e0, 8) + (const, 0x24, 8) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x24, 8) | exact |
| 214 | 0x357094 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x357094 | (unique, 0x100002e0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002e0, 8) | (register, 0x4010, 8) | inferred |
| 216 | 0x357094 | (unique, 0xc000, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8) | inferred |
| 217 | 0x357098 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x35709c | (unique, 0x100002f8, 8) = (unique, 0x100002f0, 8) + (const, 0x24, 8) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x24, 8) | exact |
| 219 | 0x35709c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 220 | 0x35709c | (unique, 0x100002f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8) | inferred |
| 221 | 0x35709c | (unique, 0xc000, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f8, 8) | inferred |
| 222 | 0x3570a0 | (unique, 0x10000308, 8) = (unique, 0x10000300, 8) + (const, 0x28, 8) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x28, 8) | exact |
| 223 | 0x3570a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x3570a0 | (unique, 0x10000300, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000300, 8) | (register, 0x4008, 8) | inferred |
| 225 | 0x3570a0 | (unique, 0xc000, 8) = cast((unique, 0x10000308, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8) | inferred |
| 226 | 0x3570a4 | (unique, 0x10000318, 8) = (unique, 0x10000310, 8) + (const, 0x28, 8) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x28, 8) | exact |
| 227 | 0x3570a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x3570a4 | (unique, 0x10000310, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000310, 8) | (register, 0x4010, 8) | inferred |
| 229 | 0x3570a4 | (unique, 0xc000, 8) = cast((unique, 0x10000318, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8) | inferred |
| 230 | 0x3570a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x3570ac | (unique, 0x10000328, 8) = (unique, 0x10000320, 8) + (const, 0x28, 8) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x28, 8) | exact |
| 232 | 0x3570ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 233 | 0x3570ac | (unique, 0x10000320, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x3570ac | (unique, 0xc000, 8) = cast((unique, 0x10000328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000328, 8) | inferred |
| 235 | 0x3570b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x356fb8\n0x3570b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x356fb8 | 0x3570b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x356fb8\n0x3570b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x356fb8 | 0x3570b3 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidOut | void * |
| parameter | pVoidIn1 | void * |
| parameter | pVoidIn2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94da48` | — | — | DATA | No | Yes |
| `0x867b08` | — | — | INDIRECTION | No | Yes |
| `0x88b7c8` | — | — | DATA | No | Yes |
| `0x56a39c` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
| `0x354c60` | HAnimOpen | — | DATA | No | Yes |
