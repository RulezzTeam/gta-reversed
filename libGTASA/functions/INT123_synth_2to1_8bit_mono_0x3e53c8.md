# Function: `INT123_synth_2to1_8bit_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e53c8` |
| **Signature** | `int INT123_synth_2to1_8bit_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x3e53c8` .. `0x3e54df` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f7dfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e53c8
 * Signature: int INT123_synth_2to1_8bit_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar | uchar
 * TYPE: long | long
 * TYPE: uchar[2] | uchar[2
 * TYPE: int | int
 * TYPE: double * | double
 */

/* synth_mono.h:21
   DWARF DIE: 1f7dfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_2to1_8bit_mono(double *bandPtr,mpg123_handle *fr)

{
  long lVar1;
  int iVar2;
  uchar *puVar3;
  long lVar4;
  uchar local_68 [2];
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
  
                    /* Unresolved local var: uchar[32] samples_tmp@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uchar * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int pnt@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar3 = (fr->buffer).data;
  lVar4 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = local_68;
  (fr->buffer).fill = 0;
  iVar2 = (*(fr->synths).plain[1][1])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar3;
  puVar3 = puVar3 + lVar4;
  *puVar3 = local_68[0];
  puVar3[1] = local_66;
  puVar3[2] = local_64;
  puVar3[3] = local_62;
  puVar3[4] = local_60;
  puVar3[5] = local_5e;
  puVar3[6] = local_5c;
  puVar3[7] = local_5a;
  puVar3[8] = local_58;
  puVar3[9] = local_56;
  puVar3[10] = local_54;
  puVar3[0xb] = local_52;
  puVar3[0xc] = local_50;
  puVar3[0xd] = local_4e;
  puVar3[0xe] = local_4c;
  puVar3[0xf] = local_4a;
  (fr->buffer).fill = lVar4 + 0x10;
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
| 0 | `0x3e53e0` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3e53e4` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3e53e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3e53e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 4 | `0x3e53f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e53fc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 6 | `0x3e53fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e53fc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e5400` | **LOAD** | `(unique, 0x100000eb, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3e5400` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3e5400` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e5400` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e5400` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x100000eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3e5404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 14 | `0x3e5404` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e5404` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e5408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3e5408` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e5408` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e5410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3e5410` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e5410` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3e5410` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e5410` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e5410` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3e5420` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 26 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3e5424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 44 | `0x3e5424` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3e5424` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e542c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3e5430` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 48 | `0x3e5434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff98, 1)` | Store value to memory address |
| 49 | `0x3e543c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1)` | Store value to memory address |
| 51 | `0x3e5444` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3e5444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1)` | Store value to memory address |
| 53 | `0x3e544c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1)` | Store value to memory address |
| 55 | `0x3e5454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3e5454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1)` | Store value to memory address |
| 57 | `0x3e545c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1)` | Store value to memory address |
| 59 | `0x3e5464` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3e5464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1)` | Store value to memory address |
| 61 | `0x3e546c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e546c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1)` | Store value to memory address |
| 63 | `0x3e5474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e5474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1)` | Store value to memory address |
| 65 | `0x3e547c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e547c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1)` | Store value to memory address |
| 67 | `0x3e5484` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3e5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1)` | Store value to memory address |
| 69 | `0x3e548c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3e548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1)` | Store value to memory address |
| 71 | `0x3e5494` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3e5494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1)` | Store value to memory address |
| 73 | `0x3e549c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3e549c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1)` | Store value to memory address |
| 75 | `0x3e54a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3e54a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1)` | Store value to memory address |
| 77 | `0x3e54ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3e54ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1)` | Store value to memory address |
| 79 | `0x3e54b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 80 | `0x3e54b0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3e54b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3e54b4` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 83 | `0x3e54b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3e54b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 85 | `0x3e54bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 86 | `0x3e54c0` | **CBRANCH** | `` | `(ram, 0x3e54dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3e54d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x3e54d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 89 | `0x3e54dc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 90 | `0x3e54dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 91 | `0x3e54dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| fr | (register, 0x4008, 8) | ? | — | 84 | 451 | 367 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 409 | 409 | 0 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 176 | 409 | 233 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 407 | 407 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 170 | 407 | 237 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 405 | 405 | 0 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 164 | 405 | 241 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 403 | 403 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 158 | 403 | 245 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 417 | 417 | 0 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 200 | 417 | 217 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 415 | 415 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 194 | 415 | 221 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 413 | 413 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 188 | 413 | 225 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 411 | 411 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 182 | 411 | 229 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 419 | 385 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 215 | 420 | 205 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 420 | 420 | 0 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 393 | 393 | 0 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 128 | 393 | 265 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 391 | 391 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 122 | 391 | 269 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 389 | 389 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 116 | 389 | 273 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 387 | 387 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 110 | 387 | 277 |
| iVar2 | (register, 0x4000, 4) | ? | — | 84 | 299 | 215 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 401 | 401 | 0 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 152 | 401 | 249 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 33 | 264 | 231 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 399 | 399 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 146 | 399 | 253 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 57 | 104 | 47 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 397 | 397 | 0 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 140 | 397 | 257 |
| bandPtr | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 395 | 395 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 134 | 395 | 261 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 97 | 199 | 102 |
| puVar3 | (register, 0x40b8, 8) | ? | — | 51 | 97 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| bandPtr | double * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 42 | Edges: 91

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e53c8 | — |
| block_1 | BlockNode | B1 | 0x3e54dc | — |
| block_2 | BlockNode | B2 | 0x3e54c4 | — |
| stmt_0 | StmtNode | call | 0x3e53e0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e53e4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e53e4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e53e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e53f4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e53fc | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e53fc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e53fc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3e5400 | 8 |
| expr_17 | ExprNode | (unique, 0x100000eb, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e5400 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x4d100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e5400 | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e5400 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e5400 | 12 |
| expr_25 | ExprNode | (unique, 0x4d100, 4) (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3e5404 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e5404 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e5404 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3e5408 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e5408 | 17 |
| expr_35 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e5408 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3e5410 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e5410 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e5410 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e5410 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_46 | StmtNode | assignment | 0x3e5410 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e5410 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3e5420 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x3e5420 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e5420 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e5420 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e5420 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e5420 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e5420 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e5420 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e5420 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e5420 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e5420 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e5420 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e5420 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e5420 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e5420 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e5420 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e5420 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e5420 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x54, 4) | — | — |
| stmt_86 | StmtNode | store | 0x3e5424 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e5424 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e5424 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e542c | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x3e5430 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3e5434 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e543c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3e543c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e5444 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3e5444 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e544c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3e544c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e5454 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3e5454 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e545c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3e545c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e5464 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3e5464 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e546c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3e546c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e5474 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3e5474 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e547c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3e547c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e5484 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3e5484 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e548c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e548c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e5494 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3e5494 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e549c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3e549c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e54a4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3e54a4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e54ac | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3e54ac | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1) | — | — |
| stmt_158 | StmtNode | store | 0x3e54b0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e54b0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e54b0 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e54b4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3e54b4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e54b4 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e54bc | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3e54c0 | 86 |
| expr_173 | ExprNode | None (ram, 0x3e54dc, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | return | 0x3e54d8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e54d8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x3e54dc | 89 |
| expr_179 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_180 | StmtNode | return | 0x3e54dc | 90 |
| expr_181 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e54dc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e53e0 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3e53e4 | (unique, 0x100000f3, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000f3, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x3e53e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3e53e4 | (unique, 0xc200, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8) | inferred |
| 4 | 0x3e53f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 5 | 0x3e53fc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 6 | 0x3e53fc | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e53fc | (unique, 0x1000003b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e5400 | (unique, 0x100000eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000eb, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3e5400 | (register, 0x40c0, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40c0, 8) | (unique, 0x4d100, 4) | inferred |
| 10 | 0x3e5400 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e5400 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e5400 | (unique, 0x4d100, 4) = subpiece((unique, 0x100000eb, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x100000eb, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3e5404 | *((unique, 0x1000005b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8) | exact |
| 14 | 0x3e5404 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e5404 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e5408 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 17 | 0x3e5408 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 18 | 0x3e5408 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3e5410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3e5410 | (unique, 0x10000073, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 21 | 0x3e5410 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3e5410 | (unique, 0x100000cb, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 23 | 0x3e5410 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3e5410 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3e5420 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 26 | 0x3e5420 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x54, 4) | inferred |
| 27 | 0x3e5420 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x54, 4) | inferred |
| 28 | 0x3e5420 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x54, 4) | inferred |
| 29 | 0x3e5420 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x54, 4) | inferred |
| 30 | 0x3e5420 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x54, 4) | inferred |
| 31 | 0x3e5420 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x54, 4) | inferred |
| 32 | 0x3e5420 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x54, 4) | inferred |
| 33 | 0x3e5420 | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0x54, 4) | inferred |
| 34 | 0x3e5420 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x54, 4) | inferred |
| 35 | 0x3e5420 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x54, 4) | inferred |
| 36 | 0x3e5420 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x54, 4) | inferred |
| 37 | 0x3e5420 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0x54, 4) | inferred |
| 38 | 0x3e5420 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x54, 4) | inferred |
| 39 | 0x3e5420 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x54, 4) | inferred |
| 40 | 0x3e5420 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x54, 4) | inferred |
| 41 | 0x3e5420 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x54, 4) | inferred |
| 42 | 0x3e5420 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x54, 4) | inferred |
| 43 | 0x3e5424 | *((unique, 0x1000008b, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40b8, 8) | exact |
| 44 | 0x3e5424 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 45 | 0x3e5424 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3e542c | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3e5430 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | exact |
| 48 | 0x3e5434 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffff98, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff98... | exact |
| 49 | 0x3e543c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e543c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1) | exact |
| 51 | 0x3e5444 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3e5444 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1) | exact |
| 53 | 0x3e544c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e544c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1) | exact |
| 55 | 0x3e5454 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3e5454 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1) | exact |
| 57 | 0x3e545c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e545c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1) | exact |
| 59 | 0x3e5464 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3e5464 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1) | exact |
| 61 | 0x3e546c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e546c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1) | exact |
| 63 | 0x3e5474 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3e5474 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1) | exact |
| 65 | 0x3e547c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e547c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffaa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | exact |
| 67 | 0x3e5484 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3e5484 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffac, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | exact |
| 69 | 0x3e548c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3e548c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffae, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | exact |
| 71 | 0x3e5494 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3e5494 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1) | exact |
| 73 | 0x3e549c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3e549c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1) | exact |
| 75 | 0x3e54a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3e54a4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1) | exact |
| 77 | 0x3e54ac | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3e54ac | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1) | exact |
| 79 | 0x3e54b0 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 80 | 0x3e54b0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 81 | 0x3e54b0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (const, 0x10, 8) | inferred |
| 82 | 0x3e54b4 | (unique, 0x100000fb, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000fb, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 83 | 0x3e54b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3e54b4 | (unique, 0xc200, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8) | inferred |
| 85 | 0x3e54bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 86 | 0x3e54c0 | if ((register, 0x108, 1)) goto (ram, 0x3e54dc, 1) |  | (ram, 0x3e54dc, 1), (register, 0x108, 1) | inferred |
| 87 | 0x3e54d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x3e54d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 89 | 0x3e54dc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 90 | 0x3e54dc | return  |  | (const, 0x1, 4) | inferred |
| 91 | 0x3e54dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x3e53c8\n0x3e54c0"]
    BB1["Block 1\n0x3e54dc\n0x3e54dc"]
    BB2["Block 2\n0x3e54c4\n0x3e54d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e53c8 | 0x3e54c0 | 0 | 2 |
| 1 | 0x3e54dc | 0x3e54dc | 1 | 0 |
| 2 | 0x3e54c4 | 0x3e54d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3e53c8\n0x3e54c3"]
    BB1["Block 1\n0x3e54c4\n0x3e54db"]
    BB2["Block 2\n0x3e54dc\n0x3e54df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e53c8 | 0x3e54c3 | 63 |
| 1 | 0x3e54c4 | 0x3e54db | 6 |
| 2 | 0x3e54dc | 0x3e54df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | bandPtr | double * |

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
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_2to1_8bit_mono["INT123_synth_2to1_8bit_mono"]
    None_callee[""]
    INT123_synth_2to1_8bit_mono -->|"call"| None_callee
    None_callee[""]
    INT123_synth_2to1_8bit_mono --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    INT123_synth_2to1_8bit_mono -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3e53e0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e5420` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3e54dc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bea0` | — | — | INDIRECTION | No | Yes |
| `0x89c550` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
