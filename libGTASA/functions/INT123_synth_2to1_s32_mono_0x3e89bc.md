# Function: `INT123_synth_2to1_s32_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e89bc` |
| **Signature** | `int INT123_synth_2to1_s32_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3e89bc` .. `0x3e8ab3` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f85ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e89bc
 * Signature: int INT123_synth_2to1_s32_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: double * | double
 */

/* synth_mono.h:21
   DWARF DIE: 1f85ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_2to1_s32_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  uchar *puVar2;
  long lVar3;
  undefined4[2] local_c0 [2];
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  
                    /* Unresolved local var: int32_t[32] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32_t * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar2 = (fr->buffer).data;
  lVar3 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_c0;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[1][3])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar2;
  puVar2 = puVar2 + lVar3;
  *(undefined4 *)puVar2 = local_c0[0];
  *(undefined4 *)(puVar2 + 4) = local_b8;
  *(undefined4 *)(puVar2 + 8) = local_b0;
  *(undefined4 *)(puVar2 + 0xc) = local_a8;
  *(undefined4 *)(puVar2 + 0x10) = local_a0;
  *(undefined4 *)(puVar2 + 0x14) = local_98;
  *(undefined4 *)(puVar2 + 0x18) = local_90;
  *(undefined4 *)(puVar2 + 0x1c) = local_88;
  *(undefined4 *)(puVar2 + 0x20) = local_80;
  *(undefined4 *)(puVar2 + 0x24) = local_78;
  *(undefined4 *)(puVar2 + 0x28) = local_70;
  *(undefined4 *)(puVar2 + 0x2c) = local_68;
  *(undefined4 *)(puVar2 + 0x30) = local_60;
  *(undefined4 *)(puVar2 + 0x34) = local_58;
  *(undefined4 *)(puVar2 + 0x38) = local_50;
  *(undefined4 *)(puVar2 + 0x3c) = local_48;
  (fr->buffer).fill = lVar3 + 0x40;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e89bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e89e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x3e89e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e89e4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e89e8` | **LOAD** | `(unique, 0x10000149, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e89e8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e89e8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e89e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e89e8` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x10000149, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e89ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000151, 8)` | Store value to memory address |
| 10 | `0x3e89ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e89ec` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e89ec` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e89f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e89f0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e89f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e89f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3e89f8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e89f8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e89f8` | **PTRADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e89f8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e89f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e8a08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 23 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3e8a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 40 | `0x3e8a0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3e8a0c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3e8a14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3e8a18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 44 | `0x3e8a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 45 | `0x3e8a1c` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 46 | `0x3e8a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 47 | `0x3e8a24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e8a24` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 49 | `0x3e8a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 50 | `0x3e8a2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e8a2c` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 52 | `0x3e8a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 53 | `0x3e8a34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e8a34` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x3e8a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 56 | `0x3e8a3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e8a3c` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x3e8a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 59 | `0x3e8a44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3e8a44` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x3e8a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 62 | `0x3e8a4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3e8a4c` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 64 | `0x3e8a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 65 | `0x3e8a54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e8a54` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 67 | `0x3e8a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 68 | `0x3e8a5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e8a5c` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 70 | `0x3e8a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 71 | `0x3e8a64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3e8a64` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x3e8a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 74 | `0x3e8a6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e8a6c` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x3e8a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 77 | `0x3e8a74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3e8a74` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 79 | `0x3e8a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 80 | `0x3e8a7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e8a7c` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x3e8a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 83 | `0x3e8a84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3e8a84` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x3e8a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 86 | `0x3e8a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e8a8c` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x3e8a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 89 | `0x3e8a94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e8a94` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x3e8a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 92 | `0x3e8a98` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e8a98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3e8ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 95 | `0x3e8ab0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| fr | (register, 0x4008, 8) | ? | — | 69 | 314 | 245 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 274 | 274 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 149 | 274 | 125 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 275 | 275 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 154 | 275 | 121 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 272 | 272 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 139 | 272 | 133 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 273 | 273 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 144 | 273 | 129 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 278 | 278 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 169 | 278 | 109 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 276 | 276 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 159 | 276 | 117 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 277 | 277 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 164 | 277 | 113 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 42 | 89 | 47 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 82 | 327 | 245 |
| puVar2 | (register, 0x40b0, 8) | ? | — | 36 | 82 | 46 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 213 | 144 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 263 | 263 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 94 | 263 | 169 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 266 | 266 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 109 | 266 | 157 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 267 | 267 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 114 | 267 | 153 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 264 | 264 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 99 | 264 | 165 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 265 | 265 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 104 | 265 | 161 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 270 | 270 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 129 | 270 | 141 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 271 | 271 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 134 | 271 | 137 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 268 | 268 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 119 | 268 | 149 |
| bandPtr | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 269 | 269 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 124 | 269 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| bandPtr | double * | 1 |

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
| block_0 | BlockNode | B0 | 0x3e89bc | — |
| stmt_0 | StmtNode | assignment | 0x3e89bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e89e4 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e89e4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e89e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e89e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000149, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e89e8 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e89e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e89e8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e89e8 | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x10000149, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e89ec | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000151, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e89ec | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e89ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e89ec | 12 |
| expr_25 | ExprNode | (unique, 0x10000151, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e89f0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e89f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e89f0 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e89f8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e89f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e89f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e89f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x3e89f8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e89f8 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3e8a08 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3e8a08 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e8a08 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e8a08 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e8a08 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e8a08 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e8a08 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e8a08 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e8a08 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e8a08 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e8a08 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e8a08 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e8a08 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e8a08 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e8a08 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e8a08 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e8a08 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3e8a0c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e8a0c | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e8a0c | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e8a14 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x3e8a18 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3e8a1c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e8a1c | 45 |
| expr_91 | ExprNode | (unique, 0x10000159, 8) (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3e8a24 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e8a24 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e8a24 | 48 |
| expr_97 | ExprNode | (unique, 0x10000161, 8) (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3e8a2c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e8a2c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e8a2c | 51 |
| expr_103 | ExprNode | (unique, 0x10000169, 8) (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3e8a34 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e8a34 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e8a34 | 54 |
| expr_109 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3e8a3c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e8a3c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e8a3c | 57 |
| expr_115 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3e8a44 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e8a44 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e8a44 | 60 |
| expr_121 | ExprNode | (unique, 0x10000181, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3e8a4c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e8a4c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e8a4c | 63 |
| expr_127 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3e8a54 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e8a54 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e8a54 | 66 |
| expr_133 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3e8a5c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e8a5c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e8a5c | 69 |
| expr_139 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e8a64 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e8a64 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e8a64 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3e8a6c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e8a6c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e8a6c | 75 |
| expr_151 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3e8a74 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e8a74 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e8a74 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3e8a7c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e8a7c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e8a7c | 81 |
| expr_163 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3e8a84 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e8a84 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e8a84 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3e8a8c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e8a8c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e8a8c | 87 |
| expr_175 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3e8a94 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e8a94 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e8a94 | 90 |
| expr_181 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3e8a98 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e8a98 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e8a98 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | return | 0x3e8ab0 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e8ab0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e89bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x3e89e4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x3e89e4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e89e4 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e89e8 | (unique, 0x10000149, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000149, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e89e8 | (register, 0x40b8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40b8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e89e8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e89e8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e89e8 | (unique, 0x4d100, 4) = subpiece((unique, 0x10000149, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x10000149, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e89ec | *((unique, 0x10000041, 8)) = (unique, 0x10000151, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000151, 8) | exact |
| 10 | 0x3e89ec | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e89ec | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e89ec | (unique, 0x10000151, 8) = cast((register, 0x8, 8)) | (unique, 0x10000151, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e89f0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e89f0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e89f0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e89f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3e89f8 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e89f8 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e89f8 | (unique, 0x10000129, 8) = ptradd((unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3e89f8 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3e89f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3e8a08 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 23 | 0x3e8a08 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x45, 4) | inferred |
| 24 | 0x3e8a08 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x45, 4) | inferred |
| 25 | 0x3e8a08 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x45, 4) | inferred |
| 26 | 0x3e8a08 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x45, 4) | inferred |
| 27 | 0x3e8a08 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x45, 4) | inferred |
| 28 | 0x3e8a08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x45, 4) | inferred |
| 29 | 0x3e8a08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x45, 4) | inferred |
| 30 | 0x3e8a08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x45, 4) | inferred |
| 31 | 0x3e8a08 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x45, 4) | inferred |
| 32 | 0x3e8a08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | inferred |
| 33 | 0x3e8a08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | inferred |
| 34 | 0x3e8a08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | inferred |
| 35 | 0x3e8a08 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | inferred |
| 36 | 0x3e8a08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | inferred |
| 37 | 0x3e8a08 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | inferred |
| 38 | 0x3e8a08 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | inferred |
| 39 | 0x3e8a0c | *((unique, 0x10000071, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8) | exact |
| 40 | 0x3e8a0c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 41 | 0x3e8a0c | (unique, 0x10000071, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3e8a14 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3e8a18 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x40, 8) | exact |
| 44 | 0x3e8a1c | *((unique, 0x10000159, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xfffffffffffff... | exact |
| 45 | 0x3e8a1c | (unique, 0x10000159, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000159, 8) | (unique, 0x24100, 8) | inferred |
| 46 | 0x3e8a24 | *((unique, 0x10000161, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xfffffffffffff... | exact |
| 47 | 0x3e8a24 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3e8a24 | (unique, 0x10000161, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000161, 8) | (unique, 0xc000, 8) | inferred |
| 49 | 0x3e8a2c | *((unique, 0x10000169, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xfffffffffffff... | exact |
| 50 | 0x3e8a2c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3e8a2c | (unique, 0x10000169, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000169, 8) | (unique, 0xc000, 8) | inferred |
| 52 | 0x3e8a34 | *((unique, 0x10000171, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xfffffffffffff... | exact |
| 53 | 0x3e8a34 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e8a34 | (unique, 0x10000171, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000171, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x3e8a3c | *((unique, 0x10000179, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xfffffffffffff... | exact |
| 56 | 0x3e8a3c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e8a3c | (unique, 0x10000179, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x3e8a44 | *((unique, 0x10000181, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xfffffffffffff... | exact |
| 59 | 0x3e8a44 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3e8a44 | (unique, 0x10000181, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000181, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x3e8a4c | *((unique, 0x10000189, 8)) = (stack, 0xffffffffffffff70, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xfffffffffffff... | exact |
| 62 | 0x3e8a4c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3e8a4c | (unique, 0x10000189, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000189, 8) | (unique, 0xc000, 8) | inferred |
| 64 | 0x3e8a54 | *((unique, 0x10000191, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xfffffffffffff... | exact |
| 65 | 0x3e8a54 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e8a54 | (unique, 0x10000191, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000191, 8) | (unique, 0xc000, 8) | inferred |
| 67 | 0x3e8a5c | *((unique, 0x10000199, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xfffffffffffff... | exact |
| 68 | 0x3e8a5c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e8a5c | (unique, 0x10000199, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000199, 8) | (unique, 0xc000, 8) | inferred |
| 70 | 0x3e8a64 | *((unique, 0x100001a1, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xfffffffffffff... | exact |
| 71 | 0x3e8a64 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3e8a64 | (unique, 0x100001a1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x3e8a6c | *((unique, 0x100001a9, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xfffffffffffff... | exact |
| 74 | 0x3e8a6c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e8a6c | (unique, 0x100001a9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001a9, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x3e8a74 | *((unique, 0x100001b1, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xfffffffffffff... | exact |
| 77 | 0x3e8a74 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3e8a74 | (unique, 0x100001b1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc000, 8) | inferred |
| 79 | 0x3e8a7c | *((unique, 0x100001b9, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x3e8a7c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e8a7c | (unique, 0x100001b9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x3e8a84 | *((unique, 0x100001c1, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xfffffffffffff... | exact |
| 83 | 0x3e8a84 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3e8a84 | (unique, 0x100001c1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001c1, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x3e8a8c | *((unique, 0x100001c9, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xfffffffffffff... | exact |
| 86 | 0x3e8a8c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3e8a8c | (unique, 0x100001c9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001c9, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x3e8a94 | *((unique, 0x100001d1, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x3e8a94 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3e8a94 | (unique, 0x100001d1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d1, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x3e8a98 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 92 | 0x3e8a98 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 93 | 0x3e8a98 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x3e8ab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x3e8ab0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e89bc\n0x3e8ab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e89bc | 0x3e8ab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e89bc\n0x3e8ab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e89bc | 0x3e8ab3 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | bandPtr | double * |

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
    INT123_synth_2to1_s32_mono["INT123_synth_2to1_s32_mono"]
    None_callee[""]
    INT123_synth_2to1_s32_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e8a08` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf60` | — | — | INDIRECTION | No | Yes |
| `0x89c8e0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
