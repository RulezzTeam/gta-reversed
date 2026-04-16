# Function: `INT123_synth_2to1_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e384c` |
| **Signature** | `int INT123_synth_2to1_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3e384c` .. `0x3e3943` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f7a21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e384c
 * Signature: int INT123_synth_2to1_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined2 | undefined2
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: int | int
 */

/* synth_mono.h:21
   DWARF DIE: 1f7a21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_2to1_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  uchar *puVar2;
  long lVar3;
  undefined2[2] local_80 [2];
  ushort local_7c;
  ushort local_78;
  ushort local_74;
  ushort local_70;
  ushort local_6c;
  ushort local_68;
  ushort local_64;
  ushort local_60;
  ushort local_5c;
  ushort local_58;
  ushort local_54;
  ushort local_50;
  ushort local_4c;
  ushort local_48;
  ushort local_44;
  
                    /* Unresolved local var: short[32] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: short * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar2 = (fr->buffer).data;
  lVar3 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_80;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[1][0])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar2;
  puVar2 = puVar2 + lVar3;
  *(undefined2 *)puVar2 = local_80[0];
  *(undefined2 *)(puVar2 + 2) = local_7c;
  *(undefined2 *)(puVar2 + 4) = local_78;
  *(undefined2 *)(puVar2 + 6) = local_74;
  *(undefined2 *)(puVar2 + 8) = local_70;
  *(undefined2 *)(puVar2 + 10) = local_6c;
  *(undefined2 *)(puVar2 + 0xc) = local_68;
  *(undefined2 *)(puVar2 + 0xe) = local_64;
  *(undefined2 *)(puVar2 + 0x10) = local_60;
  *(undefined2 *)(puVar2 + 0x12) = local_5c;
  *(undefined2 *)(puVar2 + 0x14) = local_58;
  *(undefined2 *)(puVar2 + 0x16) = local_54;
  *(undefined2 *)(puVar2 + 0x18) = local_50;
  *(undefined2 *)(puVar2 + 0x1a) = local_4c;
  *(undefined2 *)(puVar2 + 0x1c) = local_48;
  *(undefined2 *)(puVar2 + 0x1e) = local_44;
  (fr->buffer).fill = lVar3 + 0x20;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e384c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e3874` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x3e3874` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e3874` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e3878` | **LOAD** | `(unique, 0x10000139, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e3878` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e3878` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e3878` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e3878` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x10000139, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e387c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000141, 8)` | Store value to memory address |
| 10 | `0x3e387c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e387c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e387c` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e3880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e3880` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e3880` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e3888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 17 | `0x3e3888` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e3888` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e3888` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e3888` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e3898` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 22 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e3898` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e389c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 39 | `0x3e389c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3e389c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3e38a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e38a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 43 | `0x3e38ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 44 | `0x3e38ac` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 45 | `0x3e38b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 46 | `0x3e38b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3e38b4` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x3e38bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 49 | `0x3e38bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e38bc` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 51 | `0x3e38c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 52 | `0x3e38c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e38c4` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 54 | `0x3e38cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 55 | `0x3e38cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3e38cc` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 57 | `0x3e38d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 58 | `0x3e38d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3e38d4` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 60 | `0x3e38dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 61 | `0x3e38dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e38dc` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x3e38e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 64 | `0x3e38e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e38e4` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 66 | `0x3e38ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 67 | `0x3e38ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3e38ec` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 69 | `0x3e38f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 70 | `0x3e38f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3e38f4` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 72 | `0x3e38fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 73 | `0x3e38fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3e38fc` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 75 | `0x3e3904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 76 | `0x3e3904` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e3904` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 78 | `0x3e390c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 79 | `0x3e390c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3e390c` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 81 | `0x3e3914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 82 | `0x3e3914` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e3914` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x3e391c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 85 | `0x3e391c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3e391c` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 87 | `0x3e3924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 88 | `0x3e3924` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e3924` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 90 | `0x3e3928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 91 | `0x3e3928` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3e3928` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e3940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x3e3940` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| bandPtr | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 69 | 379 | 310 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 329 | 329 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 107 | 329 | 222 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 330 | 330 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 113 | 330 | 217 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 327 | 327 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 95 | 327 | 232 |
| local_7c | (stack, 0xffffffffffffff84, 2) | ? | — | 328 | 328 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 2) | ? | — | 101 | 328 | 227 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 333 | 333 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 131 | 333 | 202 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 82 | 389 | 307 |
| puVar2 | (register, 0x40b0, 8) | ? | — | 36 | 82 | 46 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 42 | 89 | 47 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 334 | 334 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 137 | 334 | 197 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 331 | 331 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 119 | 331 | 212 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 245 | 176 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 332 | 332 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 125 | 332 | 207 |
| local_58 | (stack, 0xffffffffffffffa8, 2) | ? | — | 337 | 337 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 2) | ? | — | 155 | 337 | 182 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 338 | 338 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 161 | 338 | 177 |
| local_60 | (stack, 0xffffffffffffffa0, 2) | ? | — | 335 | 335 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 2) | ? | — | 143 | 335 | 192 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 336 | 336 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 149 | 336 | 187 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 341 | 341 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 179 | 341 | 162 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 342 | 342 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 185 | 342 | 157 |
| local_50 | (stack, 0xffffffffffffffb0, 2) | ? | — | 339 | 339 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 2) | ? | — | 167 | 339 | 172 |
| local_4c | (stack, 0xffffffffffffffb4, 2) | ? | — | 340 | 340 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 2) | ? | — | 173 | 340 | 167 |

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

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e384c | — |
| stmt_0 | StmtNode | assignment | 0x3e384c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e3874 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e3874 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e3874 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e3878 | 4 |
| expr_9 | ExprNode | (unique, 0x10000139, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e3878 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e3878 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e3878 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e3878 | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x10000139, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e387c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000141, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e387c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e387c | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e387c | 12 |
| expr_25 | ExprNode | (unique, 0x10000141, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e3880 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e3880 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e3880 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e3888 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e3888 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e3888 | 18 |
| expr_37 | ExprNode | (unique, 0x10000069, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e3888 | 19 |
| expr_39 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e3888 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3e3898 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3e3898 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e3898 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff84, 2) (stack, 0xffffffffffffff84, 2), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e3898 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e3898 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e3898 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e3898 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e3898 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e3898 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e3898 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e3898 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa4, 2), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e3898 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 2) (stack, 0xffffffffffffffa8, 2), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e3898 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e3898 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e3898 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e3898 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e3898 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3e389c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e389c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e389c | 40 |
| expr_81 | ExprNode | (unique, 0x10000079, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e38a4 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x3e38a8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3e38ac | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (stack, 0xffffffffffffff80, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e38ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000149, 8) (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3e38b4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (stack, 0xffffffffffffff84, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e38b4 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e38b4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000151, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3e38bc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xffffffffffffff88, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e38bc | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e38bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000159, 8) (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3e38c4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xffffffffffffff8c, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e38c4 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e38c4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000161, 8) (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3e38cc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xffffffffffffff90, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e38cc | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e38cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000169, 8) (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3e38d4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xffffffffffffff94, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e38d4 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e38d4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000171, 8) (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3e38dc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xffffffffffffff98, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e38dc | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e38dc | 62 |
| expr_125 | ExprNode | (unique, 0x10000179, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3e38e4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e38e4 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e38e4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000181, 8) (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3e38ec | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xffffffffffffffa0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e38ec | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e38ec | 68 |
| expr_137 | ExprNode | (unique, 0x10000189, 8) (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3e38f4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xffffffffffffffa4, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e38f4 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e38f4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000191, 8) (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3e38fc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xffffffffffffffa8, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e38fc | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e38fc | 74 |
| expr_149 | ExprNode | (unique, 0x10000199, 8) (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3e3904 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e3904 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e3904 | 77 |
| expr_155 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3e390c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xffffffffffffffb0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e390c | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e390c | 80 |
| expr_161 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3e3914 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffffb4, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e3914 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e3914 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3e391c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffffb8, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e391c | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e391c | 86 |
| expr_173 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3e3924 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e3924 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e3924 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3e3928 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e3928 | 91 |
| expr_183 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e3928 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f9, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | return | 0x3e3940 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e3940 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e384c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x3e3874 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x3e3874 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e3874 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e3878 | (unique, 0x10000139, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000139, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e3878 | (register, 0x40b8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40b8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e3878 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e3878 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e3878 | (unique, 0x4d100, 4) = subpiece((unique, 0x10000139, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x10000139, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e387c | *((unique, 0x10000041, 8)) = (unique, 0x10000141, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000141, 8) | exact |
| 10 | 0x3e387c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e387c | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e387c | (unique, 0x10000141, 8) = cast((register, 0x8, 8)) | (unique, 0x10000141, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e3880 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e3880 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e3880 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e3888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 17 | 0x3e3888 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e3888 | (unique, 0x10000069, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e3888 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3e3888 | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3e3898 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 22 | 0x3e3898 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x45, 4) | inferred |
| 23 | 0x3e3898 | (stack, 0xffffffffffffff84, 2) = indirect((stack, 0xffffffffffffff84, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff84, 2) | (stack, 0xffffffffffffff84, 2), (const, 0x45, 4) | inferred |
| 24 | 0x3e3898 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x45, 4) | inferred |
| 25 | 0x3e3898 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x45, 4) | inferred |
| 26 | 0x3e3898 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x45, 4) | inferred |
| 27 | 0x3e3898 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x45, 4) | inferred |
| 28 | 0x3e3898 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x45, 4) | inferred |
| 29 | 0x3e3898 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x45, 4) | inferred |
| 30 | 0x3e3898 | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x45, 4) | inferred |
| 31 | 0x3e3898 | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x45, 4) | inferred |
| 32 | 0x3e3898 | (stack, 0xffffffffffffffa8, 2) = indirect((stack, 0xffffffffffffffa8, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 2) | (stack, 0xffffffffffffffa8, 2), (const, 0x45, 4) | inferred |
| 33 | 0x3e3898 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x45, 4) | inferred |
| 34 | 0x3e3898 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x45, 4) | inferred |
| 35 | 0x3e3898 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x45, 4) | inferred |
| 36 | 0x3e3898 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x45, 4) | inferred |
| 37 | 0x3e3898 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x45, 4) | inferred |
| 38 | 0x3e389c | *((unique, 0x10000079, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40b0, 8) | exact |
| 39 | 0x3e389c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 40 | 0x3e389c | (unique, 0x10000079, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3e38a4 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e38a8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 43 | 0x3e38ac | *((unique, 0x10000149, 8)) = (stack, 0xffffffffffffff80, 2) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (stack, 0xfffffffffffff... | exact |
| 44 | 0x3e38ac | (unique, 0x10000149, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000149, 8) | (unique, 0x24100, 8) | inferred |
| 45 | 0x3e38b4 | *((unique, 0x10000151, 8)) = (stack, 0xffffffffffffff84, 2) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (stack, 0xfffffffffffff... | exact |
| 46 | 0x3e38b4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3e38b4 | (unique, 0x10000151, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000151, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x3e38bc | *((unique, 0x10000159, 8)) = (stack, 0xffffffffffffff88, 2) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xfffffffffffff... | exact |
| 49 | 0x3e38bc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e38bc | (unique, 0x10000159, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000159, 8) | (unique, 0xbe00, 8) | inferred |
| 51 | 0x3e38c4 | *((unique, 0x10000161, 8)) = (stack, 0xffffffffffffff8c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (stack, 0xfffffffffffff... | exact |
| 52 | 0x3e38c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3e38c4 | (unique, 0x10000161, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000161, 8) | (unique, 0xbe00, 8) | inferred |
| 54 | 0x3e38cc | *((unique, 0x10000169, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xfffffffffffff... | exact |
| 55 | 0x3e38cc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3e38cc | (unique, 0x10000169, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000169, 8) | (unique, 0xbe00, 8) | inferred |
| 57 | 0x3e38d4 | *((unique, 0x10000171, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (stack, 0xfffffffffffff... | exact |
| 58 | 0x3e38d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3e38d4 | (unique, 0x10000171, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000171, 8) | (unique, 0xbe00, 8) | inferred |
| 60 | 0x3e38dc | *((unique, 0x10000179, 8)) = (stack, 0xffffffffffffff98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (stack, 0xfffffffffffff... | exact |
| 61 | 0x3e38dc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e38dc | (unique, 0x10000179, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000179, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x3e38e4 | *((unique, 0x10000181, 8)) = (stack, 0xffffffffffffff9c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (stack, 0xfffffffffffff... | exact |
| 64 | 0x3e38e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e38e4 | (unique, 0x10000181, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000181, 8) | (unique, 0xbe00, 8) | inferred |
| 66 | 0x3e38ec | *((unique, 0x10000189, 8)) = (stack, 0xffffffffffffffa0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (stack, 0xfffffffffffff... | exact |
| 67 | 0x3e38ec | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3e38ec | (unique, 0x10000189, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000189, 8) | (unique, 0xbe00, 8) | inferred |
| 69 | 0x3e38f4 | *((unique, 0x10000191, 8)) = (stack, 0xffffffffffffffa4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (stack, 0xfffffffffffff... | exact |
| 70 | 0x3e38f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3e38f4 | (unique, 0x10000191, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000191, 8) | (unique, 0xbe00, 8) | inferred |
| 72 | 0x3e38fc | *((unique, 0x10000199, 8)) = (stack, 0xffffffffffffffa8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (stack, 0xfffffffffffff... | exact |
| 73 | 0x3e38fc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3e38fc | (unique, 0x10000199, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000199, 8) | (unique, 0xbe00, 8) | inferred |
| 75 | 0x3e3904 | *((unique, 0x100001a1, 8)) = (stack, 0xffffffffffffffac, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (stack, 0xfffffffffffff... | exact |
| 76 | 0x3e3904 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e3904 | (unique, 0x100001a1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001a1, 8) | (unique, 0xbe00, 8) | inferred |
| 78 | 0x3e390c | *((unique, 0x100001a9, 8)) = (stack, 0xffffffffffffffb0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (stack, 0xfffffffffffff... | exact |
| 79 | 0x3e390c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3e390c | (unique, 0x100001a9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001a9, 8) | (unique, 0xbe00, 8) | inferred |
| 81 | 0x3e3914 | *((unique, 0x100001b1, 8)) = (stack, 0xffffffffffffffb4, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xfffffffffffff... | exact |
| 82 | 0x3e3914 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3e3914 | (unique, 0x100001b1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b1, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x3e391c | *((unique, 0x100001b9, 8)) = (stack, 0xffffffffffffffb8, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xfffffffffffff... | exact |
| 85 | 0x3e391c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3e391c | (unique, 0x100001b9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b9, 8) | (unique, 0xbe00, 8) | inferred |
| 87 | 0x3e3924 | *((unique, 0x100001c1, 8)) = (stack, 0xffffffffffffffbc, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xfffffffffffff... | exact |
| 88 | 0x3e3924 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3e3924 | (unique, 0x100001c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001c1, 8) | (unique, 0xbe00, 8) | inferred |
| 90 | 0x3e3928 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 91 | 0x3e3928 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 92 | 0x3e3928 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f9, 8), (const, 0x10, 8) | inferred |
| 93 | 0x3e3940 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x3e3940 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined2 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined2 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined2 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined2 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined2 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined2 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined2 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined2 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined2 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined2 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e384c\n0x3e3940"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e384c | 0x3e3940 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e384c\n0x3e3943"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e384c | 0x3e3943 | 62 |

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
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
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
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_2to1_mono["INT123_synth_2to1_mono"]
    None_callee[""]
    INT123_synth_2to1_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e3898` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be40` | — | — | INDIRECTION | No | Yes |
| `0x89c388` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
