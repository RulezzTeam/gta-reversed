# Function: `INT123_synth_1to1_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e30cc` |
| **Signature** | `int INT123_synth_1to1_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x3e30cc` .. `0x3e3243` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f792f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e30cc
 * Signature: int INT123_synth_1to1_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: undefined2 | undefined2
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uchar * | uchar
 */

/* synth_mono.h:21
   DWARF DIE: 1f792f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  long lVar2;
  uchar *puVar3;
  undefined2[2] local_c0 [2];
  ushort local_bc;
  ushort local_b8;
  ushort local_b4;
  ushort local_b0;
  ushort local_ac;
  ushort local_a8;
  ushort local_a4;
  ushort local_a0;
  ushort local_9c;
  ushort local_98;
  ushort local_94;
  ushort local_90;
  ushort local_8c;
  ushort local_88;
  ushort local_84;
  ushort local_80;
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
  
                    /* Unresolved local var: short[64] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: short * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar3 = (fr->buffer).data;
  lVar2 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_c0;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[0][0])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar3;
  puVar3 = puVar3 + lVar2;
  *(undefined2 *)puVar3 = local_c0[0];
  *(undefined2 *)(puVar3 + 2) = local_bc;
  *(undefined2 *)(puVar3 + 4) = local_b8;
  *(undefined2 *)(puVar3 + 6) = local_b4;
  *(undefined2 *)(puVar3 + 8) = local_b0;
  *(undefined2 *)(puVar3 + 10) = local_ac;
  *(undefined2 *)(puVar3 + 0xc) = local_a8;
  *(undefined2 *)(puVar3 + 0xe) = local_a4;
  *(undefined2 *)(puVar3 + 0x10) = local_a0;
  *(undefined2 *)(puVar3 + 0x12) = local_9c;
  *(undefined2 *)(puVar3 + 0x14) = local_98;
  *(undefined2 *)(puVar3 + 0x16) = local_94;
  *(undefined2 *)(puVar3 + 0x18) = local_90;
  *(undefined2 *)(puVar3 + 0x1a) = local_8c;
  *(undefined2 *)(puVar3 + 0x1c) = local_88;
  *(undefined2 *)(puVar3 + 0x1e) = local_84;
  *(undefined2 *)(puVar3 + 0x20) = local_80;
  *(undefined2 *)(puVar3 + 0x22) = local_7c;
  *(undefined2 *)(puVar3 + 0x24) = local_78;
  *(undefined2 *)(puVar3 + 0x26) = local_74;
  *(undefined2 *)(puVar3 + 0x28) = local_70;
  *(undefined2 *)(puVar3 + 0x2a) = local_6c;
  *(undefined2 *)(puVar3 + 0x2c) = local_68;
  *(undefined2 *)(puVar3 + 0x2e) = local_64;
  *(undefined2 *)(puVar3 + 0x30) = local_60;
  *(undefined2 *)(puVar3 + 0x32) = local_5c;
  *(undefined2 *)(puVar3 + 0x34) = local_58;
  *(undefined2 *)(puVar3 + 0x36) = local_54;
  *(undefined2 *)(puVar3 + 0x38) = local_50;
  *(undefined2 *)(puVar3 + 0x3a) = local_4c;
  *(undefined2 *)(puVar3 + 0x3c) = local_48;
  *(undefined2 *)(puVar3 + 0x3e) = local_44;
  (fr->buffer).fill = lVar2 + 0x40;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e30cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e30f4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x3e30f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e30f4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e30f8` | **LOAD** | `(unique, 0x100001a1, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e30f8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e30f8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e30f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e30f8` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x100001a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e30fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100001a9, 8)` | Store value to memory address |
| 10 | `0x3e30fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e30fc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e30fc` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e3100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e3100` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e3100` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e3108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 17 | `0x3e3108` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e3108` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e3108` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e3118` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 21 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3e3118` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3e311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 54 | `0x3e311c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3e311c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3e3124` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e3128` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Integer addition |
| 58 | `0x3e312c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 59 | `0x3e312c` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 60 | `0x3e3134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 61 | `0x3e3134` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e3134` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x3e313c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 64 | `0x3e313c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e313c` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 66 | `0x3e3144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 67 | `0x3e3144` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3e3144` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 69 | `0x3e314c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 70 | `0x3e314c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3e314c` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 72 | `0x3e3154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 73 | `0x3e3154` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3e3154` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 75 | `0x3e315c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 76 | `0x3e315c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e315c` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 78 | `0x3e3164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 79 | `0x3e3164` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3e3164` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 81 | `0x3e316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 82 | `0x3e316c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e316c` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x3e3174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 85 | `0x3e3174` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3e3174` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 87 | `0x3e317c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 88 | `0x3e317c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e317c` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 90 | `0x3e3184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 91 | `0x3e3184` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3e3184` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 93 | `0x3e318c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 94 | `0x3e318c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3e318c` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 96 | `0x3e3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 97 | `0x3e3194` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3e3194` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 99 | `0x3e319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 100 | `0x3e319c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3e319c` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 102 | `0x3e31a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 103 | `0x3e31a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3e31a4` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 105 | `0x3e31ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 106 | `0x3e31ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3e31ac` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 108 | `0x3e31b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 109 | `0x3e31b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3e31b4` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 111 | `0x3e31bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 112 | `0x3e31bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e31bc` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 114 | `0x3e31c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 115 | `0x3e31c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e31c4` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 117 | `0x3e31cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 118 | `0x3e31cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3e31cc` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 120 | `0x3e31d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 121 | `0x3e31d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3e31d4` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 123 | `0x3e31dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 124 | `0x3e31dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e31dc` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 126 | `0x3e31e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 127 | `0x3e31e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3e31e4` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 129 | `0x3e31ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 130 | `0x3e31ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3e31ec` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 132 | `0x3e31f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 133 | `0x3e31f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3e31f4` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 135 | `0x3e31fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 136 | `0x3e31fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e31fc` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 138 | `0x3e3204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 139 | `0x3e3204` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3e3204` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 141 | `0x3e320c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 142 | `0x3e320c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3e320c` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 144 | `0x3e3214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 145 | `0x3e3214` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e3214` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 147 | `0x3e321c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 148 | `0x3e321c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3e321c` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 150 | `0x3e3224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 151 | `0x3e3224` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3e3224` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 153 | `0x3e3228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 154 | `0x3e3228` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3e3228` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3e3240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 157 | `0x3e3240` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 503 | 503 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 95 | 503 | 408 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 506 | 506 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 113 | 506 | 393 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 507 | 507 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 119 | 507 | 388 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 504 | 504 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 101 | 504 | 403 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 505 | 505 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 107 | 505 | 398 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 510 | 510 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 137 | 510 | 373 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 511 | 511 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 143 | 511 | 368 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 508 | 508 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 125 | 508 | 383 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 509 | 509 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 131 | 509 | 378 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 514 | 514 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 161 | 514 | 353 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 515 | 515 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 167 | 515 | 348 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 512 | 512 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 149 | 512 | 363 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 513 | 513 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 155 | 513 | 358 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 518 | 518 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 185 | 518 | 333 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 519 | 519 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 191 | 519 | 328 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 516 | 516 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 173 | 516 | 343 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 517 | 517 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 179 | 517 | 338 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 522 | 522 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 209 | 522 | 313 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 523 | 523 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 215 | 523 | 308 |
| local_7c | (stack, 0xffffffffffffff84, 2) | ? | — | 520 | 520 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 2) | ? | — | 197 | 520 | 323 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 521 | 521 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 203 | 521 | 318 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 526 | 526 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 233 | 526 | 293 |
| local_60 | (stack, 0xffffffffffffffa0, 2) | ? | — | 527 | 527 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 2) | ? | — | 239 | 527 | 288 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 524 | 524 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 221 | 524 | 303 |
| bandPtr | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 525 | 525 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 227 | 525 | 298 |
| fr | (register, 0x4008, 8) | ? | — | 69 | 586 | 517 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 530 | 530 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 257 | 530 | 273 |
| local_50 | (stack, 0xffffffffffffffb0, 2) | ? | — | 531 | 531 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 2) | ? | — | 263 | 531 | 268 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 528 | 528 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 245 | 528 | 283 |
| local_58 | (stack, 0xffffffffffffffa8, 2) | ? | — | 529 | 529 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 2) | ? | — | 251 | 529 | 278 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 534 | 534 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 281 | 534 | 253 |
| local_4c | (stack, 0xffffffffffffffb4, 2) | ? | — | 532 | 532 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 2) | ? | — | 269 | 532 | 263 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 533 | 533 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 275 | 533 | 258 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 357 | 288 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 42 | 89 | 47 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 82 | 594 | 512 |
| puVar3 | (register, 0x40b8, 8) | ? | — | 36 | 82 | 46 |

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

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e30cc | — |
| stmt_0 | StmtNode | assignment | 0x3e30cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e30f4 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e30f4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e30f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e30f8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001a1, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e30f8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e30f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e30f8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e30f8 | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x100001a1, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e30fc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e30fc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e30fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e30fc | 12 |
| expr_25 | ExprNode | (unique, 0x100001a9, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e3100 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e3100 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e3100 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e3108 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e3108 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e3108 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e3108 | 19 |
| expr_39 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3e3118 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x3e3118 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e3118 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e3118 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff48, 2) (stack, 0xffffffffffffff48, 2), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e3118 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff4c, 2) (stack, 0xffffffffffffff4c, 2), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e3118 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 2) (stack, 0xffffffffffffff50, 2), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e3118 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff54, 2) (stack, 0xffffffffffffff54, 2), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e3118 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff58, 2) (stack, 0xffffffffffffff58, 2), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e3118 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e3118 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e3118 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e3118 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 2) (stack, 0xffffffffffffff68, 2), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e3118 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e3118 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e3118 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e3118 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e3118 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e3118 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e3118 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff84, 2) (stack, 0xffffffffffffff84, 2), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e3118 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e3118 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e3118 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e3118 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e3118 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e3118 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e3118 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e3118 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa4, 2), (const, 0x45, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e3118 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 2) (stack, 0xffffffffffffffa8, 2), (const, 0x45, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e3118 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x45, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e3118 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x45, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e3118 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x45, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e3118 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x45, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e3118 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x45, 4) | — | — |
| stmt_106 | StmtNode | store | 0x3e311c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e311c | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e311c | 55 |
| expr_111 | ExprNode | (unique, 0x10000071, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e3124 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x3e3128 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3e312c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xffffffffffffff40, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e312c | 59 |
| expr_119 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3e3134 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xffffffffffffff44, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e3134 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e3134 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3e313c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xffffffffffffff48, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e313c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e313c | 65 |
| expr_131 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3e3144 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffff4c, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e3144 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e3144 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3e314c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xffffffffffffff50, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e314c | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e314c | 71 |
| expr_143 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3e3154 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (stack, 0xffffffffffffff54, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e3154 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e3154 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3e315c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (stack, 0xffffffffffffff58, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e315c | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e315c | 77 |
| expr_155 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3e3164 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (stack, 0xffffffffffffff5c, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e3164 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e3164 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3e316c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (stack, 0xffffffffffffff60, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e316c | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e316c | 83 |
| expr_167 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3e3174 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (stack, 0xffffffffffffff64, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e3174 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e3174 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3e317c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (stack, 0xffffffffffffff68, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e317c | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e317c | 89 |
| expr_179 | ExprNode | (unique, 0x10000201, 8) (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3e3184 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e3184 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e3184 | 92 |
| expr_185 | ExprNode | (unique, 0x10000209, 8) (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3e318c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (stack, 0xffffffffffffff70, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e318c | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e318c | 95 |
| expr_191 | ExprNode | (unique, 0x10000211, 8) (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3e3194 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (stack, 0xffffffffffffff74, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e3194 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e3194 | 98 |
| expr_197 | ExprNode | (unique, 0x10000219, 8) (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3e319c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (stack, 0xffffffffffffff78, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e319c | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e319c | 101 |
| expr_203 | ExprNode | (unique, 0x10000221, 8) (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | store | 0x3e31a4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e31a4 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e31a4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000229, 8) (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3e31ac | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (stack, 0xffffffffffffff80, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e31ac | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e31ac | 107 |
| expr_215 | ExprNode | (unique, 0x10000231, 8) (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3e31b4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (stack, 0xffffffffffffff84, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e31b4 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e31b4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000239, 8) (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3e31bc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xffffffffffffff88, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e31bc | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e31bc | 113 |
| expr_227 | ExprNode | (unique, 0x10000241, 8) (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3e31c4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (stack, 0xffffffffffffff8c, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e31c4 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e31c4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000249, 8) (unique, 0xbe00, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3e31cc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (stack, 0xffffffffffffff90, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e31cc | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e31cc | 119 |
| expr_239 | ExprNode | (unique, 0x10000251, 8) (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3e31d4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (stack, 0xffffffffffffff94, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e31d4 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2a, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e31d4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000259, 8) (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3e31dc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (stack, 0xffffffffffffff98, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e31dc | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e31dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000261, 8) (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3e31e4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e31e4 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2e, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e31e4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000269, 8) (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3e31ec | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (stack, 0xffffffffffffffa0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e31ec | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e31ec | 131 |
| expr_263 | ExprNode | (unique, 0x10000271, 8) (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3e31f4 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (stack, 0xffffffffffffffa4, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e31f4 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e31f4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000279, 8) (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3e31fc | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (stack, 0xffffffffffffffa8, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e31fc | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e31fc | 137 |
| expr_275 | ExprNode | (unique, 0x10000281, 8) (unique, 0xbe00, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3e3204 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e3204 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e3204 | 140 |
| expr_281 | ExprNode | (unique, 0x10000289, 8) (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3e320c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (stack, 0xffffffffffffffb0, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e320c | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e320c | 143 |
| expr_287 | ExprNode | (unique, 0x10000291, 8) (unique, 0xbe00, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3e3214 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (stack, 0xffffffffffffffb4, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e3214 | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3a, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e3214 | 146 |
| expr_293 | ExprNode | (unique, 0x10000299, 8) (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | store | 0x3e321c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (stack, 0xffffffffffffffb8, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e321c | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e321c | 149 |
| expr_299 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3e3224 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e3224 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3e, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e3224 | 152 |
| expr_305 | ExprNode | (unique, 0x100002a9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3e3228 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e3228 | 154 |
| expr_309 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e3228 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | return | 0x3e3240 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e3240 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e30cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x3e30f4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x3e30f4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e30f4 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e30f8 | (unique, 0x100001a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a1, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e30f8 | (register, 0x40a8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e30f8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e30f8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e30f8 | (unique, 0x4d100, 4) = subpiece((unique, 0x100001a1, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x100001a1, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e30fc | *((unique, 0x10000041, 8)) = (unique, 0x100001a9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100001a9, 8) | exact |
| 10 | 0x3e30fc | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e30fc | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e30fc | (unique, 0x100001a9, 8) = cast((register, 0x8, 8)) | (unique, 0x100001a9, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e3100 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e3100 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e3100 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e3108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 17 | 0x3e3108 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e3108 | (unique, 0x10000061, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e3108 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3e3118 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 21 | 0x3e3118 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x45, 4) | inferred |
| 22 | 0x3e3118 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x45, 4) | inferred |
| 23 | 0x3e3118 | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0x45, 4) | inferred |
| 24 | 0x3e3118 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x45, 4) | inferred |
| 25 | 0x3e3118 | (stack, 0xffffffffffffff50, 2) = indirect((stack, 0xffffffffffffff50, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff50, 2) | (stack, 0xffffffffffffff50, 2), (const, 0x45, 4) | inferred |
| 26 | 0x3e3118 | (stack, 0xffffffffffffff54, 2) = indirect((stack, 0xffffffffffffff54, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff54, 2) | (stack, 0xffffffffffffff54, 2), (const, 0x45, 4) | inferred |
| 27 | 0x3e3118 | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x45, 4) | inferred |
| 28 | 0x3e3118 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x45, 4) | inferred |
| 29 | 0x3e3118 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x45, 4) | inferred |
| 30 | 0x3e3118 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x45, 4) | inferred |
| 31 | 0x3e3118 | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0x45, 4) | inferred |
| 32 | 0x3e3118 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x45, 4) | inferred |
| 33 | 0x3e3118 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x45, 4) | inferred |
| 34 | 0x3e3118 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x45, 4) | inferred |
| 35 | 0x3e3118 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x45, 4) | inferred |
| 36 | 0x3e3118 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x45, 4) | inferred |
| 37 | 0x3e3118 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x45, 4) | inferred |
| 38 | 0x3e3118 | (stack, 0xffffffffffffff84, 2) = indirect((stack, 0xffffffffffffff84, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff84, 2) | (stack, 0xffffffffffffff84, 2), (const, 0x45, 4) | inferred |
| 39 | 0x3e3118 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x45, 4) | inferred |
| 40 | 0x3e3118 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x45, 4) | inferred |
| 41 | 0x3e3118 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x45, 4) | inferred |
| 42 | 0x3e3118 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x45, 4) | inferred |
| 43 | 0x3e3118 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x45, 4) | inferred |
| 44 | 0x3e3118 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x45, 4) | inferred |
| 45 | 0x3e3118 | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x45, 4) | inferred |
| 46 | 0x3e3118 | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x45, 4) | inferred |
| 47 | 0x3e3118 | (stack, 0xffffffffffffffa8, 2) = indirect((stack, 0xffffffffffffffa8, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 2) | (stack, 0xffffffffffffffa8, 2), (const, 0x45, 4) | inferred |
| 48 | 0x3e3118 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x45, 4) | inferred |
| 49 | 0x3e3118 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x45, 4) | inferred |
| 50 | 0x3e3118 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x45, 4) | inferred |
| 51 | 0x3e3118 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x45, 4) | inferred |
| 52 | 0x3e3118 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x45, 4) | inferred |
| 53 | 0x3e311c | *((unique, 0x10000071, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b8, 8) | exact |
| 54 | 0x3e311c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 55 | 0x3e311c | (unique, 0x10000071, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3e3124 | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e3128 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | exact |
| 58 | 0x3e312c | *((unique, 0x100001b1, 8)) = (stack, 0xffffffffffffff40, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (stack, 0xfffffffffffff... | exact |
| 59 | 0x3e312c | (unique, 0x100001b1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001b1, 8) | (unique, 0x24100, 8) | inferred |
| 60 | 0x3e3134 | *((unique, 0x100001b9, 8)) = (stack, 0xffffffffffffff44, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (stack, 0xfffffffffffff... | exact |
| 61 | 0x3e3134 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e3134 | (unique, 0x100001b9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b9, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x3e313c | *((unique, 0x100001c1, 8)) = (stack, 0xffffffffffffff48, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (stack, 0xfffffffffffff... | exact |
| 64 | 0x3e313c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e313c | (unique, 0x100001c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001c1, 8) | (unique, 0xbe00, 8) | inferred |
| 66 | 0x3e3144 | *((unique, 0x100001c9, 8)) = (stack, 0xffffffffffffff4c, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xfffffffffffff... | exact |
| 67 | 0x3e3144 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3e3144 | (unique, 0x100001c9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001c9, 8) | (unique, 0xbe00, 8) | inferred |
| 69 | 0x3e314c | *((unique, 0x100001d1, 8)) = (stack, 0xffffffffffffff50, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (stack, 0xfffffffffffff... | exact |
| 70 | 0x3e314c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3e314c | (unique, 0x100001d1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d1, 8) | (unique, 0xbe00, 8) | inferred |
| 72 | 0x3e3154 | *((unique, 0x100001d9, 8)) = (stack, 0xffffffffffffff54, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (stack, 0xfffffffffffff... | exact |
| 73 | 0x3e3154 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3e3154 | (unique, 0x100001d9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d9, 8) | (unique, 0xbe00, 8) | inferred |
| 75 | 0x3e315c | *((unique, 0x100001e1, 8)) = (stack, 0xffffffffffffff58, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (stack, 0xfffffffffffff... | exact |
| 76 | 0x3e315c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e315c | (unique, 0x100001e1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001e1, 8) | (unique, 0xbe00, 8) | inferred |
| 78 | 0x3e3164 | *((unique, 0x100001e9, 8)) = (stack, 0xffffffffffffff5c, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (stack, 0xfffffffffffff... | exact |
| 79 | 0x3e3164 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3e3164 | (unique, 0x100001e9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001e9, 8) | (unique, 0xbe00, 8) | inferred |
| 81 | 0x3e316c | *((unique, 0x100001f1, 8)) = (stack, 0xffffffffffffff60, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (stack, 0xfffffffffffff... | exact |
| 82 | 0x3e316c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3e316c | (unique, 0x100001f1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001f1, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x3e3174 | *((unique, 0x100001f9, 8)) = (stack, 0xffffffffffffff64, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (stack, 0xfffffffffffff... | exact |
| 85 | 0x3e3174 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3e3174 | (unique, 0x100001f9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001f9, 8) | (unique, 0xbe00, 8) | inferred |
| 87 | 0x3e317c | *((unique, 0x10000201, 8)) = (stack, 0xffffffffffffff68, 2) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (stack, 0xfffffffffffff... | exact |
| 88 | 0x3e317c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3e317c | (unique, 0x10000201, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000201, 8) | (unique, 0xbe00, 8) | inferred |
| 90 | 0x3e3184 | *((unique, 0x10000209, 8)) = (stack, 0xffffffffffffff6c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (stack, 0xfffffffffffff... | exact |
| 91 | 0x3e3184 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3e3184 | (unique, 0x10000209, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000209, 8) | (unique, 0xbe00, 8) | inferred |
| 93 | 0x3e318c | *((unique, 0x10000211, 8)) = (stack, 0xffffffffffffff70, 2) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (stack, 0xfffffffffffff... | exact |
| 94 | 0x3e318c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3e318c | (unique, 0x10000211, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000211, 8) | (unique, 0xbe00, 8) | inferred |
| 96 | 0x3e3194 | *((unique, 0x10000219, 8)) = (stack, 0xffffffffffffff74, 2) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (stack, 0xfffffffffffff... | exact |
| 97 | 0x3e3194 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3e3194 | (unique, 0x10000219, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000219, 8) | (unique, 0xbe00, 8) | inferred |
| 99 | 0x3e319c | *((unique, 0x10000221, 8)) = (stack, 0xffffffffffffff78, 2) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (stack, 0xfffffffffffff... | exact |
| 100 | 0x3e319c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3e319c | (unique, 0x10000221, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000221, 8) | (unique, 0xbe00, 8) | inferred |
| 102 | 0x3e31a4 | *((unique, 0x10000229, 8)) = (stack, 0xffffffffffffff7c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (stack, 0xfffffffffffff... | exact |
| 103 | 0x3e31a4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3e31a4 | (unique, 0x10000229, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000229, 8) | (unique, 0xbe00, 8) | inferred |
| 105 | 0x3e31ac | *((unique, 0x10000231, 8)) = (stack, 0xffffffffffffff80, 2) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (stack, 0xfffffffffffff... | exact |
| 106 | 0x3e31ac | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3e31ac | (unique, 0x10000231, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000231, 8) | (unique, 0xbe00, 8) | inferred |
| 108 | 0x3e31b4 | *((unique, 0x10000239, 8)) = (stack, 0xffffffffffffff84, 2) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (stack, 0xfffffffffffff... | exact |
| 109 | 0x3e31b4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3e31b4 | (unique, 0x10000239, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000239, 8) | (unique, 0xbe00, 8) | inferred |
| 111 | 0x3e31bc | *((unique, 0x10000241, 8)) = (stack, 0xffffffffffffff88, 2) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xfffffffffffff... | exact |
| 112 | 0x3e31bc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3e31bc | (unique, 0x10000241, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000241, 8) | (unique, 0xbe00, 8) | inferred |
| 114 | 0x3e31c4 | *((unique, 0x10000249, 8)) = (stack, 0xffffffffffffff8c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (stack, 0xfffffffffffff... | exact |
| 115 | 0x3e31c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3e31c4 | (unique, 0x10000249, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000249, 8) | (unique, 0xbe00, 8) | inferred |
| 117 | 0x3e31cc | *((unique, 0x10000251, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (stack, 0xfffffffffffff... | exact |
| 118 | 0x3e31cc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3e31cc | (unique, 0x10000251, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000251, 8) | (unique, 0xbe00, 8) | inferred |
| 120 | 0x3e31d4 | *((unique, 0x10000259, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (stack, 0xfffffffffffff... | exact |
| 121 | 0x3e31d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3e31d4 | (unique, 0x10000259, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000259, 8) | (unique, 0xbe00, 8) | inferred |
| 123 | 0x3e31dc | *((unique, 0x10000261, 8)) = (stack, 0xffffffffffffff98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (stack, 0xfffffffffffff... | exact |
| 124 | 0x3e31dc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3e31dc | (unique, 0x10000261, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000261, 8) | (unique, 0xbe00, 8) | inferred |
| 126 | 0x3e31e4 | *((unique, 0x10000269, 8)) = (stack, 0xffffffffffffff9c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (stack, 0xfffffffffffff... | exact |
| 127 | 0x3e31e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2e, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3e31e4 | (unique, 0x10000269, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000269, 8) | (unique, 0xbe00, 8) | inferred |
| 129 | 0x3e31ec | *((unique, 0x10000271, 8)) = (stack, 0xffffffffffffffa0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (stack, 0xfffffffffffff... | exact |
| 130 | 0x3e31ec | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 131 | 0x3e31ec | (unique, 0x10000271, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000271, 8) | (unique, 0xbe00, 8) | inferred |
| 132 | 0x3e31f4 | *((unique, 0x10000279, 8)) = (stack, 0xffffffffffffffa4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (stack, 0xfffffffffffff... | exact |
| 133 | 0x3e31f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3e31f4 | (unique, 0x10000279, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000279, 8) | (unique, 0xbe00, 8) | inferred |
| 135 | 0x3e31fc | *((unique, 0x10000281, 8)) = (stack, 0xffffffffffffffa8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (stack, 0xfffffffffffff... | exact |
| 136 | 0x3e31fc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 137 | 0x3e31fc | (unique, 0x10000281, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000281, 8) | (unique, 0xbe00, 8) | inferred |
| 138 | 0x3e3204 | *((unique, 0x10000289, 8)) = (stack, 0xffffffffffffffac, 2) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (stack, 0xfffffffffffff... | exact |
| 139 | 0x3e3204 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3e3204 | (unique, 0x10000289, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000289, 8) | (unique, 0xbe00, 8) | inferred |
| 141 | 0x3e320c | *((unique, 0x10000291, 8)) = (stack, 0xffffffffffffffb0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (stack, 0xfffffffffffff... | exact |
| 142 | 0x3e320c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 143 | 0x3e320c | (unique, 0x10000291, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000291, 8) | (unique, 0xbe00, 8) | inferred |
| 144 | 0x3e3214 | *((unique, 0x10000299, 8)) = (stack, 0xffffffffffffffb4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (stack, 0xfffffffffffff... | exact |
| 145 | 0x3e3214 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3a, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3e3214 | (unique, 0x10000299, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000299, 8) | (unique, 0xbe00, 8) | inferred |
| 147 | 0x3e321c | *((unique, 0x100002a1, 8)) = (stack, 0xffffffffffffffb8, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (stack, 0xfffffffffffff... | exact |
| 148 | 0x3e321c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 149 | 0x3e321c | (unique, 0x100002a1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a1, 8) | (unique, 0xbe00, 8) | inferred |
| 150 | 0x3e3224 | *((unique, 0x100002a9, 8)) = (stack, 0xffffffffffffffbc, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (stack, 0xfffffffffffff... | exact |
| 151 | 0x3e3224 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3e, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3e3224 | (unique, 0x100002a9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a9, 8) | (unique, 0xbe00, 8) | inferred |
| 153 | 0x3e3228 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 154 | 0x3e3228 | (unique, 0x10000171, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 155 | 0x3e3228 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (const, 0x10, 8) | inferred |
| 156 | 0x3e3240 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 157 | 0x3e3240 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined2 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined2 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined2 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined2 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined2 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined2 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined2 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined2 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined2 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined2 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined2 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined2 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined2 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined2 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x3e30cc\n0x3e3240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e30cc | 0x3e3240 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e30cc\n0x3e3243"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e30cc | 0x3e3243 | 94 |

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
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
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

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_mono["INT123_synth_1to1_mono"]
    None_callee[""]
    INT123_synth_1to1_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e3118` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be28` | — | — | INDIRECTION | No | Yes |
| `0x89c318` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
