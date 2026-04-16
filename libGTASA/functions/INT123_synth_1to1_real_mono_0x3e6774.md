# Function: `INT123_synth_1to1_real_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e6774` |
| **Signature** | `int INT123_synth_1to1_real_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x3e6774` .. `0x3e68eb` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f80e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e6774
 * Signature: int INT123_synth_1to1_real_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: undefined8[2] | undefined8[2
 */

/* synth_mono.h:21
   DWARF DIE: 1f80e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_real_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  long lVar2;
  uchar *puVar3;
  undefined8[2] local_240 [2];
  ulonglong local_230;
  ulonglong local_220;
  ulonglong local_210;
  ulonglong local_200;
  ulonglong local_1f0;
  ulonglong local_1e0;
  ulonglong local_1d0;
  ulonglong local_1c0;
  ulonglong local_1b0;
  ulonglong local_1a0;
  ulonglong local_190;
  ulonglong local_180;
  ulonglong local_170;
  ulonglong local_160;
  ulonglong local_150;
  ulonglong local_140;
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
  
                    /* Unresolved local var: double[64] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: double * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar3 = (fr->buffer).data;
  lVar2 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_240;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[0][2])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar3;
  puVar3 = puVar3 + lVar2;
  *(undefined8 *)puVar3 = local_240[0];
  *(undefined8 *)(puVar3 + 8) = local_230;
  *(undefined8 *)(puVar3 + 0x10) = local_220;
  *(undefined8 *)(puVar3 + 0x18) = local_210;
  *(undefined8 *)(puVar3 + 0x20) = local_200;
  *(undefined8 *)(puVar3 + 0x28) = local_1f0;
  *(undefined8 *)(puVar3 + 0x30) = local_1e0;
  *(undefined8 *)(puVar3 + 0x38) = local_1d0;
  *(undefined8 *)(puVar3 + 0x40) = local_1c0;
  *(undefined8 *)(puVar3 + 0x48) = local_1b0;
  *(undefined8 *)(puVar3 + 0x50) = local_1a0;
  *(undefined8 *)(puVar3 + 0x58) = local_190;
  *(undefined8 *)(puVar3 + 0x60) = local_180;
  *(undefined8 *)(puVar3 + 0x68) = local_170;
  *(undefined8 *)(puVar3 + 0x70) = local_160;
  *(undefined8 *)(puVar3 + 0x78) = local_150;
  *(undefined8 *)(puVar3 + 0x80) = local_140;
  *(undefined8 *)(puVar3 + 0x88) = local_130;
  *(undefined8 *)(puVar3 + 0x90) = local_120;
  *(undefined8 *)(puVar3 + 0x98) = local_110;
  *(undefined8 *)(puVar3 + 0xa0) = local_100;
  *(undefined8 *)(puVar3 + 0xa8) = local_f0;
  *(undefined8 *)(puVar3 + 0xb0) = local_e0;
  *(undefined8 *)(puVar3 + 0xb8) = local_d0;
  *(undefined8 *)(puVar3 + 0xc0) = local_c0;
  *(undefined8 *)(puVar3 + 200) = local_b0;
  *(undefined8 *)(puVar3 + 0xd0) = local_a0;
  *(undefined8 *)(puVar3 + 0xd8) = local_90;
  *(undefined8 *)(puVar3 + 0xe0) = local_80;
  *(undefined8 *)(puVar3 + 0xe8) = local_70;
  *(undefined8 *)(puVar3 + 0xf0) = local_60;
  *(undefined8 *)(puVar3 + 0xf8) = local_50;
  (fr->buffer).fill = lVar2 + 0x100;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e6788` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e679c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 2 | `0x3e679c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e679c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e67a0` | **LOAD** | `(unique, 0x100002b9, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e67a0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e67a0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e67a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000121, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e67a0` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x100002b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e67a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x100002c1, 8)` | Store value to memory address |
| 10 | `0x3e67a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e67a4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e67a4` | **CAST** | `(unique, 0x100002c1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e67a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e67a8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e67a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e67b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3e67b0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e67b0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e67b0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e67b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e67c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 22 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3e67c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 55 | `0x3e67c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3e67c4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3e67cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e67d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x100, 8)` | Integer addition |
| 59 | `0x3e67d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xfffffffffffffdc...` | Store value to memory address |
| 60 | `0x3e67d4` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 61 | `0x3e67dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (stack, 0xfffffffffffffdd...` | Store value to memory address |
| 62 | `0x3e67dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3e67dc` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 64 | `0x3e67e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (stack, 0xfffffffffffffde...` | Store value to memory address |
| 65 | `0x3e67e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e67e4` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 67 | `0x3e67ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (stack, 0xfffffffffffffdf...` | Store value to memory address |
| 68 | `0x3e67ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e67ec` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 70 | `0x3e67f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (stack, 0xfffffffffffffe0...` | Store value to memory address |
| 71 | `0x3e67f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3e67f4` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 73 | `0x3e67fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (stack, 0xfffffffffffffe1...` | Store value to memory address |
| 74 | `0x3e67fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e67fc` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 76 | `0x3e6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (stack, 0xfffffffffffffe2...` | Store value to memory address |
| 77 | `0x3e6804` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3e6804` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 79 | `0x3e680c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (stack, 0xfffffffffffffe3...` | Store value to memory address |
| 80 | `0x3e680c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e680c` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 82 | `0x3e6814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (stack, 0xfffffffffffffe4...` | Store value to memory address |
| 83 | `0x3e6814` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3e6814` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 85 | `0x3e681c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (stack, 0xfffffffffffffe5...` | Store value to memory address |
| 86 | `0x3e681c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e681c` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 88 | `0x3e6824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (stack, 0xfffffffffffffe6...` | Store value to memory address |
| 89 | `0x3e6824` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e6824` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 91 | `0x3e682c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (stack, 0xfffffffffffffe7...` | Store value to memory address |
| 92 | `0x3e682c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3e682c` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 94 | `0x3e6834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (stack, 0xfffffffffffffe8...` | Store value to memory address |
| 95 | `0x3e6834` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3e6834` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 97 | `0x3e683c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (stack, 0xfffffffffffffe9...` | Store value to memory address |
| 98 | `0x3e683c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3e683c` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 100 | `0x3e6844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (stack, 0xfffffffffffffea...` | Store value to memory address |
| 101 | `0x3e6844` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3e6844` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 103 | `0x3e684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (stack, 0xfffffffffffffeb...` | Store value to memory address |
| 104 | `0x3e684c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3e684c` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 106 | `0x3e6854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (stack, 0xfffffffffffffec...` | Store value to memory address |
| 107 | `0x3e6854` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3e6854` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 109 | `0x3e685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 110 | `0x3e685c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3e685c` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 112 | `0x3e6864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 113 | `0x3e6864` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3e6864` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 115 | `0x3e686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 116 | `0x3e686c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x98, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3e686c` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 118 | `0x3e6874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 119 | `0x3e6874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3e6874` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 121 | `0x3e687c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 122 | `0x3e687c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xa8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3e687c` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 124 | `0x3e6884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 125 | `0x3e6884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e6884` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 127 | `0x3e688c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 128 | `0x3e688c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e688c` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 130 | `0x3e6894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 131 | `0x3e6894` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3e6894` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 133 | `0x3e689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 134 | `0x3e689c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3e689c` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 136 | `0x3e68a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 137 | `0x3e68a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e68a4` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 139 | `0x3e68ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 140 | `0x3e68ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e68ac` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 142 | `0x3e68b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 143 | `0x3e68b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3e68b4` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 145 | `0x3e68bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 146 | `0x3e68bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3e68bc` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 148 | `0x3e68c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 149 | `0x3e68c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3e68c4` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 151 | `0x3e68cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 152 | `0x3e68cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e68cc` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 154 | `0x3e68d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 155 | `0x3e68d0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3e68d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000269, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3e68e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 158 | `0x3e68e8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 336 | 336 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 165 | 336 | 171 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 337 | 337 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 169 | 337 | 168 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 334 | 334 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 157 | 334 | 177 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 335 | 335 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 161 | 335 | 174 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 340 | 340 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 181 | 340 | 159 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 341 | 341 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 185 | 341 | 156 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 338 | 338 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 173 | 338 | 165 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 339 | 339 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 177 | 339 | 162 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 344 | 344 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 197 | 344 | 147 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 345 | 345 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 201 | 345 | 144 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 342 | 342 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 189 | 342 | 153 |
| bandPtr | (register, 0x4000, 8) | ? | — | 73 | 73 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 343 | 343 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 193 | 343 | 150 |
| fr | (register, 0x4008, 8) | ? | — | 73 | 403 | 330 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 348 | 348 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 213 | 348 | 135 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 349 | 349 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 217 | 349 | 132 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 346 | 346 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 205 | 346 | 141 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 347 | 347 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 209 | 347 | 138 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 350 | 350 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 221 | 350 | 129 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 85 | 415 | 330 |
| puVar3 | (register, 0x40b8, 8) | ? | — | 40 | 85 | 45 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 46 | 92 | 46 |
| iVar1 | (register, 0x4000, 4) | ? | — | 73 | 270 | 197 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 320 | 320 | 0 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 101 | 320 | 219 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 321 | 321 | 0 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 105 | 321 | 216 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 319 | 319 | 0 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 97 | 319 | 222 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 324 | 324 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 117 | 324 | 207 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 325 | 325 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 121 | 325 | 204 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 322 | 322 | 0 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 109 | 322 | 213 |
| local_200 | (stack, 0xfffffffffffffe00, 8) | ? | — | 323 | 323 | 0 |
| local_200 | (stack, 0xfffffffffffffe00, 8) | ? | — | 113 | 323 | 210 |
| local_1b0 | (stack, 0xfffffffffffffe50, 8) | ? | — | 328 | 328 | 0 |
| local_1b0 | (stack, 0xfffffffffffffe50, 8) | ? | — | 133 | 328 | 195 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 329 | 329 | 0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 137 | 329 | 192 |
| local_1d0 | (stack, 0xfffffffffffffe30, 8) | ? | — | 326 | 326 | 0 |
| local_1d0 | (stack, 0xfffffffffffffe30, 8) | ? | — | 125 | 326 | 201 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 327 | 327 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 129 | 327 | 198 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 332 | 332 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 149 | 332 | 183 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 333 | 333 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 153 | 333 | 180 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 330 | 330 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 141 | 330 | 189 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 331 | 331 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 145 | 331 | 186 |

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

Nodes: 70 | Edges: 146

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e6774 | — |
| stmt_0 | StmtNode | assignment | 0x3e6788 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e679c | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e679c | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e679c | 3 |
| expr_7 | ExprNode | (unique, 0x10000119, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e67a0 | 4 |
| expr_9 | ExprNode | (unique, 0x100002b9, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e67a0 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e67a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e67a0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000121, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e67a0 | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x100002b9, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e67a4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x100002c1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e67a4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e67a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000139, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e67a4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002c1, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e67a8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e67a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e67a8 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000141, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e67b0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e67b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e67b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e67b0 | 19 |
| expr_39 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e67b0 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3e67c0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3e67c0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e67c0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd0, 8), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e67c0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde0, 8), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e67c0 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (stack, 0xfffffffffffffdf0, 8), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e67c0 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe00, 8) (stack, 0xfffffffffffffe00, 8), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e67c0 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe10, 8) (stack, 0xfffffffffffffe10, 8), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e67c0 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e67c0 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe30, 8) (stack, 0xfffffffffffffe30, 8), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e67c0 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e67c0 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe50, 8) (stack, 0xfffffffffffffe50, 8), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e67c0 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e67c0 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e67c0 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e67c0 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e67c0 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e67c0 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e67c0 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e67c0 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e67c0 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e67c0 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e67c0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e67c0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e67c0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e67c0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e67c0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x49, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e67c0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e67c0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e67c0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e67c0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x49, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e67c0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x49, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e67c0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e67c0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | — | — |
| stmt_108 | StmtNode | store | 0x3e67c4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x40b8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e67c4 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e67c4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000169, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e67cc | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x3e67d0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x100, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3e67d4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xfffffffffffffdc0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e67d4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3e67dc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (stack, 0xfffffffffffffdd0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e67dc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e67dc | 63 |
| expr_127 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3e67e4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (stack, 0xfffffffffffffde0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e67e4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e67e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3e67ec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (stack, 0xfffffffffffffdf0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e67ec | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e67ec | 69 |
| expr_139 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e67f4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (stack, 0xfffffffffffffe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e67f4 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e67f4 | 72 |
| expr_145 | ExprNode | (unique, 0x100002e9, 8) (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3e67fc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (stack, 0xfffffffffffffe10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e67fc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e67fc | 75 |
| expr_151 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3e6804 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (stack, 0xfffffffffffffe20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e6804 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e6804 | 78 |
| expr_157 | ExprNode | (unique, 0x100002f9, 8) (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3e680c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (stack, 0xfffffffffffffe30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e680c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e680c | 81 |
| expr_163 | ExprNode | (unique, 0x10000301, 8) (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3e6814 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (stack, 0xfffffffffffffe40, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e6814 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e6814 | 84 |
| expr_169 | ExprNode | (unique, 0x10000309, 8) (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3e681c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000311, 8), (stack, 0xfffffffffffffe50, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e681c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e681c | 87 |
| expr_175 | ExprNode | (unique, 0x10000311, 8) (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3e6824 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (stack, 0xfffffffffffffe60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e6824 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e6824 | 90 |
| expr_181 | ExprNode | (unique, 0x10000319, 8) (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3e682c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000321, 8), (stack, 0xfffffffffffffe70, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e682c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e682c | 93 |
| expr_187 | ExprNode | (unique, 0x10000321, 8) (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3e6834 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (stack, 0xfffffffffffffe80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e6834 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e6834 | 96 |
| expr_193 | ExprNode | (unique, 0x10000329, 8) (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3e683c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (stack, 0xfffffffffffffe90, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e683c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e683c | 99 |
| expr_199 | ExprNode | (unique, 0x10000331, 8) (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e6844 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (stack, 0xfffffffffffffea0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e6844 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e6844 | 102 |
| expr_205 | ExprNode | (unique, 0x10000339, 8) (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3e684c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (stack, 0xfffffffffffffeb0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e684c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e684c | 105 |
| expr_211 | ExprNode | (unique, 0x10000341, 8) (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3e6854 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (stack, 0xfffffffffffffec0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e6854 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e6854 | 108 |
| expr_217 | ExprNode | (unique, 0x10000349, 8) (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3e685c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (stack, 0xfffffffffffffed0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e685c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x88, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e685c | 111 |
| expr_223 | ExprNode | (unique, 0x10000351, 8) (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3e6864 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (stack, 0xfffffffffffffee0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e6864 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x90, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e6864 | 114 |
| expr_229 | ExprNode | (unique, 0x10000359, 8) (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3e686c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (stack, 0xfffffffffffffef0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e686c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x98, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e686c | 117 |
| expr_235 | ExprNode | (unique, 0x10000361, 8) (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3e6874 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (stack, 0xffffffffffffff00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e6874 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e6874 | 120 |
| expr_241 | ExprNode | (unique, 0x10000369, 8) (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3e687c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (stack, 0xffffffffffffff10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e687c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xa8, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e687c | 123 |
| expr_247 | ExprNode | (unique, 0x10000371, 8) (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3e6884 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (stack, 0xffffffffffffff20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e6884 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xb0, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e6884 | 126 |
| expr_253 | ExprNode | (unique, 0x10000379, 8) (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3e688c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (stack, 0xffffffffffffff30, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e688c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xb8, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e688c | 129 |
| expr_259 | ExprNode | (unique, 0x10000381, 8) (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3e6894 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e6894 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e6894 | 132 |
| expr_265 | ExprNode | (unique, 0x10000389, 8) (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3e689c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (stack, 0xffffffffffffff50, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e689c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xc8, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e689c | 135 |
| expr_271 | ExprNode | (unique, 0x10000391, 8) (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3e68a4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (stack, 0xffffffffffffff60, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e68a4 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xd0, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e68a4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000399, 8) (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3e68ac | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e68ac | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xd8, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e68ac | 141 |
| expr_283 | ExprNode | (unique, 0x100003a1, 8) (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3e68b4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a9, 8), (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e68b4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xe0, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e68b4 | 144 |
| expr_289 | ExprNode | (unique, 0x100003a9, 8) (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3e68bc | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e68bc | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xe8, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e68bc | 147 |
| expr_295 | ExprNode | (unique, 0x100003b1, 8) (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3e68c4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e68c4 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xf0, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e68c4 | 150 |
| expr_301 | ExprNode | (unique, 0x100003b9, 8) (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3e68cc | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e68cc | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xf8, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e68cc | 153 |
| expr_307 | ExprNode | (unique, 0x100003c1, 8) (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3e68d0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e68d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000269, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e68d0 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000269, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | return | 0x3e68e8 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e68e8 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e6788 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 1 | 0x3e679c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 2 | 0x3e679c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e679c | (unique, 0x10000119, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e67a0 | (unique, 0x100002b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b9, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e67a0 | (register, 0x40a8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e67a0 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e67a0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000121, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e67a0 | (unique, 0x4d100, 4) = subpiece((unique, 0x100002b9, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x100002b9, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e67a4 | *((unique, 0x10000139, 8)) = (unique, 0x100002c1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x100002c1, 8) | exact |
| 10 | 0x3e67a4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e67a4 | (unique, 0x10000139, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e67a4 | (unique, 0x100002c1, 8) = cast((register, 0x8, 8)) | (unique, 0x100002c1, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e67a8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e67a8 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e67a8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e67b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3e67b0 | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e67b0 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e67b0 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3e67b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3e67c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 22 | 0x3e67c0 | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0x49, 4) | inferred |
| 23 | 0x3e67c0 | (stack, 0xfffffffffffffdd0, 8) = indirect((stack, 0xfffffffffffffdd0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd0, 8), (const, 0x49, 4) | inferred |
| 24 | 0x3e67c0 | (stack, 0xfffffffffffffde0, 8) = indirect((stack, 0xfffffffffffffde0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde0, 8), (const, 0x49, 4) | inferred |
| 25 | 0x3e67c0 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0x49, 4) | inferred |
| 26 | 0x3e67c0 | (stack, 0xfffffffffffffe00, 8) = indirect((stack, 0xfffffffffffffe00, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe00, 8) | (stack, 0xfffffffffffffe00, 8), (const, 0x49, 4) | inferred |
| 27 | 0x3e67c0 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x49, 4) | inferred |
| 28 | 0x3e67c0 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x49, 4) | inferred |
| 29 | 0x3e67c0 | (stack, 0xfffffffffffffe30, 8) = indirect((stack, 0xfffffffffffffe30, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe30, 8) | (stack, 0xfffffffffffffe30, 8), (const, 0x49, 4) | inferred |
| 30 | 0x3e67c0 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x49, 4) | inferred |
| 31 | 0x3e67c0 | (stack, 0xfffffffffffffe50, 8) = indirect((stack, 0xfffffffffffffe50, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe50, 8) | (stack, 0xfffffffffffffe50, 8), (const, 0x49, 4) | inferred |
| 32 | 0x3e67c0 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x49, 4) | inferred |
| 33 | 0x3e67c0 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x49, 4) | inferred |
| 34 | 0x3e67c0 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x49, 4) | inferred |
| 35 | 0x3e67c0 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x49, 4) | inferred |
| 36 | 0x3e67c0 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x49, 4) | inferred |
| 37 | 0x3e67c0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x49, 4) | inferred |
| 38 | 0x3e67c0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x49, 4) | inferred |
| 39 | 0x3e67c0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x49, 4) | inferred |
| 40 | 0x3e67c0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x49, 4) | inferred |
| 41 | 0x3e67c0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x49, 4) | inferred |
| 42 | 0x3e67c0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x49, 4) | inferred |
| 43 | 0x3e67c0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x49, 4) | inferred |
| 44 | 0x3e67c0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x49, 4) | inferred |
| 45 | 0x3e67c0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x49, 4) | inferred |
| 46 | 0x3e67c0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x49, 4) | inferred |
| 47 | 0x3e67c0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x49, 4) | inferred |
| 48 | 0x3e67c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | inferred |
| 49 | 0x3e67c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | inferred |
| 50 | 0x3e67c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x49, 4) | inferred |
| 51 | 0x3e67c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x49, 4) | inferred |
| 52 | 0x3e67c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x49, 4) | inferred |
| 53 | 0x3e67c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | inferred |
| 54 | 0x3e67c4 | *((unique, 0x10000169, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x40b8, 8) | exact |
| 55 | 0x3e67c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 56 | 0x3e67c4 | (unique, 0x10000169, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3e67cc | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e67d0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x100, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x100, 8) | exact |
| 59 | 0x3e67d4 | *((unique, 0x100002c9, 8)) = (stack, 0xfffffffffffffdc0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xfffffffffffff... | exact |
| 60 | 0x3e67d4 | (unique, 0x100002c9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002c9, 8) | (unique, 0x24100, 8) | inferred |
| 61 | 0x3e67dc | *((unique, 0x100002d1, 8)) = (stack, 0xfffffffffffffdd0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (stack, 0xfffffffffffff... | exact |
| 62 | 0x3e67dc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3e67dc | (unique, 0x100002d1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc200, 8) | inferred |
| 64 | 0x3e67e4 | *((unique, 0x100002d9, 8)) = (stack, 0xfffffffffffffde0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (stack, 0xfffffffffffff... | exact |
| 65 | 0x3e67e4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e67e4 | (unique, 0x100002d9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002d9, 8) | (unique, 0xc200, 8) | inferred |
| 67 | 0x3e67ec | *((unique, 0x100002e1, 8)) = (stack, 0xfffffffffffffdf0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (stack, 0xfffffffffffff... | exact |
| 68 | 0x3e67ec | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e67ec | (unique, 0x100002e1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e1, 8) | (unique, 0xc200, 8) | inferred |
| 70 | 0x3e67f4 | *((unique, 0x100002e9, 8)) = (stack, 0xfffffffffffffe00, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (stack, 0xfffffffffffff... | exact |
| 71 | 0x3e67f4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3e67f4 | (unique, 0x100002e9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e9, 8) | (unique, 0xc200, 8) | inferred |
| 73 | 0x3e67fc | *((unique, 0x100002f1, 8)) = (stack, 0xfffffffffffffe10, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (stack, 0xfffffffffffff... | exact |
| 74 | 0x3e67fc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e67fc | (unique, 0x100002f1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc200, 8) | inferred |
| 76 | 0x3e6804 | *((unique, 0x100002f9, 8)) = (stack, 0xfffffffffffffe20, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (stack, 0xfffffffffffff... | exact |
| 77 | 0x3e6804 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3e6804 | (unique, 0x100002f9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f9, 8) | (unique, 0xc200, 8) | inferred |
| 79 | 0x3e680c | *((unique, 0x10000301, 8)) = (stack, 0xfffffffffffffe30, 8) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x3e680c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e680c | (unique, 0x10000301, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000301, 8) | (unique, 0xc200, 8) | inferred |
| 82 | 0x3e6814 | *((unique, 0x10000309, 8)) = (stack, 0xfffffffffffffe40, 8) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (stack, 0xfffffffffffff... | exact |
| 83 | 0x3e6814 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3e6814 | (unique, 0x10000309, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000309, 8) | (unique, 0xc200, 8) | inferred |
| 85 | 0x3e681c | *((unique, 0x10000311, 8)) = (stack, 0xfffffffffffffe50, 8) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (stack, 0xfffffffffffff... | exact |
| 86 | 0x3e681c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3e681c | (unique, 0x10000311, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000311, 8) | (unique, 0xc200, 8) | inferred |
| 88 | 0x3e6824 | *((unique, 0x10000319, 8)) = (stack, 0xfffffffffffffe60, 8) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x3e6824 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3e6824 | (unique, 0x10000319, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000319, 8) | (unique, 0xc200, 8) | inferred |
| 91 | 0x3e682c | *((unique, 0x10000321, 8)) = (stack, 0xfffffffffffffe70, 8) |  | (const, 0x1b1, 4), (unique, 0x10000321, 8), (stack, 0xfffffffffffff... | exact |
| 92 | 0x3e682c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3e682c | (unique, 0x10000321, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000321, 8) | (unique, 0xc200, 8) | inferred |
| 94 | 0x3e6834 | *((unique, 0x10000329, 8)) = (stack, 0xfffffffffffffe80, 8) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (stack, 0xfffffffffffff... | exact |
| 95 | 0x3e6834 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3e6834 | (unique, 0x10000329, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000329, 8) | (unique, 0xc200, 8) | inferred |
| 97 | 0x3e683c | *((unique, 0x10000331, 8)) = (stack, 0xfffffffffffffe90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (stack, 0xfffffffffffff... | exact |
| 98 | 0x3e683c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3e683c | (unique, 0x10000331, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000331, 8) | (unique, 0xc200, 8) | inferred |
| 100 | 0x3e6844 | *((unique, 0x10000339, 8)) = (stack, 0xfffffffffffffea0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (stack, 0xfffffffffffff... | exact |
| 101 | 0x3e6844 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3e6844 | (unique, 0x10000339, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000339, 8) | (unique, 0xc200, 8) | inferred |
| 103 | 0x3e684c | *((unique, 0x10000341, 8)) = (stack, 0xfffffffffffffeb0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (stack, 0xfffffffffffff... | exact |
| 104 | 0x3e684c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3e684c | (unique, 0x10000341, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000341, 8) | (unique, 0xc200, 8) | inferred |
| 106 | 0x3e6854 | *((unique, 0x10000349, 8)) = (stack, 0xfffffffffffffec0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (stack, 0xfffffffffffff... | exact |
| 107 | 0x3e6854 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3e6854 | (unique, 0x10000349, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000349, 8) | (unique, 0xc200, 8) | inferred |
| 109 | 0x3e685c | *((unique, 0x10000351, 8)) = (stack, 0xfffffffffffffed0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (stack, 0xfffffffffffff... | exact |
| 110 | 0x3e685c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x88, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x88, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3e685c | (unique, 0x10000351, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000351, 8) | (unique, 0xc200, 8) | inferred |
| 112 | 0x3e6864 | *((unique, 0x10000359, 8)) = (stack, 0xfffffffffffffee0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (stack, 0xfffffffffffff... | exact |
| 113 | 0x3e6864 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x90, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x90, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3e6864 | (unique, 0x10000359, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000359, 8) | (unique, 0xc200, 8) | inferred |
| 115 | 0x3e686c | *((unique, 0x10000361, 8)) = (stack, 0xfffffffffffffef0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (stack, 0xfffffffffffff... | exact |
| 116 | 0x3e686c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x98, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x98, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3e686c | (unique, 0x10000361, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000361, 8) | (unique, 0xc200, 8) | inferred |
| 118 | 0x3e6874 | *((unique, 0x10000369, 8)) = (stack, 0xffffffffffffff00, 8) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (stack, 0xfffffffffffff... | exact |
| 119 | 0x3e6874 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3e6874 | (unique, 0x10000369, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000369, 8) | (unique, 0xc200, 8) | inferred |
| 121 | 0x3e687c | *((unique, 0x10000371, 8)) = (stack, 0xffffffffffffff10, 8) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (stack, 0xfffffffffffff... | exact |
| 122 | 0x3e687c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xa8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xa8, 8), (const, 0x1, 8) | inferred |
| 123 | 0x3e687c | (unique, 0x10000371, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000371, 8) | (unique, 0xc200, 8) | inferred |
| 124 | 0x3e6884 | *((unique, 0x10000379, 8)) = (stack, 0xffffffffffffff20, 8) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (stack, 0xfffffffffffff... | exact |
| 125 | 0x3e6884 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xb0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xb0, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3e6884 | (unique, 0x10000379, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000379, 8) | (unique, 0xc200, 8) | inferred |
| 127 | 0x3e688c | *((unique, 0x10000381, 8)) = (stack, 0xffffffffffffff30, 8) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (stack, 0xfffffffffffff... | exact |
| 128 | 0x3e688c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xb8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xb8, 8), (const, 0x1, 8) | inferred |
| 129 | 0x3e688c | (unique, 0x10000381, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000381, 8) | (unique, 0xc200, 8) | inferred |
| 130 | 0x3e6894 | *((unique, 0x10000389, 8)) = (stack, 0xffffffffffffff40, 8) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (stack, 0xfffffffffffff... | exact |
| 131 | 0x3e6894 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3e6894 | (unique, 0x10000389, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000389, 8) | (unique, 0xc200, 8) | inferred |
| 133 | 0x3e689c | *((unique, 0x10000391, 8)) = (stack, 0xffffffffffffff50, 8) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (stack, 0xfffffffffffff... | exact |
| 134 | 0x3e689c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xc8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xc8, 8), (const, 0x1, 8) | inferred |
| 135 | 0x3e689c | (unique, 0x10000391, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000391, 8) | (unique, 0xc200, 8) | inferred |
| 136 | 0x3e68a4 | *((unique, 0x10000399, 8)) = (stack, 0xffffffffffffff60, 8) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (stack, 0xfffffffffffff... | exact |
| 137 | 0x3e68a4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xd0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xd0, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3e68a4 | (unique, 0x10000399, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000399, 8) | (unique, 0xc200, 8) | inferred |
| 139 | 0x3e68ac | *((unique, 0x100003a1, 8)) = (stack, 0xffffffffffffff70, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (stack, 0xfffffffffffff... | exact |
| 140 | 0x3e68ac | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xd8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xd8, 8), (const, 0x1, 8) | inferred |
| 141 | 0x3e68ac | (unique, 0x100003a1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a1, 8) | (unique, 0xc200, 8) | inferred |
| 142 | 0x3e68b4 | *((unique, 0x100003a9, 8)) = (stack, 0xffffffffffffff80, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (stack, 0xfffffffffffff... | exact |
| 143 | 0x3e68b4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xe0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xe0, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3e68b4 | (unique, 0x100003a9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a9, 8) | (unique, 0xc200, 8) | inferred |
| 145 | 0x3e68bc | *((unique, 0x100003b1, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (stack, 0xfffffffffffff... | exact |
| 146 | 0x3e68bc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xe8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xe8, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3e68bc | (unique, 0x100003b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003b1, 8) | (unique, 0xc200, 8) | inferred |
| 148 | 0x3e68c4 | *((unique, 0x100003b9, 8)) = (stack, 0xffffffffffffffa0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (stack, 0xfffffffffffff... | exact |
| 149 | 0x3e68c4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xf0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xf0, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3e68c4 | (unique, 0x100003b9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003b9, 8) | (unique, 0xc200, 8) | inferred |
| 151 | 0x3e68cc | *((unique, 0x100003c1, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (stack, 0xfffffffffffff... | exact |
| 152 | 0x3e68cc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xf8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xf8, 8), (const, 0x1, 8) | inferred |
| 153 | 0x3e68cc | (unique, 0x100003c1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003c1, 8) | (unique, 0xc200, 8) | inferred |
| 154 | 0x3e68d0 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 155 | 0x3e68d0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000269, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 156 | 0x3e68d0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000269, 8), (const, 0x10, 8) | inferred |
| 157 | 0x3e68e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 158 | 0x3e68e8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -576 | local_240 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined8 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x3e6774\n0x3e68e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e6774 | 0x3e68e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e6774\n0x3e68eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e6774 | 0x3e68eb | 94 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x100002c9, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| global_write | addr: (unique, 0x10000309, 8) |
| global_write | addr: (unique, 0x10000311, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (unique, 0x10000321, 8) |
| global_write | addr: (unique, 0x10000329, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (unique, 0x10000351, 8) |
| global_write | addr: (unique, 0x10000359, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0x10000391, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_real_mono["INT123_synth_1to1_real_mono"]
    None_callee[""]
    INT123_synth_1to1_real_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e67c0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bee8` | — | — | INDIRECTION | No | Yes |
| `0x89c6a8` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | INT123_synth_1to1_real_mono | — | WRITE | Yes | Yes |
