# Function: `INT123_synth_2to1_real_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e6ee0` |
| **Signature** | `int INT123_synth_2to1_real_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3e6ee0` .. `0x3e6fd7` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f81d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e6ee0
 * Signature: int INT123_synth_2to1_real_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined8[2] | undefined8[2
 */

/* synth_mono.h:21
   DWARF DIE: 1f81d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_2to1_real_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  uchar *puVar2;
  long lVar3;
  undefined8[2] local_140 [2];
  ulonglong local_130;
  ulonglong local_120;
  ulonglong local_110;
  ulonglong local_100;
  ulonglong local_f0;
  ulonglong local_e0;
  ulonglong local_d0;
  ulonglong local_c0;
  ulonglong local_b0;
  ulonglong local_a0;
  ulonglong local_90;
  ulonglong local_80;
  ulonglong local_70;
  ulonglong local_60;
  ulonglong local_50;
  
                    /* Unresolved local var: double[32] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: double * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar2 = (fr->buffer).data;
  lVar3 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_140;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[1][2])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar2;
  puVar2 = puVar2 + lVar3;
  *(undefined8 *)puVar2 = local_140[0];
  *(undefined8 *)(puVar2 + 8) = local_130;
  *(undefined8 *)(puVar2 + 0x10) = local_120;
  *(undefined8 *)(puVar2 + 0x18) = local_110;
  *(undefined8 *)(puVar2 + 0x20) = local_100;
  *(undefined8 *)(puVar2 + 0x28) = local_f0;
  *(undefined8 *)(puVar2 + 0x30) = local_e0;
  *(undefined8 *)(puVar2 + 0x38) = local_d0;
  *(undefined8 *)(puVar2 + 0x40) = local_c0;
  *(undefined8 *)(puVar2 + 0x48) = local_b0;
  *(undefined8 *)(puVar2 + 0x50) = local_a0;
  *(undefined8 *)(puVar2 + 0x58) = local_90;
  *(undefined8 *)(puVar2 + 0x60) = local_80;
  *(undefined8 *)(puVar2 + 0x68) = local_70;
  *(undefined8 *)(puVar2 + 0x70) = local_60;
  *(undefined8 *)(puVar2 + 0x78) = local_50;
  (fr->buffer).fill = lVar3 + 0x80;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e6ee0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e6f08` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x3e6f08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e6f08` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e6f0c` | **LOAD** | `(unique, 0x10000149, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e6f0c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e6f0c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e6f0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e6f0c` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x10000149, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e6f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000151, 8)` | Store value to memory address |
| 10 | `0x3e6f10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e6f10` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e6f10` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e6f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e6f14` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e6f14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e6f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3e6f1c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e6f1c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e6f1c` | **PTRADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e6f1c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e6f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e6f2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 23 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3e6f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 40 | `0x3e6f30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3e6f30` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3e6f38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3e6f3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x80, 8)` | Integer addition |
| 44 | `0x3e6f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xfffffffffffffec...` | Store value to memory address |
| 45 | `0x3e6f40` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 46 | `0x3e6f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 47 | `0x3e6f48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e6f48` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 49 | `0x3e6f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 50 | `0x3e6f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e6f50` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 52 | `0x3e6f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 53 | `0x3e6f58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e6f58` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 55 | `0x3e6f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 56 | `0x3e6f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e6f60` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 58 | `0x3e6f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 59 | `0x3e6f68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3e6f68` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 61 | `0x3e6f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 62 | `0x3e6f70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3e6f70` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 64 | `0x3e6f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 65 | `0x3e6f78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e6f78` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 67 | `0x3e6f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 68 | `0x3e6f80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e6f80` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 70 | `0x3e6f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 71 | `0x3e6f88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3e6f88` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 73 | `0x3e6f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 74 | `0x3e6f90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e6f90` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 76 | `0x3e6f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 77 | `0x3e6f98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3e6f98` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 79 | `0x3e6fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 80 | `0x3e6fa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e6fa0` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 82 | `0x3e6fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 83 | `0x3e6fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3e6fa8` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 85 | `0x3e6fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 86 | `0x3e6fb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e6fb0` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 88 | `0x3e6fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 89 | `0x3e6fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e6fb8` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 91 | `0x3e6fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 92 | `0x3e6fbc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e6fbc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3e6fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 95 | `0x3e6fd4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 238 | 238 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 157 | 238 | 81 |
| iVar1 | (register, 0x4000, 4) | ? | — | 73 | 205 | 132 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 85 | 288 | 203 |
| puVar2 | (register, 0x40b0, 8) | ? | — | 40 | 85 | 45 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 46 | 92 | 46 |
| bandPtr | (register, 0x4000, 8) | ? | — | 73 | 73 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 73 | 275 | 202 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 224 | 224 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 101 | 224 | 123 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 225 | 225 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 105 | 225 | 120 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 223 | 223 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 97 | 223 | 126 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 228 | 228 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 117 | 228 | 111 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 229 | 229 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 121 | 229 | 108 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 226 | 226 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 109 | 226 | 117 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 227 | 227 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 113 | 227 | 114 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 232 | 232 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 133 | 232 | 99 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 233 | 233 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 137 | 233 | 96 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 230 | 230 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 125 | 230 | 105 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 231 | 231 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 129 | 231 | 102 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 236 | 236 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 149 | 236 | 87 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 237 | 237 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 153 | 237 | 84 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 234 | 234 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 141 | 234 | 93 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 235 | 235 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 145 | 235 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 38 | Edges: 82

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e6ee0 | — |
| stmt_0 | StmtNode | assignment | 0x3e6ee0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e6f08 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e6f08 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e6f08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e6f0c | 4 |
| expr_9 | ExprNode | (unique, 0x10000149, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e6f0c | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e6f0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e6f0c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e6f0c | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x10000149, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e6f10 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000151, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e6f10 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e6f10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e6f10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000151, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e6f14 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e6f14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e6f14 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e6f1c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e6f1c | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e6f1c | 18 |
| expr_37 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e6f1c | 19 |
| expr_39 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x3e6f1c | 20 |
| expr_41 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e6f1c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3e6f2c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3e6f2c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e6f2c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e6f2c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e6f2c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e6f2c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e6f2c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e6f2c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e6f2c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e6f2c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e6f2c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e6f2c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e6f2c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e6f2c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e6f2c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e6f2c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e6f2c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3e6f30 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e6f30 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e6f30 | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e6f38 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x3e6f3c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x80, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3e6f40 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xfffffffffffffec0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e6f40 | 45 |
| expr_91 | ExprNode | (unique, 0x10000159, 8) (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3e6f48 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xfffffffffffffed0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e6f48 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e6f48 | 48 |
| expr_97 | ExprNode | (unique, 0x10000161, 8) (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3e6f50 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xfffffffffffffee0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e6f50 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e6f50 | 51 |
| expr_103 | ExprNode | (unique, 0x10000169, 8) (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3e6f58 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xfffffffffffffef0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e6f58 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e6f58 | 54 |
| expr_109 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3e6f60 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xffffffffffffff00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e6f60 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e6f60 | 57 |
| expr_115 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3e6f68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xffffffffffffff10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e6f68 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e6f68 | 60 |
| expr_121 | ExprNode | (unique, 0x10000181, 8) (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3e6f70 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xffffffffffffff20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e6f70 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e6f70 | 63 |
| expr_127 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3e6f78 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xffffffffffffff30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e6f78 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e6f78 | 66 |
| expr_133 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3e6f80 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e6f80 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e6f80 | 69 |
| expr_139 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e6f88 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xffffffffffffff50, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e6f88 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e6f88 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3e6f90 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xffffffffffffff60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e6f90 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e6f90 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3e6f98 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e6f98 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e6f98 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3e6fa0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e6fa0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e6fa0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3e6fa8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e6fa8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e6fa8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3e6fb0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e6fb0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e6fb0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3e6fb8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e6fb8 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e6fb8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3e6fbc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e6fbc | 92 |
| expr_185 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e6fbc | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | return | 0x3e6fd4 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e6fd4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e6ee0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 1 | 0x3e6f08 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x3e6f08 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e6f08 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e6f0c | (unique, 0x10000149, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000149, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e6f0c | (register, 0x40b8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40b8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e6f0c | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e6f0c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e6f0c | (unique, 0x4d100, 4) = subpiece((unique, 0x10000149, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x10000149, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e6f10 | *((unique, 0x10000041, 8)) = (unique, 0x10000151, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000151, 8) | exact |
| 10 | 0x3e6f10 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e6f10 | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e6f10 | (unique, 0x10000151, 8) = cast((register, 0x8, 8)) | (unique, 0x10000151, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e6f14 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e6f14 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e6f14 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e6f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3e6f1c | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e6f1c | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e6f1c | (unique, 0x10000129, 8) = ptradd((unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3e6f1c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3e6f1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3e6f2c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 23 | 0x3e6f2c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x49, 4) | inferred |
| 24 | 0x3e6f2c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x49, 4) | inferred |
| 25 | 0x3e6f2c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x49, 4) | inferred |
| 26 | 0x3e6f2c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x49, 4) | inferred |
| 27 | 0x3e6f2c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x49, 4) | inferred |
| 28 | 0x3e6f2c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x49, 4) | inferred |
| 29 | 0x3e6f2c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x49, 4) | inferred |
| 30 | 0x3e6f2c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x49, 4) | inferred |
| 31 | 0x3e6f2c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x49, 4) | inferred |
| 32 | 0x3e6f2c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x49, 4) | inferred |
| 33 | 0x3e6f2c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | inferred |
| 34 | 0x3e6f2c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | inferred |
| 35 | 0x3e6f2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x49, 4) | inferred |
| 36 | 0x3e6f2c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x49, 4) | inferred |
| 37 | 0x3e6f2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x49, 4) | inferred |
| 38 | 0x3e6f2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | inferred |
| 39 | 0x3e6f30 | *((unique, 0x10000071, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8) | exact |
| 40 | 0x3e6f30 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 41 | 0x3e6f30 | (unique, 0x10000071, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3e6f38 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3e6f3c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x80, 8) | exact |
| 44 | 0x3e6f40 | *((unique, 0x10000159, 8)) = (stack, 0xfffffffffffffec0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xfffffffffffff... | exact |
| 45 | 0x3e6f40 | (unique, 0x10000159, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000159, 8) | (unique, 0x24100, 8) | inferred |
| 46 | 0x3e6f48 | *((unique, 0x10000161, 8)) = (stack, 0xfffffffffffffed0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xfffffffffffff... | exact |
| 47 | 0x3e6f48 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3e6f48 | (unique, 0x10000161, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000161, 8) | (unique, 0xc200, 8) | inferred |
| 49 | 0x3e6f50 | *((unique, 0x10000169, 8)) = (stack, 0xfffffffffffffee0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xfffffffffffff... | exact |
| 50 | 0x3e6f50 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3e6f50 | (unique, 0x10000169, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000169, 8) | (unique, 0xc200, 8) | inferred |
| 52 | 0x3e6f58 | *((unique, 0x10000171, 8)) = (stack, 0xfffffffffffffef0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xfffffffffffff... | exact |
| 53 | 0x3e6f58 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e6f58 | (unique, 0x10000171, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000171, 8) | (unique, 0xc200, 8) | inferred |
| 55 | 0x3e6f60 | *((unique, 0x10000179, 8)) = (stack, 0xffffffffffffff00, 8) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xfffffffffffff... | exact |
| 56 | 0x3e6f60 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e6f60 | (unique, 0x10000179, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000179, 8) | (unique, 0xc200, 8) | inferred |
| 58 | 0x3e6f68 | *((unique, 0x10000181, 8)) = (stack, 0xffffffffffffff10, 8) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xfffffffffffff... | exact |
| 59 | 0x3e6f68 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3e6f68 | (unique, 0x10000181, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000181, 8) | (unique, 0xc200, 8) | inferred |
| 61 | 0x3e6f70 | *((unique, 0x10000189, 8)) = (stack, 0xffffffffffffff20, 8) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xfffffffffffff... | exact |
| 62 | 0x3e6f70 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3e6f70 | (unique, 0x10000189, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000189, 8) | (unique, 0xc200, 8) | inferred |
| 64 | 0x3e6f78 | *((unique, 0x10000191, 8)) = (stack, 0xffffffffffffff30, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xfffffffffffff... | exact |
| 65 | 0x3e6f78 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e6f78 | (unique, 0x10000191, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000191, 8) | (unique, 0xc200, 8) | inferred |
| 67 | 0x3e6f80 | *((unique, 0x10000199, 8)) = (stack, 0xffffffffffffff40, 8) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xfffffffffffff... | exact |
| 68 | 0x3e6f80 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e6f80 | (unique, 0x10000199, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000199, 8) | (unique, 0xc200, 8) | inferred |
| 70 | 0x3e6f88 | *((unique, 0x100001a1, 8)) = (stack, 0xffffffffffffff50, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xfffffffffffff... | exact |
| 71 | 0x3e6f88 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3e6f88 | (unique, 0x100001a1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc200, 8) | inferred |
| 73 | 0x3e6f90 | *((unique, 0x100001a9, 8)) = (stack, 0xffffffffffffff60, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xfffffffffffff... | exact |
| 74 | 0x3e6f90 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e6f90 | (unique, 0x100001a9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a9, 8) | (unique, 0xc200, 8) | inferred |
| 76 | 0x3e6f98 | *((unique, 0x100001b1, 8)) = (stack, 0xffffffffffffff70, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xfffffffffffff... | exact |
| 77 | 0x3e6f98 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3e6f98 | (unique, 0x100001b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc200, 8) | inferred |
| 79 | 0x3e6fa0 | *((unique, 0x100001b9, 8)) = (stack, 0xffffffffffffff80, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x3e6fa0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e6fa0 | (unique, 0x100001b9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc200, 8) | inferred |
| 82 | 0x3e6fa8 | *((unique, 0x100001c1, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xfffffffffffff... | exact |
| 83 | 0x3e6fa8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3e6fa8 | (unique, 0x100001c1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001c1, 8) | (unique, 0xc200, 8) | inferred |
| 85 | 0x3e6fb0 | *((unique, 0x100001c9, 8)) = (stack, 0xffffffffffffffa0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xfffffffffffff... | exact |
| 86 | 0x3e6fb0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3e6fb0 | (unique, 0x100001c9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001c9, 8) | (unique, 0xc200, 8) | inferred |
| 88 | 0x3e6fb8 | *((unique, 0x100001d1, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x3e6fb8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3e6fb8 | (unique, 0x100001d1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d1, 8) | (unique, 0xc200, 8) | inferred |
| 91 | 0x3e6fbc | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 92 | 0x3e6fbc | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 93 | 0x3e6fbc | (unique, 0xe300, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x3e6fd4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x3e6fd4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e6ee0\n0x3e6fd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e6ee0 | 0x3e6fd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e6ee0\n0x3e6fd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e6ee0 | 0x3e6fd7 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_2to1_real_mono["INT123_synth_2to1_real_mono"]
    None_callee[""]
    INT123_synth_2to1_real_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e6f2c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf00` | — | — | INDIRECTION | No | Yes |
| `0x89c718` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
