# Function: `INT123_synth_1to1_s32_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e8228` |
| **Signature** | `int INT123_synth_1to1_s32_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x3e8228` .. `0x3e839f` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f84ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e8228
 * Signature: int INT123_synth_1to1_s32_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: long | long
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* synth_mono.h:21
   DWARF DIE: 1f84ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_s32_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  long lVar2;
  uchar *puVar3;
  undefined4[2] local_140 [2];
  uint local_138;
  uint local_130;
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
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
  
                    /* Unresolved local var: int32_t[64] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32_t * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar3 = (fr->buffer).data;
  lVar2 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_140;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[0][3])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar3;
  puVar3 = puVar3 + lVar2;
  *(undefined4 *)puVar3 = local_140[0];
  *(undefined4 *)(puVar3 + 4) = local_138;
  *(undefined4 *)(puVar3 + 8) = local_130;
  *(undefined4 *)(puVar3 + 0xc) = local_128;
  *(undefined4 *)(puVar3 + 0x10) = local_120;
  *(undefined4 *)(puVar3 + 0x14) = local_118;
  *(undefined4 *)(puVar3 + 0x18) = local_110;
  *(undefined4 *)(puVar3 + 0x1c) = local_108;
  *(undefined4 *)(puVar3 + 0x20) = local_100;
  *(undefined4 *)(puVar3 + 0x24) = local_f8;
  *(undefined4 *)(puVar3 + 0x28) = local_f0;
  *(undefined4 *)(puVar3 + 0x2c) = local_e8;
  *(undefined4 *)(puVar3 + 0x30) = local_e0;
  *(undefined4 *)(puVar3 + 0x34) = local_d8;
  *(undefined4 *)(puVar3 + 0x38) = local_d0;
  *(undefined4 *)(puVar3 + 0x3c) = local_c8;
  *(undefined4 *)(puVar3 + 0x40) = local_c0;
  *(undefined4 *)(puVar3 + 0x44) = local_b8;
  *(undefined4 *)(puVar3 + 0x48) = local_b0;
  *(undefined4 *)(puVar3 + 0x4c) = local_a8;
  *(undefined4 *)(puVar3 + 0x50) = local_a0;
  *(undefined4 *)(puVar3 + 0x54) = local_98;
  *(undefined4 *)(puVar3 + 0x58) = local_90;
  *(undefined4 *)(puVar3 + 0x5c) = local_88;
  *(undefined4 *)(puVar3 + 0x60) = local_80;
  *(undefined4 *)(puVar3 + 100) = local_78;
  *(undefined4 *)(puVar3 + 0x68) = local_70;
  *(undefined4 *)(puVar3 + 0x6c) = local_68;
  *(undefined4 *)(puVar3 + 0x70) = local_60;
  *(undefined4 *)(puVar3 + 0x74) = local_58;
  *(undefined4 *)(puVar3 + 0x78) = local_50;
  *(undefined4 *)(puVar3 + 0x7c) = local_48;
  (fr->buffer).fill = lVar2 + 0x80;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e8228` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e8250` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x3e8250` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e8250` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e8254` | **LOAD** | `(unique, 0x100001c1, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e8254` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e8254` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e8254` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e8254` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x100001c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e8258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100001c9, 8)` | Store value to memory address |
| 10 | `0x3e8258` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e8258` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e8258` | **CAST** | `(unique, 0x100001c9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e825c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e825c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e825c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e8264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3e8264` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e8264` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e8264` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e8264` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e8274` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 22 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3e8278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 55 | `0x3e8278` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3e8278` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3e8280` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e8284` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8)` | Integer addition |
| 59 | `0x3e8288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xfffffffffffffec...` | Store value to memory address |
| 60 | `0x3e8288` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 61 | `0x3e8290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (stack, 0xfffffffffffffec...` | Store value to memory address |
| 62 | `0x3e8290` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3e8290` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 64 | `0x3e8298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 65 | `0x3e8298` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e8298` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 67 | `0x3e82a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 68 | `0x3e82a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e82a0` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 70 | `0x3e82a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 71 | `0x3e82a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3e82a8` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x3e82b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 74 | `0x3e82b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e82b0` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x3e82b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 77 | `0x3e82b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3e82b8` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 79 | `0x3e82c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 80 | `0x3e82c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e82c0` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x3e82c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 83 | `0x3e82c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3e82c8` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x3e82d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 86 | `0x3e82d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e82d0` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x3e82d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 89 | `0x3e82d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e82d8` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x3e82e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 92 | `0x3e82e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3e82e0` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 94 | `0x3e82e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 95 | `0x3e82e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3e82e8` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 97 | `0x3e82f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 98 | `0x3e82f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3e82f0` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x3e82f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 101 | `0x3e82f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3e82f8` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 103 | `0x3e8300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 104 | `0x3e8300` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3e8300` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 106 | `0x3e8308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 107 | `0x3e8308` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3e8308` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 109 | `0x3e8310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 110 | `0x3e8310` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3e8310` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 112 | `0x3e8318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 113 | `0x3e8318` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3e8318` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 115 | `0x3e8320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 116 | `0x3e8320` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3e8320` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x3e8328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 119 | `0x3e8328` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3e8328` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 121 | `0x3e8330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 122 | `0x3e8330` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3e8330` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 124 | `0x3e8338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 125 | `0x3e8338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e8338` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 127 | `0x3e8340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 128 | `0x3e8340` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e8340` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 130 | `0x3e8348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 131 | `0x3e8348` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3e8348` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 133 | `0x3e8350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 134 | `0x3e8350` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3e8350` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 136 | `0x3e8358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 137 | `0x3e8358` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e8358` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 139 | `0x3e8360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 140 | `0x3e8360` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e8360` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 142 | `0x3e8368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 143 | `0x3e8368` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3e8368` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 145 | `0x3e8370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 146 | `0x3e8370` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3e8370` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 148 | `0x3e8378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 149 | `0x3e8378` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3e8378` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 151 | `0x3e8380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 152 | `0x3e8380` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x7c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e8380` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 154 | `0x3e8384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 155 | `0x3e8384` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3e8384` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3e839c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 158 | `0x3e839c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 399 | 399 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 178 | 399 | 221 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 400 | 400 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 183 | 400 | 217 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 397 | 397 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 168 | 397 | 229 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 398 | 398 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 173 | 398 | 225 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 403 | 403 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 198 | 403 | 205 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 404 | 404 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 203 | 404 | 201 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 401 | 401 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 188 | 401 | 213 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 402 | 402 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 193 | 402 | 209 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 407 | 407 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 218 | 407 | 189 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 408 | 408 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 223 | 408 | 185 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 405 | 405 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 208 | 405 | 197 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 406 | 406 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 213 | 406 | 193 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 411 | 411 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 238 | 411 | 173 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 412 | 412 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 243 | 412 | 169 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 409 | 409 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 228 | 409 | 181 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 410 | 410 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 233 | 410 | 177 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 413 | 413 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 248 | 413 | 165 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 414 | 414 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 253 | 414 | 161 |
| bandPtr | (register, 0x4000, 8) | ? | — | 73 | 73 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 73 | 467 | 394 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 383 | 383 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 98 | 383 | 285 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 384 | 384 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 103 | 384 | 281 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 387 | 387 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 118 | 387 | 269 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 388 | 388 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 123 | 388 | 265 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 385 | 385 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 108 | 385 | 277 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 386 | 386 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 113 | 386 | 273 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 391 | 391 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 138 | 391 | 253 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 392 | 392 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 143 | 392 | 249 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 46 | 93 | 47 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 389 | 389 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 128 | 389 | 261 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 390 | 390 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 133 | 390 | 257 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 86 | 479 | 393 |
| puVar3 | (register, 0x40b8, 8) | ? | — | 40 | 86 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 395 | 395 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 158 | 395 | 237 |
| iVar1 | (register, 0x4000, 4) | ? | — | 73 | 301 | 228 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 396 | 396 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 163 | 396 | 233 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 393 | 393 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 148 | 393 | 245 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 394 | 394 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 153 | 394 | 241 |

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
| block_0 | BlockNode | B0 | 0x3e8228 | — |
| stmt_0 | StmtNode | assignment | 0x3e8228 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e8250 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e8250 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e8250 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e8254 | 4 |
| expr_9 | ExprNode | (unique, 0x100001c1, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e8254 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e8254 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e8254 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e8254 | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x100001c1, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e8258 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e8258 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e8258 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e8258 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c9, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e825c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e825c | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e825c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e8264 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e8264 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e8264 | 18 |
| expr_37 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e8264 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e8264 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3e8274 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3e8274 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e8274 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e8274 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e8274 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e8274 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e8274 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e8274 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e8274 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e8274 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e8274 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e8274 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e8274 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e8274 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e8274 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e8274 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e8274 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e8274 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e8274 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e8274 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e8274 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e8274 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e8274 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e8274 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e8274 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e8274 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x49, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e8274 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e8274 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e8274 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x49, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e8274 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e8274 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x49, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e8274 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e8274 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x49, 4) | — | — |
| stmt_108 | StmtNode | store | 0x3e8278 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e8278 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e8278 | 56 |
| expr_113 | ExprNode | (unique, 0x10000071, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e8280 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x3e8284 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x80, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3e8288 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xfffffffffffffec0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e8288 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3e8290 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (stack, 0xfffffffffffffec8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e8290 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e8290 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3e8298 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (stack, 0xfffffffffffffed0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e8298 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e8298 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3e82a0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (stack, 0xfffffffffffffed8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e82a0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e82a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e82a8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (stack, 0xfffffffffffffee0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e82a8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e82a8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3e82b0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (stack, 0xfffffffffffffee8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e82b0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e82b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3e82b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (stack, 0xfffffffffffffef0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e82b8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e82b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000201, 8) (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3e82c0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (stack, 0xfffffffffffffef8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e82c0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e82c0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000209, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3e82c8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (stack, 0xffffffffffffff00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e82c8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e82c8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000211, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3e82d0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (stack, 0xffffffffffffff08, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e82d0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e82d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000219, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3e82d8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (stack, 0xffffffffffffff10, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e82d8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e82d8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000221, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3e82e0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (stack, 0xffffffffffffff18, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e82e0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e82e0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000229, 8) (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3e82e8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (stack, 0xffffffffffffff20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e82e8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e82e8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000231, 8) (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3e82f0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e82f0 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e82f0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000239, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e82f8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e82f8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e82f8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000241, 8) (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3e8300 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e8300 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e8300 | 105 |
| expr_211 | ExprNode | (unique, 0x10000249, 8) (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3e8308 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e8308 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e8308 | 108 |
| expr_217 | ExprNode | (unique, 0x10000251, 8) (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3e8310 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e8310 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x44, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e8310 | 111 |
| expr_223 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3e8318 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e8318 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e8318 | 114 |
| expr_229 | ExprNode | (unique, 0x10000261, 8) (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3e8320 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e8320 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e8320 | 117 |
| expr_235 | ExprNode | (unique, 0x10000269, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3e8328 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e8328 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e8328 | 120 |
| expr_241 | ExprNode | (unique, 0x10000271, 8) (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3e8330 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e8330 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x54, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e8330 | 123 |
| expr_247 | ExprNode | (unique, 0x10000279, 8) (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3e8338 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e8338 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e8338 | 126 |
| expr_253 | ExprNode | (unique, 0x10000281, 8) (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3e8340 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e8340 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x5c, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e8340 | 129 |
| expr_259 | ExprNode | (unique, 0x10000289, 8) (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3e8348 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e8348 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e8348 | 132 |
| expr_265 | ExprNode | (unique, 0x10000291, 8) (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3e8350 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e8350 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x64, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e8350 | 135 |
| expr_271 | ExprNode | (unique, 0x10000299, 8) (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3e8358 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e8358 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e8358 | 138 |
| expr_277 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3e8360 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e8360 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e8360 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a9, 8) (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3e8368 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e8368 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e8368 | 144 |
| expr_289 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3e8370 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e8370 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x74, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e8370 | 147 |
| expr_295 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3e8378 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e8378 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e8378 | 150 |
| expr_301 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3e8380 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e8380 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x7c, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e8380 | 153 |
| expr_307 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3e8384 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e8384 | 155 |
| expr_311 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e8384 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | return | 0x3e839c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e839c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e8228 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 1 | 0x3e8250 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x3e8250 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e8250 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e8254 | (unique, 0x100001c1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c1, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e8254 | (register, 0x40a8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e8254 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e8254 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e8254 | (unique, 0x4d100, 4) = subpiece((unique, 0x100001c1, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x100001c1, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e8258 | *((unique, 0x10000041, 8)) = (unique, 0x100001c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100001c9, 8) | exact |
| 10 | 0x3e8258 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e8258 | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e8258 | (unique, 0x100001c9, 8) = cast((register, 0x8, 8)) | (unique, 0x100001c9, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e825c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e825c | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e825c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e8264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3e8264 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e8264 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e8264 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3e8264 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3e8274 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 22 | 0x3e8274 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x49, 4) | inferred |
| 23 | 0x3e8274 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x49, 4) | inferred |
| 24 | 0x3e8274 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x49, 4) | inferred |
| 25 | 0x3e8274 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x49, 4) | inferred |
| 26 | 0x3e8274 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x49, 4) | inferred |
| 27 | 0x3e8274 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x49, 4) | inferred |
| 28 | 0x3e8274 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x49, 4) | inferred |
| 29 | 0x3e8274 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x49, 4) | inferred |
| 30 | 0x3e8274 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x49, 4) | inferred |
| 31 | 0x3e8274 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x49, 4) | inferred |
| 32 | 0x3e8274 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x49, 4) | inferred |
| 33 | 0x3e8274 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x49, 4) | inferred |
| 34 | 0x3e8274 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x49, 4) | inferred |
| 35 | 0x3e8274 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x49, 4) | inferred |
| 36 | 0x3e8274 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x49, 4) | inferred |
| 37 | 0x3e8274 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x49, 4) | inferred |
| 38 | 0x3e8274 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x49, 4) | inferred |
| 39 | 0x3e8274 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | inferred |
| 40 | 0x3e8274 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x49, 4) | inferred |
| 41 | 0x3e8274 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x49, 4) | inferred |
| 42 | 0x3e8274 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x49, 4) | inferred |
| 43 | 0x3e8274 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x49, 4) | inferred |
| 44 | 0x3e8274 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x49, 4) | inferred |
| 45 | 0x3e8274 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x49, 4) | inferred |
| 46 | 0x3e8274 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x49, 4) | inferred |
| 47 | 0x3e8274 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x49, 4) | inferred |
| 48 | 0x3e8274 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x49, 4) | inferred |
| 49 | 0x3e8274 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x49, 4) | inferred |
| 50 | 0x3e8274 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | inferred |
| 51 | 0x3e8274 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x49, 4) | inferred |
| 52 | 0x3e8274 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x49, 4) | inferred |
| 53 | 0x3e8274 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x49, 4) | inferred |
| 54 | 0x3e8278 | *((unique, 0x10000071, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b8, 8) | exact |
| 55 | 0x3e8278 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 56 | 0x3e8278 | (unique, 0x10000071, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3e8280 | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e8284 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x80, 8) | exact |
| 59 | 0x3e8288 | *((unique, 0x100001d1, 8)) = (stack, 0xfffffffffffffec0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xfffffffffffff... | exact |
| 60 | 0x3e8288 | (unique, 0x100001d1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001d1, 8) | (unique, 0x24100, 8) | inferred |
| 61 | 0x3e8290 | *((unique, 0x100001d9, 8)) = (stack, 0xfffffffffffffec8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (stack, 0xfffffffffffff... | exact |
| 62 | 0x3e8290 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3e8290 | (unique, 0x100001d9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d9, 8) | (unique, 0xc000, 8) | inferred |
| 64 | 0x3e8298 | *((unique, 0x100001e1, 8)) = (stack, 0xfffffffffffffed0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (stack, 0xfffffffffffff... | exact |
| 65 | 0x3e8298 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e8298 | (unique, 0x100001e1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc000, 8) | inferred |
| 67 | 0x3e82a0 | *((unique, 0x100001e9, 8)) = (stack, 0xfffffffffffffed8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (stack, 0xfffffffffffff... | exact |
| 68 | 0x3e82a0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e82a0 | (unique, 0x100001e9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e9, 8) | (unique, 0xc000, 8) | inferred |
| 70 | 0x3e82a8 | *((unique, 0x100001f1, 8)) = (stack, 0xfffffffffffffee0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (stack, 0xfffffffffffff... | exact |
| 71 | 0x3e82a8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3e82a8 | (unique, 0x100001f1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f1, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x3e82b0 | *((unique, 0x100001f9, 8)) = (stack, 0xfffffffffffffee8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (stack, 0xfffffffffffff... | exact |
| 74 | 0x3e82b0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e82b0 | (unique, 0x100001f9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f9, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x3e82b8 | *((unique, 0x10000201, 8)) = (stack, 0xfffffffffffffef0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (stack, 0xfffffffffffff... | exact |
| 77 | 0x3e82b8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3e82b8 | (unique, 0x10000201, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000201, 8) | (unique, 0xc000, 8) | inferred |
| 79 | 0x3e82c0 | *((unique, 0x10000209, 8)) = (stack, 0xfffffffffffffef8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x3e82c0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e82c0 | (unique, 0x10000209, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000209, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x3e82c8 | *((unique, 0x10000211, 8)) = (stack, 0xffffffffffffff00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (stack, 0xfffffffffffff... | exact |
| 83 | 0x3e82c8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3e82c8 | (unique, 0x10000211, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000211, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x3e82d0 | *((unique, 0x10000219, 8)) = (stack, 0xffffffffffffff08, 4) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (stack, 0xfffffffffffff... | exact |
| 86 | 0x3e82d0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3e82d0 | (unique, 0x10000219, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000219, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x3e82d8 | *((unique, 0x10000221, 8)) = (stack, 0xffffffffffffff10, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x3e82d8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3e82d8 | (unique, 0x10000221, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000221, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x3e82e0 | *((unique, 0x10000229, 8)) = (stack, 0xffffffffffffff18, 4) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (stack, 0xfffffffffffff... | exact |
| 92 | 0x3e82e0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3e82e0 | (unique, 0x10000229, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000229, 8) | (unique, 0xc000, 8) | inferred |
| 94 | 0x3e82e8 | *((unique, 0x10000231, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (stack, 0xfffffffffffff... | exact |
| 95 | 0x3e82e8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3e82e8 | (unique, 0x10000231, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000231, 8) | (unique, 0xc000, 8) | inferred |
| 97 | 0x3e82f0 | *((unique, 0x10000239, 8)) = (stack, 0xffffffffffffff28, 4) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (stack, 0xfffffffffffff... | exact |
| 98 | 0x3e82f0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3e82f0 | (unique, 0x10000239, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000239, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x3e82f8 | *((unique, 0x10000241, 8)) = (stack, 0xffffffffffffff30, 4) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xfffffffffffff... | exact |
| 101 | 0x3e82f8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3e82f8 | (unique, 0x10000241, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000241, 8) | (unique, 0xc000, 8) | inferred |
| 103 | 0x3e8300 | *((unique, 0x10000249, 8)) = (stack, 0xffffffffffffff38, 4) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (stack, 0xfffffffffffff... | exact |
| 104 | 0x3e8300 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3e8300 | (unique, 0x10000249, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000249, 8) | (unique, 0xc000, 8) | inferred |
| 106 | 0x3e8308 | *((unique, 0x10000251, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (stack, 0xfffffffffffff... | exact |
| 107 | 0x3e8308 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3e8308 | (unique, 0x10000251, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000251, 8) | (unique, 0xc000, 8) | inferred |
| 109 | 0x3e8310 | *((unique, 0x10000259, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (stack, 0xfffffffffffff... | exact |
| 110 | 0x3e8310 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x44, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x44, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3e8310 | (unique, 0x10000259, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000259, 8) | (unique, 0xc000, 8) | inferred |
| 112 | 0x3e8318 | *((unique, 0x10000261, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (stack, 0xfffffffffffff... | exact |
| 113 | 0x3e8318 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3e8318 | (unique, 0x10000261, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000261, 8) | (unique, 0xc000, 8) | inferred |
| 115 | 0x3e8320 | *((unique, 0x10000269, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (stack, 0xfffffffffffff... | exact |
| 116 | 0x3e8320 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3e8320 | (unique, 0x10000269, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000269, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x3e8328 | *((unique, 0x10000271, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (stack, 0xfffffffffffff... | exact |
| 119 | 0x3e8328 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3e8328 | (unique, 0x10000271, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000271, 8) | (unique, 0xc000, 8) | inferred |
| 121 | 0x3e8330 | *((unique, 0x10000279, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (stack, 0xfffffffffffff... | exact |
| 122 | 0x3e8330 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x54, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x54, 8), (const, 0x1, 8) | inferred |
| 123 | 0x3e8330 | (unique, 0x10000279, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000279, 8) | (unique, 0xc000, 8) | inferred |
| 124 | 0x3e8338 | *((unique, 0x10000281, 8)) = (stack, 0xffffffffffffff70, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (stack, 0xfffffffffffff... | exact |
| 125 | 0x3e8338 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3e8338 | (unique, 0x10000281, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000281, 8) | (unique, 0xc000, 8) | inferred |
| 127 | 0x3e8340 | *((unique, 0x10000289, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (stack, 0xfffffffffffff... | exact |
| 128 | 0x3e8340 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x5c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x5c, 8), (const, 0x1, 8) | inferred |
| 129 | 0x3e8340 | (unique, 0x10000289, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000289, 8) | (unique, 0xc000, 8) | inferred |
| 130 | 0x3e8348 | *((unique, 0x10000291, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (stack, 0xfffffffffffff... | exact |
| 131 | 0x3e8348 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3e8348 | (unique, 0x10000291, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000291, 8) | (unique, 0xc000, 8) | inferred |
| 133 | 0x3e8350 | *((unique, 0x10000299, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (stack, 0xfffffffffffff... | exact |
| 134 | 0x3e8350 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x64, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x64, 8), (const, 0x1, 8) | inferred |
| 135 | 0x3e8350 | (unique, 0x10000299, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000299, 8) | (unique, 0xc000, 8) | inferred |
| 136 | 0x3e8358 | *((unique, 0x100002a1, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (stack, 0xfffffffffffff... | exact |
| 137 | 0x3e8358 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3e8358 | (unique, 0x100002a1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a1, 8) | (unique, 0xc000, 8) | inferred |
| 139 | 0x3e8360 | *((unique, 0x100002a9, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (stack, 0xfffffffffffff... | exact |
| 140 | 0x3e8360 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8) | inferred |
| 141 | 0x3e8360 | (unique, 0x100002a9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a9, 8) | (unique, 0xc000, 8) | inferred |
| 142 | 0x3e8368 | *((unique, 0x100002b1, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (stack, 0xfffffffffffff... | exact |
| 143 | 0x3e8368 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3e8368 | (unique, 0x100002b1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b1, 8) | (unique, 0xc000, 8) | inferred |
| 145 | 0x3e8370 | *((unique, 0x100002b9, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (stack, 0xfffffffffffff... | exact |
| 146 | 0x3e8370 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x74, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x74, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3e8370 | (unique, 0x100002b9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b9, 8) | (unique, 0xc000, 8) | inferred |
| 148 | 0x3e8378 | *((unique, 0x100002c1, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (stack, 0xfffffffffffff... | exact |
| 149 | 0x3e8378 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3e8378 | (unique, 0x100002c1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c1, 8) | (unique, 0xc000, 8) | inferred |
| 151 | 0x3e8380 | *((unique, 0x100002c9, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xfffffffffffff... | exact |
| 152 | 0x3e8380 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x7c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x7c, 8), (const, 0x1, 8) | inferred |
| 153 | 0x3e8380 | (unique, 0x100002c9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c9, 8) | (unique, 0xc000, 8) | inferred |
| 154 | 0x3e8384 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 155 | 0x3e8384 | (unique, 0x10000171, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 156 | 0x3e8384 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (const, 0x10, 8) | inferred |
| 157 | 0x3e839c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 158 | 0x3e839c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x3e8228\n0x3e839c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e8228 | 0x3e839c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e8228\n0x3e839f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e8228 | 0x3e839f | 94 |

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
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x10000299, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_s32_mono["INT123_synth_1to1_s32_mono"]
    None_callee[""]
    INT123_synth_1to1_s32_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e8274` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf48` | — | — | INDIRECTION | No | Yes |
| `0x89c870` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
