# Function: `INT123_synth_1to1_8bit_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e4c18` |
| **Signature** | `int INT123_synth_1to1_8bit_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x3e4c18` .. `0x3e4daf` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f7d0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e4c18
 * Signature: int INT123_synth_1to1_8bit_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uchar | uchar
 * TYPE: long | long
 * TYPE: uchar[2] | uchar[2
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 */

/* synth_mono.h:21
   DWARF DIE: 1f7d0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_8bit_mono(double *bandPtr,mpg123_handle *fr)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uchar *puVar4;
  uchar local_88 [2];
  uchar local_86;
  uchar local_84;
  uchar local_82;
  uchar local_80;
  uchar local_7e;
  uchar local_7c;
  uchar local_7a;
  uchar local_78;
  uchar local_76;
  uchar local_74;
  uchar local_72;
  uchar local_70;
  uchar local_6e;
  uchar local_6c;
  uchar local_6a;
  uchar local_68;
  uchar local_66;
  uchar local_64;
  uchar local_62;
  uchar local_60;
  uchar local_5e;
  uchar local_5c;
  uchar local_5a;
  uchar local_58;
  uchar local_56;
  uchar local_54;
  uchar local_52;
  uchar local_50;
  uchar local_4e;
  uchar local_4c;
  uchar local_4a;
  long local_48;
  
                    /* Unresolved local var: uchar[64] samples_tmp@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uchar * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int pnt@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar4 = (fr->buffer).data;
  lVar3 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = local_88;
  (fr->buffer).fill = 0;
  iVar2 = (*(fr->synths).plain[0][1])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar4;
  puVar4 = puVar4 + lVar3;
  *puVar4 = local_88[0];
  puVar4[1] = local_86;
  puVar4[2] = local_84;
  puVar4[3] = local_82;
  puVar4[4] = local_80;
  puVar4[5] = local_7e;
  puVar4[6] = local_7c;
  puVar4[7] = local_7a;
  puVar4[8] = local_78;
  puVar4[9] = local_76;
  puVar4[10] = local_74;
  puVar4[0xb] = local_72;
  puVar4[0xc] = local_70;
  puVar4[0xd] = local_6e;
  puVar4[0xe] = local_6c;
  puVar4[0xf] = local_6a;
  puVar4[0x10] = local_68;
  puVar4[0x11] = local_66;
  puVar4[0x12] = local_64;
  puVar4[0x13] = local_62;
  puVar4[0x14] = local_60;
  puVar4[0x15] = local_5e;
  puVar4[0x16] = local_5c;
  puVar4[0x17] = local_5a;
  puVar4[0x18] = local_58;
  puVar4[0x19] = local_56;
  puVar4[0x1a] = local_54;
  puVar4[0x1b] = local_52;
  puVar4[0x1c] = local_50;
  puVar4[0x1d] = local_4e;
  puVar4[0x1e] = local_4c;
  puVar4[0x1f] = local_4a;
  (fr->buffer).fill = lVar3 + 0x20;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e4c30` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3e4c34` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3e4c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3e4c34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 4 | `0x3e4c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e4c4c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 6 | `0x3e4c4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e4c4c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e4c50` | **LOAD** | `(unique, 0x100000e3, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3e4c50` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3e4c50` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e4c50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e4c50` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x100000e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3e4c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 14 | `0x3e4c54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e4c54` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e4c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3e4c58` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e4c58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e4c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3e4c60` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e4c60` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3e4c60` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3e4c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3e4c70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 25 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3e4c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 59 | `0x3e4c74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3e4c74` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3e4c7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e4c80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 63 | `0x3e4c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff78, 1)` | Store value to memory address |
| 64 | `0x3e4c8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e4c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7a, 1)` | Store value to memory address |
| 66 | `0x3e4c94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3e4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7c, 1)` | Store value to memory address |
| 68 | `0x3e4c9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7e, 1)` | Store value to memory address |
| 70 | `0x3e4ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3e4ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff80, 1)` | Store value to memory address |
| 72 | `0x3e4cac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e4cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff82, 1)` | Store value to memory address |
| 74 | `0x3e4cb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e4cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff84, 1)` | Store value to memory address |
| 76 | `0x3e4cbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e4cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff86, 1)` | Store value to memory address |
| 78 | `0x3e4cc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3e4cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff88, 1)` | Store value to memory address |
| 80 | `0x3e4ccc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e4ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8a, 1)` | Store value to memory address |
| 82 | `0x3e4cd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e4cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8c, 1)` | Store value to memory address |
| 84 | `0x3e4cdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3e4cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8e, 1)` | Store value to memory address |
| 86 | `0x3e4ce4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff90, 1)` | Store value to memory address |
| 88 | `0x3e4cec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e4cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff92, 1)` | Store value to memory address |
| 90 | `0x3e4cf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e4cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff94, 1)` | Store value to memory address |
| 92 | `0x3e4cfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3e4cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff96, 1)` | Store value to memory address |
| 94 | `0x3e4d04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3e4d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff98, 1)` | Store value to memory address |
| 96 | `0x3e4d0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e4d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1)` | Store value to memory address |
| 98 | `0x3e4d14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3e4d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1)` | Store value to memory address |
| 100 | `0x3e4d1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3e4d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1)` | Store value to memory address |
| 102 | `0x3e4d24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3e4d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1)` | Store value to memory address |
| 104 | `0x3e4d2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3e4d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1)` | Store value to memory address |
| 106 | `0x3e4d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3e4d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1)` | Store value to memory address |
| 108 | `0x3e4d3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3e4d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1)` | Store value to memory address |
| 110 | `0x3e4d44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3e4d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1)` | Store value to memory address |
| 112 | `0x3e4d4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e4d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1)` | Store value to memory address |
| 114 | `0x3e4d54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e4d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1)` | Store value to memory address |
| 116 | `0x3e4d5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3e4d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1)` | Store value to memory address |
| 118 | `0x3e4d64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3e4d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1)` | Store value to memory address |
| 120 | `0x3e4d6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3e4d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1)` | Store value to memory address |
| 122 | `0x3e4d74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3e4d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1)` | Store value to memory address |
| 124 | `0x3e4d7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e4d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1)` | Store value to memory address |
| 126 | `0x3e4d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 127 | `0x3e4d80` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3e4d80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3e4d84` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 130 | `0x3e4d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x3e4d84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 132 | `0x3e4d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 133 | `0x3e4d90` | **CBRANCH** | `` | `(ram, 0x3e4dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3e4da8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 135 | `0x3e4da8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 136 | `0x3e4dac` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 137 | `0x3e4dac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 138 | `0x3e4dac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 626 | 626 | 0 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 297 | 626 | 329 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 624 | 624 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 291 | 624 | 333 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 622 | 622 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 285 | 622 | 337 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 620 | 620 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 279 | 620 | 341 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 628 | 594 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 312 | 629 | 317 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 629 | 629 | 0 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 570 | 570 | 0 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 129 | 570 | 441 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 568 | 568 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 123 | 568 | 445 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 566 | 566 | 0 |
| local_86 | (stack, 0xffffffffffffff7a, 1) | ? | — | 117 | 566 | 449 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 564 | 564 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 111 | 564 | 453 |
| local_7a | (stack, 0xffffffffffffff86, 1) | ? | — | 578 | 578 | 0 |
| local_7a | (stack, 0xffffffffffffff86, 1) | ? | — | 153 | 578 | 425 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 576 | 576 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 147 | 576 | 429 |
| local_7e | (stack, 0xffffffffffffff82, 1) | ? | — | 574 | 574 | 0 |
| local_7e | (stack, 0xffffffffffffff82, 1) | ? | — | 141 | 574 | 433 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 572 | 572 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 135 | 572 | 437 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 586 | 586 | 0 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 177 | 586 | 409 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 584 | 584 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 171 | 584 | 413 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 582 | 582 | 0 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 165 | 582 | 417 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 580 | 580 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 159 | 580 | 421 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 594 | 594 | 0 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 201 | 594 | 393 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 592 | 592 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 195 | 592 | 397 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 590 | 590 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 189 | 590 | 401 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 588 | 588 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 183 | 588 | 405 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 602 | 602 | 0 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 225 | 602 | 377 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 600 | 600 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 219 | 600 | 381 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 598 | 598 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 213 | 598 | 385 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 596 | 596 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 207 | 596 | 389 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 610 | 610 | 0 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 249 | 610 | 361 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 608 | 608 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 243 | 608 | 365 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 606 | 606 | 0 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 237 | 606 | 369 |
| bandPtr | (register, 0x4000, 8) | ? | — | 85 | 85 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 604 | 604 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 231 | 604 | 373 |
| fr | (register, 0x4008, 8) | ? | — | 85 | 660 | 575 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 618 | 618 | 0 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 273 | 618 | 345 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 98 | 296 | 198 |
| puVar4 | (register, 0x40c0, 8) | ? | — | 52 | 98 | 46 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 58 | 105 | 47 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 616 | 616 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 267 | 616 | 349 |
| iVar2 | (register, 0x4000, 4) | ? | — | 85 | 412 | 327 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 614 | 614 | 0 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 261 | 614 | 353 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 33 | 361 | 328 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 612 | 612 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 255 | 612 | 357 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 74 | Edges: 155

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e4c18 | — |
| block_1 | BlockNode | B1 | 0x3e4dac | — |
| block_2 | BlockNode | B2 | 0x3e4d94 | — |
| stmt_0 | StmtNode | call | 0x3e4c30 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e4c34 | 1 |
| expr_3 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e4c34 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e4c34 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e4c44 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e4c4c | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e4c4c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e4c4c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3e4c50 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e3, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e4c50 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (unique, 0x4d100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e4c50 | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e4c50 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e4c50 | 12 |
| expr_25 | ExprNode | (unique, 0x4d100, 4) (unique, 0x100000e3, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3e4c54 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e4c54 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e4c54 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3e4c58 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e4c58 | 17 |
| expr_35 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e4c58 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3e4c60 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e4c60 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e4c60 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e4c60 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e4c60 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3e4c70 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x3e4c70 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e4c70 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e4c70 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e4c70 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e4c70 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e4c70 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e4c70 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e4c70 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e4c70 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e4c70 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x55, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e4c70 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e4c70 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e4c70 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e4c70 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e4c70 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e4c70 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e4c70 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e4c70 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e4c70 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e4c70 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e4c70 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e4c70 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e4c70 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e4c70 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e4c70 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e4c70 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e4c70 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e4c70 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e4c70 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e4c70 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e4c70 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e4c70 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e4c70 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x55, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3e4c74 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e4c74 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e4c74 | 60 |
| expr_121 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e4c7c | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x3e4c80 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3e4c84 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff78, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e4c8c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3e4c8c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7a, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e4c94 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3e4c94 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e4c9c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3e4c9c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7e, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e4ca4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3e4ca4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff80, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e4cac | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3e4cac | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff82, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e4cb4 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3e4cb4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff84, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e4cbc | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3e4cbc | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff86, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e4cc4 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3e4cc4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff88, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e4ccc | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3e4ccc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8a, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e4cd4 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3e4cd4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e4cdc | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3e4cdc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8e, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e4ce4 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3e4ce4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff90, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e4cec | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3e4cec | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff92, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e4cf4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3e4cf4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff94, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e4cfc | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3e4cfc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff96, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e4d04 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3e4d04 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e4d0c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3e4d0c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e4d14 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3e4d14 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e4d1c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3e4d1c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e4d24 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3e4d24 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e4d2c | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3e4d2c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e4d34 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3e4d34 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e4d3c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3e4d3c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e4d44 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3e4d44 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e4d4c | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3e4d4c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e4d54 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3e4d54 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e4d5c | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3e4d5c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e4d64 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3e4d64 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e4d6c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3e4d6c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e4d74 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3e4d74 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e4d7c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | store | 0x3e4d7c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3e4d80 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e4d80 | 127 |
| expr_255 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e4d80 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e4d84 | 129 |
| expr_259 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3e4d84 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e4d84 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e4d8c | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3e4d90 | 133 |
| expr_267 | ExprNode | None (ram, 0x3e4dac, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | return | 0x3e4da8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e4da8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | call | 0x3e4dac | 136 |
| expr_273 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_274 | StmtNode | return | 0x3e4dac | 137 |
| expr_275 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e4dac | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x161, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e4c30 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3e4c34 | (unique, 0x100000eb, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000eb, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x3e4c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3e4c34 | (unique, 0xc200, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8) | inferred |
| 4 | 0x3e4c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 5 | 0x3e4c4c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 6 | 0x3e4c4c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e4c4c | (unique, 0x1000003b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e4c50 | (unique, 0x100000e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e3, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3e4c50 | (register, 0x40b0, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40b0, 8) | (unique, 0x4d100, 4) | inferred |
| 10 | 0x3e4c50 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e4c50 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e4c50 | (unique, 0x4d100, 4) = subpiece((unique, 0x100000e3, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x100000e3, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3e4c54 | *((unique, 0x1000005b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8) | exact |
| 14 | 0x3e4c54 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e4c54 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e4c58 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 17 | 0x3e4c58 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 18 | 0x3e4c58 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3e4c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3e4c60 | (unique, 0x10000073, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 21 | 0x3e4c60 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3e4c60 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3e4c60 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3e4c70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 25 | 0x3e4c70 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x55, 4) | inferred |
| 26 | 0x3e4c70 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x55, 4) | inferred |
| 27 | 0x3e4c70 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x55, 4) | inferred |
| 28 | 0x3e4c70 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x55, 4) | inferred |
| 29 | 0x3e4c70 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x55, 4) | inferred |
| 30 | 0x3e4c70 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x55, 4) | inferred |
| 31 | 0x3e4c70 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x55, 4) | inferred |
| 32 | 0x3e4c70 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x55, 4) | inferred |
| 33 | 0x3e4c70 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x55, 4) | inferred |
| 34 | 0x3e4c70 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x55, 4) | inferred |
| 35 | 0x3e4c70 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x55, 4) | inferred |
| 36 | 0x3e4c70 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x55, 4) | inferred |
| 37 | 0x3e4c70 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x55, 4) | inferred |
| 38 | 0x3e4c70 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x55, 4) | inferred |
| 39 | 0x3e4c70 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x55, 4) | inferred |
| 40 | 0x3e4c70 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x55, 4) | inferred |
| 41 | 0x3e4c70 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x55, 4) | inferred |
| 42 | 0x3e4c70 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x55, 4) | inferred |
| 43 | 0x3e4c70 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x55, 4) | inferred |
| 44 | 0x3e4c70 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x55, 4) | inferred |
| 45 | 0x3e4c70 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x55, 4) | inferred |
| 46 | 0x3e4c70 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x55, 4) | inferred |
| 47 | 0x3e4c70 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x55, 4) | inferred |
| 48 | 0x3e4c70 | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0x55, 4) | inferred |
| 49 | 0x3e4c70 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x55, 4) | inferred |
| 50 | 0x3e4c70 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x55, 4) | inferred |
| 51 | 0x3e4c70 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x55, 4) | inferred |
| 52 | 0x3e4c70 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0x55, 4) | inferred |
| 53 | 0x3e4c70 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x55, 4) | inferred |
| 54 | 0x3e4c70 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x55, 4) | inferred |
| 55 | 0x3e4c70 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x55, 4) | inferred |
| 56 | 0x3e4c70 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x55, 4) | inferred |
| 57 | 0x3e4c70 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x55, 4) | inferred |
| 58 | 0x3e4c74 | *((unique, 0x1000008b, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40c0, 8) | exact |
| 59 | 0x3e4c74 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 60 | 0x3e4c74 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3e4c7c | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e4c80 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 63 | 0x3e4c84 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffff78, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff78... | exact |
| 64 | 0x3e4c8c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e4c8c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff7a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7a, 1) | exact |
| 66 | 0x3e4c94 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3e4c94 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff7c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7c, 1) | exact |
| 68 | 0x3e4c9c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e4c9c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff7e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7e, 1) | exact |
| 70 | 0x3e4ca4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3e4ca4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff80, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff80, 1) | exact |
| 72 | 0x3e4cac | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e4cac | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff82, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff82, 1) | exact |
| 74 | 0x3e4cb4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e4cb4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff84, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff84, 1) | exact |
| 76 | 0x3e4cbc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e4cbc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff86, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff86, 1) | exact |
| 78 | 0x3e4cc4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3e4cc4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff88, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff88, 1) | exact |
| 80 | 0x3e4ccc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e4ccc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff8a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8a, 1) | exact |
| 82 | 0x3e4cd4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3e4cd4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff8c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8c, 1) | exact |
| 84 | 0x3e4cdc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3e4cdc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff8e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8e, 1) | exact |
| 86 | 0x3e4ce4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3e4ce4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff90, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff90, 1) | exact |
| 88 | 0x3e4cec | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3e4cec | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff92, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff92, 1) | exact |
| 90 | 0x3e4cf4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3e4cf4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff94, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff94, 1) | exact |
| 92 | 0x3e4cfc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3e4cfc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff96, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff96, 1) | exact |
| 94 | 0x3e4d04 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3e4d04 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff98, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff98, 1) | exact |
| 96 | 0x3e4d0c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3e4d0c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1) | exact |
| 98 | 0x3e4d14 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3e4d14 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1) | exact |
| 100 | 0x3e4d1c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3e4d1c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1) | exact |
| 102 | 0x3e4d24 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3e4d24 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1) | exact |
| 104 | 0x3e4d2c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3e4d2c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1) | exact |
| 106 | 0x3e4d34 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3e4d34 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1) | exact |
| 108 | 0x3e4d3c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3e4d3c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1) | exact |
| 110 | 0x3e4d44 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3e4d44 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1) | exact |
| 112 | 0x3e4d4c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3e4d4c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffaa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | exact |
| 114 | 0x3e4d54 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3e4d54 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffac, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | exact |
| 116 | 0x3e4d5c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3e4d5c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffae, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | exact |
| 118 | 0x3e4d64 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3e4d64 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1) | exact |
| 120 | 0x3e4d6c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 121 | 0x3e4d6c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1) | exact |
| 122 | 0x3e4d74 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 123 | 0x3e4d74 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1) | exact |
| 124 | 0x3e4d7c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3e4d7c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1) | exact |
| 126 | 0x3e4d80 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 127 | 0x3e4d80 | (unique, 0x10000093, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 128 | 0x3e4d80 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (const, 0x10, 8) | inferred |
| 129 | 0x3e4d84 | (unique, 0x100000f3, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000f3, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 130 | 0x3e4d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x3e4d84 | (unique, 0xc200, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8) | inferred |
| 132 | 0x3e4d8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 133 | 0x3e4d90 | if ((register, 0x108, 1)) goto (ram, 0x3e4dac, 1) |  | (ram, 0x3e4dac, 1), (register, 0x108, 1) | inferred |
| 134 | 0x3e4da8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 135 | 0x3e4da8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 136 | 0x3e4dac | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 137 | 0x3e4dac | return  |  | (const, 0x1, 4) | inferred |
| 138 | 0x3e4dac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x161, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -134 | local_86 | undefined1 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined1 | local | 0 | 0 | 0 |
| -130 | local_82 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -126 | local_7e | undefined1 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1 | local | 0 | 0 | 0 |
| -122 | local_7a | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined1 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -94 | local_5e | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined1 | local | 0 | 0 | 0 |
| -90 | local_5a | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -86 | local_56 | undefined1 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -82 | local_52 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined1 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -74 | local_4a | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3e4c18\n0x3e4d90"]
    BB1["Block 1\n0x3e4dac\n0x3e4dac"]
    BB2["Block 2\n0x3e4d94\n0x3e4da8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e4c18 | 0x3e4d90 | 0 | 2 |
| 1 | 0x3e4dac | 0x3e4dac | 1 | 0 |
| 2 | 0x3e4d94 | 0x3e4da8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3e4c18\n0x3e4d93"]
    BB1["Block 1\n0x3e4d94\n0x3e4dab"]
    BB2["Block 2\n0x3e4dac\n0x3e4daf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e4c18 | 0x3e4d93 | 95 |
| 1 | 0x3e4d94 | 0x3e4dab | 6 |
| 2 | 0x3e4dac | 0x3e4daf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_8bit_mono["INT123_synth_1to1_8bit_mono"]
    None_callee[""]
    INT123_synth_1to1_8bit_mono -->|"call"| None_callee
    None_callee[""]
    INT123_synth_1to1_8bit_mono --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    INT123_synth_1to1_8bit_mono -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3e4c30` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e4c70` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3e4dac` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be88` | — | — | INDIRECTION | No | Yes |
| `0x89c4e0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
