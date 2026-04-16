# Function: `mpg123_reset_eq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0b08` |
| **Signature** | `int mpg123_reset_eq(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3d0b08` .. `0x3d0b9b` |

## Function Metadata

**Comment:**

frame.c:154
DWARF DIE: 1efbf9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0b08
 * Signature: int mpg123_reset_eq(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double | double
 * TYPE: undefined1[16] | undefined1[16
 */

/* frame.c:154
   DWARF DIE: 1efbf9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_reset_eq(mpg123_handle *mh)

{
  double dVar1;
  undefined1[16] auVar2 [16];
  double dVar3;
  
                    /* Unresolved local var: int i@[???] */
  auVar2 = NEON_fmov(0x3ff0000000000000,8);
  mh->have_eq_settings = 0;
  dVar3 = auVar2._8_8_;
  mh->equalizer[1][1] = dVar3;
  dVar1 = auVar2._0_8_;
  mh->equalizer[1][0] = dVar1;
  mh->equalizer[0][1] = dVar3;
  mh->equalizer[0][0] = dVar1;
  mh->equalizer[1][3] = dVar3;
  mh->equalizer[1][2] = dVar1;
  mh->equalizer[0][3] = dVar3;
  mh->equalizer[0][2] = dVar1;
  mh->equalizer[1][5] = dVar3;
  mh->equalizer[1][4] = dVar1;
  mh->equalizer[0][5] = dVar3;
  mh->equalizer[0][4] = dVar1;
  mh->equalizer[1][7] = dVar3;
  mh->equalizer[1][6] = dVar1;
  mh->equalizer[0][7] = dVar3;
  mh->equalizer[0][6] = dVar1;
  mh->equalizer[1][9] = dVar3;
  mh->equalizer[1][8] = dVar1;
  mh->equalizer[0][9] = dVar3;
  mh->equalizer[0][8] = dVar1;
  mh->equalizer[1][0xb] = dVar3;
  mh->equalizer[1][10] = dVar1;
  mh->equalizer[0][0xb] = dVar3;
  mh->equalizer[0][10] = dVar1;
  mh->equalizer[1][0xd] = dVar3;
  mh->equalizer[1][0xc] = dVar1;
  mh->equalizer[0][0xd] = dVar3;
  mh->equalizer[0][0xc] = dVar1;
  mh->equalizer[1][0xf] = dVar3;
  mh->equalizer[1][0xe] = dVar1;
  mh->equalizer[0][0xf] = dVar3;
  mh->equalizer[0][0xe] = dVar1;
  mh->equalizer[1][0x11] = dVar3;
  mh->equalizer[1][0x10] = dVar1;
  mh->equalizer[0][0x11] = dVar3;
  mh->equalizer[0][0x10] = dVar1;
  mh->equalizer[1][0x13] = dVar3;
  mh->equalizer[1][0x12] = dVar1;
  mh->equalizer[0][0x13] = dVar3;
  mh->equalizer[0][0x12] = dVar1;
  mh->equalizer[1][0x15] = dVar3;
  mh->equalizer[1][0x14] = dVar1;
  mh->equalizer[0][0x15] = dVar3;
  mh->equalizer[0][0x14] = dVar1;
  mh->equalizer[1][0x17] = dVar3;
  mh->equalizer[1][0x16] = dVar1;
  mh->equalizer[0][0x17] = dVar3;
  mh->equalizer[0][0x16] = dVar1;
  mh->equalizer[1][0x19] = dVar3;
  mh->equalizer[1][0x18] = dVar1;
  mh->equalizer[0][0x19] = dVar3;
  mh->equalizer[0][0x18] = dVar1;
  mh->equalizer[1][0x1b] = dVar3;
  mh->equalizer[1][0x1a] = dVar1;
  mh->equalizer[0][0x1b] = dVar3;
  mh->equalizer[0][0x1a] = dVar1;
  mh->equalizer[1][0x1d] = dVar3;
  mh->equalizer[1][0x1c] = dVar1;
  mh->equalizer[0][0x1d] = dVar3;
  mh->equalizer[0][0x1c] = dVar1;
  mh->equalizer[1][0x1f] = dVar3;
  mh->equalizer[1][0x1e] = dVar1;
  mh->equalizer[0][0x1f] = dVar3;
  mh->equalizer[0][0x1e] = dVar1;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0b0c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3ff0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3d0b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x3d0b10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5008, 8)` | Store value to memory address |
| 4 | `0x3d0b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x5000, 8)` | Store value to memory address |
| 5 | `0x3d0b14` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x3d0b14` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x3d0b14` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d0b14` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d0b14` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d0b14` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3d0b14` | **PTRADD** | `(unique, 0x10000518, 8)` | `(unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3d0b14` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d0b14` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3d0b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8)` | Store value to memory address |
| 15 | `0x3d0b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16 | `0x3d0b18` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d0b18` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d0b18` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d0b18` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d0b18` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000530, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3d0b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5008, 8)` | Store value to memory address |
| 22 | `0x3d0b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 23 | `0x3d0b1c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d0b1c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3d0b1c` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3d0b1c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d0b1c` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3d0b1c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3d0b1c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3d0b1c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000560, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3d0b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8)` | Store value to memory address |
| 32 | `0x3d0b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 33 | `0x3d0b20` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3d0b20` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d0b20` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3d0b20` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d0b20` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000570, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3d0b20` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000580, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3d0b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8)` | Store value to memory address |
| 40 | `0x3d0b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 41 | `0x3d0b24` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3d0b24` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3d0b24` | **PTRADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000190, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3d0b24` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d0b24` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3d0b24` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3d0b24` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3d0b24` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x100005b0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3d0b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8)` | Store value to memory address |
| 50 | `0x3d0b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 51 | `0x3d0b28` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3d0b28` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3d0b28` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3d0b28` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3d0b28` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100005c0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3d0b28` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x100005d0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3d0b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8)` | Store value to memory address |
| 58 | `0x3d0b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 59 | `0x3d0b2c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d0b2c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3d0b2c` | **PTRADD** | `(unique, 0x100005e0, 8)` | `(unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3d0b2c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3d0b2c` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3d0b2c` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3d0b2c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100005e8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3d0b2c` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000600, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3d0b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8)` | Store value to memory address |
| 68 | `0x3d0b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 69 | `0x3d0b30` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3d0b30` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3d0b30` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3d0b30` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3d0b30` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3d0b30` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000620, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3d0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5008, 8)` | Store value to memory address |
| 76 | `0x3d0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 77 | `0x3d0b34` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3d0b34` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d0b34` | **PTRADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3d0b34` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3d0b34` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3d0b34` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3d0b34` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000638, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3d0b34` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000650, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3d0b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 8)` | Store value to memory address |
| 86 | `0x3d0b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 87 | `0x3d0b38` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d0b38` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3d0b38` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3d0b38` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3d0b38` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000660, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3d0b38` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000670, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3d0b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5008, 8)` | Store value to memory address |
| 94 | `0x3d0b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 95 | `0x3d0b3c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3d0b3c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3d0b3c` | **PTRADD** | `(unique, 0x10000680, 8)` | `(unique, 0x10000250, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3d0b3c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3d0b3c` | **PTRADD** | `(unique, 0x10000698, 8)` | `(unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3d0b3c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3d0b3c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000688, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3d0b3c` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x100006a0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3d0b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5008, 8)` | Store value to memory address |
| 104 | `0x3d0b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 105 | `0x3d0b40` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3d0b40` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3d0b40` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3d0b40` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3d0b40` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100006b0, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3d0b40` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x100006c0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3d0b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8)` | Store value to memory address |
| 112 | `0x3d0b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 113 | `0x3d0b44` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3d0b44` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3d0b44` | **PTRADD** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000290, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3d0b44` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3d0b44` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3d0b44` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3d0b44` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100006d8, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3d0b44` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x100006f0, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3d0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5008, 8)` | Store value to memory address |
| 122 | `0x3d0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 123 | `0x3d0b48` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3d0b48` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3d0b48` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3d0b48` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3d0b48` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000700, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3d0b48` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000710, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3d0b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5008, 8)` | Store value to memory address |
| 130 | `0x3d0b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 131 | `0x3d0b4c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3d0b4c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3d0b4c` | **PTRADD** | `(unique, 0x10000720, 8)` | `(unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3d0b4c` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3d0b4c` | **PTRADD** | `(unique, 0x10000738, 8)` | `(unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3d0b4c` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3d0b4c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000728, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3d0b4c` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000740, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3d0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5008, 8)` | Store value to memory address |
| 140 | `0x3d0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 141 | `0x3d0b50` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3d0b50` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3d0b50` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3d0b50` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3d0b50` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000750, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3d0b50` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000760, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3d0b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8)` | Store value to memory address |
| 148 | `0x3d0b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 149 | `0x3d0b54` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3d0b54` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3d0b54` | **PTRADD** | `(unique, 0x10000770, 8)` | `(unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3d0b54` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3d0b54` | **PTRADD** | `(unique, 0x10000788, 8)` | `(unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3d0b54` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3d0b54` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000778, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3d0b54` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000790, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3d0b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8)` | Store value to memory address |
| 158 | `0x3d0b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 159 | `0x3d0b58` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3d0b58` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3d0b58` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3d0b58` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3d0b58` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100007a0, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3d0b58` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x100007b0, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3d0b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5008, 8)` | Store value to memory address |
| 166 | `0x3d0b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 167 | `0x3d0b5c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3d0b5c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3d0b5c` | **PTRADD** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000350, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3d0b5c` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3d0b5c` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000360, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3d0b5c` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3d0b5c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100007c8, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3d0b5c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x100007e0, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3d0b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5008, 8)` | Store value to memory address |
| 176 | `0x3d0b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 177 | `0x3d0b60` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3d0b60` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3d0b60` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3d0b60` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3d0b60` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100007f0, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3d0b60` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000800, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3d0b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 184 | `0x3d0b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 185 | `0x3d0b64` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3d0b64` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3d0b64` | **PTRADD** | `(unique, 0x10000810, 8)` | `(unique, 0x10000390, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3d0b64` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3d0b64` | **PTRADD** | `(unique, 0x10000828, 8)` | `(unique, 0x100003a0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3d0b64` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3d0b64` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000818, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3d0b64` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000830, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3d0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 194 | `0x3d0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 195 | `0x3d0b68` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3d0b68` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3d0b68` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3d0b68` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3d0b68` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000840, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3d0b68` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000850, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3d0b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 202 | `0x3d0b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 203 | `0x3d0b6c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3d0b6c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3d0b6c` | **PTRADD** | `(unique, 0x10000860, 8)` | `(unique, 0x100003d0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3d0b6c` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3d0b6c` | **PTRADD** | `(unique, 0x10000878, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3d0b6c` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3d0b6c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000868, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3d0b6c` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000880, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3d0b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 212 | `0x3d0b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 213 | `0x3d0b70` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3d0b70` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3d0b70` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3d0b70` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3d0b70` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000890, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3d0b70` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100008a0, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3d0b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 220 | `0x3d0b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 221 | `0x3d0b74` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3d0b74` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3d0b74` | **PTRADD** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3d0b74` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3d0b74` | **PTRADD** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3d0b74` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3d0b74` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100008b8, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3d0b74` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100008d0, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3d0b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 230 | `0x3d0b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 231 | `0x3d0b78` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3d0b78` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3d0b78` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3d0b78` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3d0b78` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100008e0, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3d0b78` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100008f0, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3d0b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 238 | `0x3d0b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 239 | `0x3d0b7c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3d0b7c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3d0b7c` | **PTRADD** | `(unique, 0x10000900, 8)` | `(unique, 0x10000450, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3d0b7c` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3d0b7c` | **PTRADD** | `(unique, 0x10000918, 8)` | `(unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3d0b7c` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3d0b7c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000908, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3d0b7c` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000920, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3d0b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 248 | `0x3d0b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 249 | `0x3d0b80` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3d0b80` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3d0b80` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3d0b80` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3d0b80` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000930, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3d0b80` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000940, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3d0b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 256 | `0x3d0b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 257 | `0x3d0b84` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3d0b84` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3d0b84` | **PTRADD** | `(unique, 0x10000950, 8)` | `(unique, 0x10000490, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3d0b84` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x10000950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3d0b84` | **PTRADD** | `(unique, 0x10000968, 8)` | `(unique, 0x100004a0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3d0b84` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(unique, 0x10000968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3d0b84` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000958, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3d0b84` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000970, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3d0b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 266 | `0x3d0b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 267 | `0x3d0b88` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3d0b88` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3d0b88` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3d0b88` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3d0b88` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000980, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3d0b88` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000990, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3d0b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 274 | `0x3d0b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 275 | `0x3d0b8c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3d0b8c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3d0b8c` | **PTRADD** | `(unique, 0x100009a0, 8)` | `(unique, 0x100004d0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3d0b8c` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3d0b8c` | **PTRADD** | `(unique, 0x100009b8, 8)` | `(unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x3d0b8c` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x100009b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3d0b8c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100009a8, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3d0b8c` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100009c0, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3d0b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 284 | `0x3d0b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 285 | `0x3d0b90` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3d0b90` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3d0b90` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3d0b90` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3d0b90` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100009d0, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3d0b90` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100009e0, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3d0b98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 292 | `0x3d0b98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 240 | 368 | 128 |
| dVar1 | (register, 0x5000, 8) | ? | — | 79 | 175 | 96 |
| auVar2 | (register, 0x5000, 16) | ? | — | 2 | 207 | 205 |
| dVar3 | (register, 0x5008, 8) | ? | — | 78 | 207 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 134

## Decompiler AST

Nodes: 588 | Edges: 587

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0b08 | — |
| stmt_0 | StmtNode | call | 0x3d0b0c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3ff0000000000000, 8), (con... | — | — |
| stmt_2 | StmtNode | store | 0x3d0b10 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0b10 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4878, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3d0b14 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5008, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3d0b14 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x5000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d0b14 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d0b14 | 6 |
| expr_13 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0b14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0b14 | 8 |
| expr_17 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d0b14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d0b14 | 10 |
| expr_21 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0b14 | 11 |
| expr_23 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0b14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d0b14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | store | 0x3d0b18 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3d0b18 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0b18 | 16 |
| expr_33 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0b18 | 17 |
| expr_35 | ExprNode | (unique, 0x10000138, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d0b18 | 18 |
| expr_37 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d0b18 | 19 |
| expr_39 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d0b18 | 20 |
| expr_41 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000530, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | store | 0x3d0b1c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5008, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3d0b1c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d0b1c | 23 |
| expr_47 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d0b1c | 24 |
| expr_49 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d0b1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x3d0b1c | 26 |
| expr_53 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d0b1c | 27 |
| expr_55 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x3d0b1c | 28 |
| expr_57 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d0b1c | 29 |
| expr_59 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d0b1c | 30 |
| expr_61 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000560, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | store | 0x3d0b20 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3d0b20 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d0b20 | 33 |
| expr_67 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d0b20 | 34 |
| expr_69 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d0b20 | 35 |
| expr_71 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d0b20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d0b20 | 37 |
| expr_75 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000570, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d0b20 | 38 |
| expr_77 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000580, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | store | 0x3d0b24 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3d0b24 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d0b24 | 41 |
| expr_83 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d0b24 | 42 |
| expr_85 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d0b24 | 43 |
| expr_87 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000190, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x3d0b24 | 44 |
| expr_89 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d0b24 | 45 |
| expr_91 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x3d0b24 | 46 |
| expr_93 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100005a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d0b24 | 47 |
| expr_95 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000598, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d0b24 | 48 |
| expr_97 | ExprNode | (unique, 0x10000020, 8) (unique, 0x100005b0, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | store | 0x3d0b28 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3d0b28 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d0b28 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d0b28 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d0b28 | 53 |
| expr_107 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d0b28 | 54 |
| expr_109 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d0b28 | 55 |
| expr_111 | ExprNode | (unique, 0xc400, 8) (unique, 0x100005c0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d0b28 | 56 |
| expr_113 | ExprNode | (unique, 0x10000028, 8) (unique, 0x100005d0, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_114 | StmtNode | store | 0x3d0b2c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3d0b2c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d0b2c | 59 |
| expr_119 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d0b2c | 60 |
| expr_121 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d0b2c | 61 |
| expr_123 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | assignment | 0x3d0b2c | 62 |
| expr_125 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005e0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d0b2c | 63 |
| expr_127 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | assignment | 0x3d0b2c | 64 |
| expr_129 | ExprNode | (unique, 0x10000600, 8) (unique, 0x100005f8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d0b2c | 65 |
| expr_131 | ExprNode | (unique, 0xc400, 8) (unique, 0x100005e8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d0b2c | 66 |
| expr_133 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000600, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_134 | StmtNode | store | 0x3d0b30 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3d0b30 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d0b30 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d0b30 | 70 |
| expr_141 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d0b30 | 71 |
| expr_143 | ExprNode | (unique, 0x10000610, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d0b30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d0b30 | 73 |
| expr_147 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d0b30 | 74 |
| expr_149 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000620, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_150 | StmtNode | store | 0x3d0b34 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3d0b34 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d0b34 | 77 |
| expr_155 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d0b34 | 78 |
| expr_157 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d0b34 | 79 |
| expr_159 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | assignment | 0x3d0b34 | 80 |
| expr_161 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000630, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d0b34 | 81 |
| expr_163 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x3d0b34 | 82 |
| expr_165 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d0b34 | 83 |
| expr_167 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000638, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d0b34 | 84 |
| expr_169 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000650, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_170 | StmtNode | store | 0x3d0b38 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3d0b38 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d0b38 | 87 |
| expr_175 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d0b38 | 88 |
| expr_177 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d0b38 | 89 |
| expr_179 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d0b38 | 90 |
| expr_181 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d0b38 | 91 |
| expr_183 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000660, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d0b38 | 92 |
| expr_185 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000670, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_186 | StmtNode | store | 0x3d0b3c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5008, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3d0b3c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d0b3c | 95 |
| expr_191 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d0b3c | 96 |
| expr_193 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d0b3c | 97 |
| expr_195 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000250, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x3d0b3c | 98 |
| expr_197 | ExprNode | (unique, 0x10000688, 8) (unique, 0x10000680, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d0b3c | 99 |
| expr_199 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_200 | StmtNode | assignment | 0x3d0b3c | 100 |
| expr_201 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d0b3c | 101 |
| expr_203 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000688, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d0b3c | 102 |
| expr_205 | ExprNode | (unique, 0x10000050, 8) (unique, 0x100006a0, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_206 | StmtNode | store | 0x3d0b40 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5008, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3d0b40 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d0b40 | 105 |
| expr_211 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d0b40 | 106 |
| expr_213 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d0b40 | 107 |
| expr_215 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d0b40 | 108 |
| expr_217 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d0b40 | 109 |
| expr_219 | ExprNode | (unique, 0xc400, 8) (unique, 0x100006b0, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d0b40 | 110 |
| expr_221 | ExprNode | (unique, 0x10000058, 8) (unique, 0x100006c0, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_222 | StmtNode | store | 0x3d0b44 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3d0b44 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d0b44 | 113 |
| expr_227 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d0b44 | 114 |
| expr_229 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d0b44 | 115 |
| expr_231 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x10000290, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_232 | StmtNode | assignment | 0x3d0b44 | 116 |
| expr_233 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d0b44 | 117 |
| expr_235 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | assignment | 0x3d0b44 | 118 |
| expr_237 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100006e8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d0b44 | 119 |
| expr_239 | ExprNode | (unique, 0xc400, 8) (unique, 0x100006d8, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d0b44 | 120 |
| expr_241 | ExprNode | (unique, 0x10000060, 8) (unique, 0x100006f0, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_242 | StmtNode | store | 0x3d0b48 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5008, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3d0b48 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d0b48 | 123 |
| expr_247 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d0b48 | 124 |
| expr_249 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d0b48 | 125 |
| expr_251 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d0b48 | 126 |
| expr_253 | ExprNode | (unique, 0x10000710, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d0b48 | 127 |
| expr_255 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000700, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d0b48 | 128 |
| expr_257 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000710, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_258 | StmtNode | store | 0x3d0b4c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5008, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3d0b4c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d0b4c | 131 |
| expr_263 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d0b4c | 132 |
| expr_265 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3d0b4c | 133 |
| expr_267 | ExprNode | (unique, 0x10000720, 8) (unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x3d0b4c | 134 |
| expr_269 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000720, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d0b4c | 135 |
| expr_271 | ExprNode | (unique, 0x10000738, 8) (unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_272 | StmtNode | assignment | 0x3d0b4c | 136 |
| expr_273 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000738, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d0b4c | 137 |
| expr_275 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000728, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3d0b4c | 138 |
| expr_277 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000740, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_278 | StmtNode | store | 0x3d0b50 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3d0b50 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3d0b50 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d0b50 | 142 |
| expr_285 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d0b50 | 143 |
| expr_287 | ExprNode | (unique, 0x10000750, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3d0b50 | 144 |
| expr_289 | ExprNode | (unique, 0x10000760, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d0b50 | 145 |
| expr_291 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000750, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d0b50 | 146 |
| expr_293 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000760, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_294 | StmtNode | store | 0x3d0b54 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3d0b54 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3d0b54 | 149 |
| expr_299 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d0b54 | 150 |
| expr_301 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3d0b54 | 151 |
| expr_303 | ExprNode | (unique, 0x10000770, 8) (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_304 | StmtNode | assignment | 0x3d0b54 | 152 |
| expr_305 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000770, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3d0b54 | 153 |
| expr_307 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_308 | StmtNode | assignment | 0x3d0b54 | 154 |
| expr_309 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000788, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3d0b54 | 155 |
| expr_311 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000778, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3d0b54 | 156 |
| expr_313 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000790, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_314 | StmtNode | store | 0x3d0b58 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3d0b58 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3d0b58 | 159 |
| expr_319 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3d0b58 | 160 |
| expr_321 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3d0b58 | 161 |
| expr_323 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3d0b58 | 162 |
| expr_325 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3d0b58 | 163 |
| expr_327 | ExprNode | (unique, 0xc400, 8) (unique, 0x100007a0, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3d0b58 | 164 |
| expr_329 | ExprNode | (unique, 0x10000088, 8) (unique, 0x100007b0, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_330 | StmtNode | store | 0x3d0b5c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5008, 8) | — | — |
| stmt_332 | StmtNode | store | 0x3d0b5c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3d0b5c | 167 |
| expr_335 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3d0b5c | 168 |
| expr_337 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3d0b5c | 169 |
| expr_339 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x10000350, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_340 | StmtNode | assignment | 0x3d0b5c | 170 |
| expr_341 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100007c0, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3d0b5c | 171 |
| expr_343 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000360, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_344 | StmtNode | assignment | 0x3d0b5c | 172 |
| expr_345 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x100007d8, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3d0b5c | 173 |
| expr_347 | ExprNode | (unique, 0xc400, 8) (unique, 0x100007c8, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3d0b5c | 174 |
| expr_349 | ExprNode | (unique, 0x10000090, 8) (unique, 0x100007e0, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_350 | StmtNode | store | 0x3d0b60 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5008, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3d0b60 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3d0b60 | 177 |
| expr_355 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3d0b60 | 178 |
| expr_357 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3d0b60 | 179 |
| expr_359 | ExprNode | (unique, 0x100007f0, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3d0b60 | 180 |
| expr_361 | ExprNode | (unique, 0x10000800, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3d0b60 | 181 |
| expr_363 | ExprNode | (unique, 0xc400, 8) (unique, 0x100007f0, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3d0b60 | 182 |
| expr_365 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000800, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | store | 0x3d0b64 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3d0b64 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3d0b64 | 185 |
| expr_371 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3d0b64 | 186 |
| expr_373 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3d0b64 | 187 |
| expr_375 | ExprNode | (unique, 0x10000810, 8) (unique, 0x10000390, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_376 | StmtNode | assignment | 0x3d0b64 | 188 |
| expr_377 | ExprNode | (unique, 0x10000818, 8) (unique, 0x10000810, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3d0b64 | 189 |
| expr_379 | ExprNode | (unique, 0x10000828, 8) (unique, 0x100003a0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_380 | StmtNode | assignment | 0x3d0b64 | 190 |
| expr_381 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000828, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3d0b64 | 191 |
| expr_383 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000818, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3d0b64 | 192 |
| expr_385 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000830, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_386 | StmtNode | store | 0x3d0b68 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5008, 8) | — | — |
| stmt_388 | StmtNode | store | 0x3d0b68 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3d0b68 | 195 |
| expr_391 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3d0b68 | 196 |
| expr_393 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3d0b68 | 197 |
| expr_395 | ExprNode | (unique, 0x10000840, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3d0b68 | 198 |
| expr_397 | ExprNode | (unique, 0x10000850, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3d0b68 | 199 |
| expr_399 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000840, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3d0b68 | 200 |
| expr_401 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000850, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_402 | StmtNode | store | 0x3d0b6c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5008, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3d0b6c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3d0b6c | 203 |
| expr_407 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3d0b6c | 204 |
| expr_409 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3d0b6c | 205 |
| expr_411 | ExprNode | (unique, 0x10000860, 8) (unique, 0x100003d0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_412 | StmtNode | assignment | 0x3d0b6c | 206 |
| expr_413 | ExprNode | (unique, 0x10000868, 8) (unique, 0x10000860, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3d0b6c | 207 |
| expr_415 | ExprNode | (unique, 0x10000878, 8) (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_416 | StmtNode | assignment | 0x3d0b6c | 208 |
| expr_417 | ExprNode | (unique, 0x10000880, 8) (unique, 0x10000878, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3d0b6c | 209 |
| expr_419 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000868, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3d0b6c | 210 |
| expr_421 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000880, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_422 | StmtNode | store | 0x3d0b70 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5008, 8) | — | — |
| stmt_424 | StmtNode | store | 0x3d0b70 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3d0b70 | 213 |
| expr_427 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3d0b70 | 214 |
| expr_429 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3d0b70 | 215 |
| expr_431 | ExprNode | (unique, 0x10000890, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3d0b70 | 216 |
| expr_433 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3d0b70 | 217 |
| expr_435 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000890, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3d0b70 | 218 |
| expr_437 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100008a0, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_438 | StmtNode | store | 0x3d0b74 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5008, 8) | — | — |
| stmt_440 | StmtNode | store | 0x3d0b74 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3d0b74 | 221 |
| expr_443 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3d0b74 | 222 |
| expr_445 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3d0b74 | 223 |
| expr_447 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_448 | StmtNode | assignment | 0x3d0b74 | 224 |
| expr_449 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x100008b0, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3d0b74 | 225 |
| expr_451 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_452 | StmtNode | assignment | 0x3d0b74 | 226 |
| expr_453 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x100008c8, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3d0b74 | 227 |
| expr_455 | ExprNode | (unique, 0xc400, 8) (unique, 0x100008b8, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3d0b74 | 228 |
| expr_457 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100008d0, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_458 | StmtNode | store | 0x3d0b78 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5008, 8) | — | — |
| stmt_460 | StmtNode | store | 0x3d0b78 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3d0b78 | 231 |
| expr_463 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3d0b78 | 232 |
| expr_465 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3d0b78 | 233 |
| expr_467 | ExprNode | (unique, 0x100008e0, 8) (unique, 0x10000430, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3d0b78 | 234 |
| expr_469 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3d0b78 | 235 |
| expr_471 | ExprNode | (unique, 0xc400, 8) (unique, 0x100008e0, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3d0b78 | 236 |
| expr_473 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100008f0, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_474 | StmtNode | store | 0x3d0b7c | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5008, 8) | — | — |
| stmt_476 | StmtNode | store | 0x3d0b7c | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3d0b7c | 239 |
| expr_479 | ExprNode | (unique, 0x10000450, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3d0b7c | 240 |
| expr_481 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x4880, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3d0b7c | 241 |
| expr_483 | ExprNode | (unique, 0x10000900, 8) (unique, 0x10000450, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_484 | StmtNode | assignment | 0x3d0b7c | 242 |
| expr_485 | ExprNode | (unique, 0x10000908, 8) (unique, 0x10000900, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3d0b7c | 243 |
| expr_487 | ExprNode | (unique, 0x10000918, 8) (unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_488 | StmtNode | assignment | 0x3d0b7c | 244 |
| expr_489 | ExprNode | (unique, 0x10000920, 8) (unique, 0x10000918, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3d0b7c | 245 |
| expr_491 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000908, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3d0b7c | 246 |
| expr_493 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000920, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_494 | StmtNode | store | 0x3d0b80 | 247 |
| expr_495 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x5008, 8) | — | — |
| stmt_496 | StmtNode | store | 0x3d0b80 | 248 |
| expr_497 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0b0c | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3ff0000000000000, 8), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3ff0000000000000, 8), (const, 0x8, 1) | inferred |
| 1 | 0x3d0b10 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 2 | 0x3d0b10 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4878, 8) | inferred |
| 3 | 0x3d0b14 | *((unique, 0x10000000, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5008, 8) | exact |
| 4 | 0x3d0b14 | *((unique, 0x10000118, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x5000, 8) | exact |
| 5 | 0x3d0b14 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 6 | 0x3d0b14 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 7 | 0x3d0b14 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 8 | 0x3d0b14 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3d0b14 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 10 | 0x3d0b14 | (unique, 0xc400, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 11 | 0x3d0b14 | (unique, 0x10000518, 8) = ptradd((unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 12 | 0x3d0b14 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3d0b14 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3d0b18 | *((unique, 0x10000008, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | exact |
| 15 | 0x3d0b18 | *((unique, 0x10000138, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5000, 8) | exact |
| 16 | 0x3d0b18 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 17 | 0x3d0b18 | (unique, 0x10000138, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3d0b18 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 19 | 0x3d0b18 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3d0b18 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000530, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000530, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3d0b1c | *((unique, 0x10000010, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5008, 8) | exact |
| 22 | 0x3d0b1c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 23 | 0x3d0b1c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 24 | 0x3d0b1c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 25 | 0x3d0b1c | (unique, 0x10000540, 8) = ptradd((unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 26 | 0x3d0b1c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3d0b1c | (unique, 0x10000558, 8) = ptradd((unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 28 | 0x3d0b1c | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3d0b1c | (unique, 0xc400, 8) = ptradd((unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3d0b1c | (unique, 0x10000010, 8) = ptradd((unique, 0x10000560, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000560, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3d0b20 | *((unique, 0x10000018, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8) | exact |
| 32 | 0x3d0b20 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 33 | 0x3d0b20 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 34 | 0x3d0b20 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 35 | 0x3d0b20 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3d0b20 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3d0b20 | (unique, 0xc400, 8) = ptradd((unique, 0x10000570, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000570, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3d0b20 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000580, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000580, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3d0b24 | *((unique, 0x10000020, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8) | exact |
| 40 | 0x3d0b24 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 41 | 0x3d0b24 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 42 | 0x3d0b24 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 43 | 0x3d0b24 | (unique, 0x10000590, 8) = ptradd((unique, 0x10000190, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000190, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 44 | 0x3d0b24 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3d0b24 | (unique, 0x100005a8, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 46 | 0x3d0b24 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3d0b24 | (unique, 0xc400, 8) = ptradd((unique, 0x10000598, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000598, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3d0b24 | (unique, 0x10000020, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x100005b0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3d0b28 | *((unique, 0x10000028, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | exact |
| 50 | 0x3d0b28 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 51 | 0x3d0b28 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3d0b28 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 53 | 0x3d0b28 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3d0b28 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3d0b28 | (unique, 0xc400, 8) = ptradd((unique, 0x100005c0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100005c0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3d0b28 | (unique, 0x10000028, 8) = ptradd((unique, 0x100005d0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x100005d0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3d0b2c | *((unique, 0x10000030, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | exact |
| 58 | 0x3d0b2c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 59 | 0x3d0b2c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 60 | 0x3d0b2c | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 61 | 0x3d0b2c | (unique, 0x100005e0, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 62 | 0x3d0b2c | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3d0b2c | (unique, 0x100005f8, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3d0b2c | (unique, 0x10000600, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005f8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3d0b2c | (unique, 0xc400, 8) = ptradd((unique, 0x100005e8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100005e8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3d0b2c | (unique, 0x10000030, 8) = ptradd((unique, 0x10000600, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000600, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 67 | 0x3d0b30 | *((unique, 0x10000038, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8) | exact |
| 68 | 0x3d0b30 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 69 | 0x3d0b30 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 70 | 0x3d0b30 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 71 | 0x3d0b30 | (unique, 0x10000610, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3d0b30 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3d0b30 | (unique, 0xc400, 8) = ptradd((unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3d0b30 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000620, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000620, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3d0b34 | *((unique, 0x10000040, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5008, 8) | exact |
| 76 | 0x3d0b34 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 77 | 0x3d0b34 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 78 | 0x3d0b34 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 79 | 0x3d0b34 | (unique, 0x10000630, 8) = ptradd((unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 80 | 0x3d0b34 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3d0b34 | (unique, 0x10000648, 8) = ptradd((unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 82 | 0x3d0b34 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3d0b34 | (unique, 0xc400, 8) = ptradd((unique, 0x10000638, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000638, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3d0b34 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000650, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000650, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3d0b38 | *((unique, 0x10000048, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 8) | exact |
| 86 | 0x3d0b38 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 87 | 0x3d0b38 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 88 | 0x3d0b38 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 89 | 0x3d0b38 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3d0b38 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3d0b38 | (unique, 0xc400, 8) = ptradd((unique, 0x10000660, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000660, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3d0b38 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000670, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000670, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3d0b3c | *((unique, 0x10000050, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5008, 8) | exact |
| 94 | 0x3d0b3c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 95 | 0x3d0b3c | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 96 | 0x3d0b3c | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 97 | 0x3d0b3c | (unique, 0x10000680, 8) = ptradd((unique, 0x10000250, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000250, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 98 | 0x3d0b3c | (unique, 0x10000688, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3d0b3c | (unique, 0x10000698, 8) = ptradd((unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 100 | 0x3d0b3c | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3d0b3c | (unique, 0xc400, 8) = ptradd((unique, 0x10000688, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000688, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3d0b3c | (unique, 0x10000050, 8) = ptradd((unique, 0x100006a0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (unique, 0x100006a0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3d0b40 | *((unique, 0x10000058, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5008, 8) | exact |
| 104 | 0x3d0b40 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 105 | 0x3d0b40 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 106 | 0x3d0b40 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 107 | 0x3d0b40 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3d0b40 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3d0b40 | (unique, 0xc400, 8) = ptradd((unique, 0x100006b0, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100006b0, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 110 | 0x3d0b40 | (unique, 0x10000058, 8) = ptradd((unique, 0x100006c0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x100006c0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3d0b44 | *((unique, 0x10000060, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8) | exact |
| 112 | 0x3d0b44 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 113 | 0x3d0b44 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 114 | 0x3d0b44 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 115 | 0x3d0b44 | (unique, 0x100006d0, 8) = ptradd((unique, 0x10000290, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100006d0, 8) | (unique, 0x10000290, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 116 | 0x3d0b44 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3d0b44 | (unique, 0x100006e8, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 118 | 0x3d0b44 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3d0b44 | (unique, 0xc400, 8) = ptradd((unique, 0x100006d8, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100006d8, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3d0b44 | (unique, 0x10000060, 8) = ptradd((unique, 0x100006f0, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x100006f0, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3d0b48 | *((unique, 0x10000068, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5008, 8) | exact |
| 122 | 0x3d0b48 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 123 | 0x3d0b48 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 124 | 0x3d0b48 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 125 | 0x3d0b48 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x3d0b48 | (unique, 0x10000710, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3d0b48 | (unique, 0xc400, 8) = ptradd((unique, 0x10000700, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000700, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 128 | 0x3d0b48 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000710, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000710, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3d0b4c | *((unique, 0x10000070, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5008, 8) | exact |
| 130 | 0x3d0b4c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 131 | 0x3d0b4c | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 132 | 0x3d0b4c | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 133 | 0x3d0b4c | (unique, 0x10000720, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000720, 8) | (unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 134 | 0x3d0b4c | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3d0b4c | (unique, 0x10000738, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000738, 8) | (unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 136 | 0x3d0b4c | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3d0b4c | (unique, 0xc400, 8) = ptradd((unique, 0x10000728, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000728, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3d0b4c | (unique, 0x10000070, 8) = ptradd((unique, 0x10000740, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000740, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3d0b50 | *((unique, 0x10000078, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5008, 8) | exact |
| 140 | 0x3d0b50 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 141 | 0x3d0b50 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 142 | 0x3d0b50 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 143 | 0x3d0b50 | (unique, 0x10000750, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3d0b50 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3d0b50 | (unique, 0xc400, 8) = ptradd((unique, 0x10000750, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000750, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3d0b50 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000760, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000760, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3d0b54 | *((unique, 0x10000080, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8) | exact |
| 148 | 0x3d0b54 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 149 | 0x3d0b54 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 150 | 0x3d0b54 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 151 | 0x3d0b54 | (unique, 0x10000770, 8) = ptradd((unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 152 | 0x3d0b54 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000770, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3d0b54 | (unique, 0x10000788, 8) = ptradd((unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 154 | 0x3d0b54 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x0, 8) | inferred |
| 155 | 0x3d0b54 | (unique, 0xc400, 8) = ptradd((unique, 0x10000778, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000778, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3d0b54 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000790, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000790, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3d0b58 | *((unique, 0x10000088, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8) | exact |
| 158 | 0x3d0b58 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 159 | 0x3d0b58 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 160 | 0x3d0b58 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 161 | 0x3d0b58 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3d0b58 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3d0b58 | (unique, 0xc400, 8) = ptradd((unique, 0x100007a0, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100007a0, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3d0b58 | (unique, 0x10000088, 8) = ptradd((unique, 0x100007b0, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x100007b0, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3d0b5c | *((unique, 0x10000090, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5008, 8) | exact |
| 166 | 0x3d0b5c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 167 | 0x3d0b5c | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 168 | 0x3d0b5c | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 169 | 0x3d0b5c | (unique, 0x100007c0, 8) = ptradd((unique, 0x10000350, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000350, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 170 | 0x3d0b5c | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3d0b5c | (unique, 0x100007d8, 8) = ptradd((unique, 0x10000360, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000360, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 172 | 0x3d0b5c | (unique, 0x100007e0, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x0, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3d0b5c | (unique, 0xc400, 8) = ptradd((unique, 0x100007c8, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100007c8, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3d0b5c | (unique, 0x10000090, 8) = ptradd((unique, 0x100007e0, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x100007e0, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3d0b60 | *((unique, 0x10000098, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5008, 8) | exact |
| 176 | 0x3d0b60 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 177 | 0x3d0b60 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 178 | 0x3d0b60 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 179 | 0x3d0b60 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3d0b60 | (unique, 0x10000800, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 181 | 0x3d0b60 | (unique, 0xc400, 8) = ptradd((unique, 0x100007f0, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100007f0, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3d0b60 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000800, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000800, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3d0b64 | *((unique, 0x100000a0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5008, 8) | exact |
| 184 | 0x3d0b64 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 185 | 0x3d0b64 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 186 | 0x3d0b64 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 187 | 0x3d0b64 | (unique, 0x10000810, 8) = ptradd((unique, 0x10000390, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000390, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 188 | 0x3d0b64 | (unique, 0x10000818, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3d0b64 | (unique, 0x10000828, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000828, 8) | (unique, 0x100003a0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 190 | 0x3d0b64 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000828, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3d0b64 | (unique, 0xc400, 8) = ptradd((unique, 0x10000818, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000818, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3d0b64 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000830, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000830, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3d0b68 | *((unique, 0x100000a8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5008, 8) | exact |
| 194 | 0x3d0b68 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 195 | 0x3d0b68 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 196 | 0x3d0b68 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 197 | 0x3d0b68 | (unique, 0x10000840, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3d0b68 | (unique, 0x10000850, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3d0b68 | (unique, 0xc400, 8) = ptradd((unique, 0x10000840, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000840, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 200 | 0x3d0b68 | (unique, 0x100000a8, 8) = ptradd((unique, 0x10000850, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000850, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 201 | 0x3d0b6c | *((unique, 0x100000b0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5008, 8) | exact |
| 202 | 0x3d0b6c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 203 | 0x3d0b6c | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 204 | 0x3d0b6c | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 205 | 0x3d0b6c | (unique, 0x10000860, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000860, 8) | (unique, 0x100003d0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 206 | 0x3d0b6c | (unique, 0x10000868, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000860, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3d0b6c | (unique, 0x10000878, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000878, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 208 | 0x3d0b6c | (unique, 0x10000880, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000878, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3d0b6c | (unique, 0xc400, 8) = ptradd((unique, 0x10000868, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000868, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3d0b6c | (unique, 0x100000b0, 8) = ptradd((unique, 0x10000880, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000880, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3d0b70 | *((unique, 0x100000b8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5008, 8) | exact |
| 212 | 0x3d0b70 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 213 | 0x3d0b70 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 214 | 0x3d0b70 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 215 | 0x3d0b70 | (unique, 0x10000890, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000890, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x3d0b70 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3d0b70 | (unique, 0xc400, 8) = ptradd((unique, 0x10000890, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000890, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3d0b70 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100008a0, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100008a0, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3d0b74 | *((unique, 0x100000c0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5008, 8) | exact |
| 220 | 0x3d0b74 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 221 | 0x3d0b74 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 222 | 0x3d0b74 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 223 | 0x3d0b74 | (unique, 0x100008b0, 8) = ptradd((unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100008b0, 8) | (unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 224 | 0x3d0b74 | (unique, 0x100008b8, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100008b0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x3d0b74 | (unique, 0x100008c8, 8) = ptradd((unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 226 | 0x3d0b74 | (unique, 0x100008d0, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x3d0b74 | (unique, 0xc400, 8) = ptradd((unique, 0x100008b8, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100008b8, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 228 | 0x3d0b74 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100008d0, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100008d0, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 229 | 0x3d0b78 | *((unique, 0x100000c8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5008, 8) | exact |
| 230 | 0x3d0b78 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 231 | 0x3d0b78 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 232 | 0x3d0b78 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 233 | 0x3d0b78 | (unique, 0x100008e0, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x100008e0, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3d0b78 | (unique, 0x100008f0, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3d0b78 | (unique, 0xc400, 8) = ptradd((unique, 0x100008e0, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100008e0, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3d0b78 | (unique, 0x100000c8, 8) = ptradd((unique, 0x100008f0, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100008f0, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 237 | 0x3d0b7c | *((unique, 0x100000d0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x5008, 8) | exact |
| 238 | 0x3d0b7c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 239 | 0x3d0b7c | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 240 | 0x3d0b7c | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 241 | 0x3d0b7c | (unique, 0x10000900, 8) = ptradd((unique, 0x10000450, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000900, 8) | (unique, 0x10000450, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 242 | 0x3d0b7c | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000900, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3d0b7c | (unique, 0x10000918, 8) = ptradd((unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000918, 8) | (unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 244 | 0x3d0b7c | (unique, 0x10000920, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000918, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3d0b7c | (unique, 0xc400, 8) = ptradd((unique, 0x10000908, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000908, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3d0b7c | (unique, 0x100000d0, 8) = ptradd((unique, 0x10000920, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000920, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 247 | 0x3d0b80 | *((unique, 0x100000d8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x5008, 8) | exact |
| 248 | 0x3d0b80 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 249 | 0x3d0b80 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 250 | 0x3d0b80 | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 251 | 0x3d0b80 | (unique, 0x10000930, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x10000930, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 252 | 0x3d0b80 | (unique, 0x10000940, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 253 | 0x3d0b80 | (unique, 0xc400, 8) = ptradd((unique, 0x10000930, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000930, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 254 | 0x3d0b80 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000940, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000940, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 255 | 0x3d0b84 | *((unique, 0x100000e0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8) | exact |
| 256 | 0x3d0b84 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 257 | 0x3d0b84 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 258 | 0x3d0b84 | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 259 | 0x3d0b84 | (unique, 0x10000950, 8) = ptradd((unique, 0x10000490, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000950, 8) | (unique, 0x10000490, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 260 | 0x3d0b84 | (unique, 0x10000958, 8) = ptrsub((unique, 0x10000950, 8), (const, 0x0, 8)) | (unique, 0x10000958, 8) | (unique, 0x10000950, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3d0b84 | (unique, 0x10000968, 8) = ptradd((unique, 0x100004a0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000968, 8) | (unique, 0x100004a0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 262 | 0x3d0b84 | (unique, 0x10000970, 8) = ptrsub((unique, 0x10000968, 8), (const, 0x0, 8)) | (unique, 0x10000970, 8) | (unique, 0x10000968, 8), (const, 0x0, 8) | inferred |
| 263 | 0x3d0b84 | (unique, 0xc400, 8) = ptradd((unique, 0x10000958, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000958, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 264 | 0x3d0b84 | (unique, 0x100000e0, 8) = ptradd((unique, 0x10000970, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000970, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3d0b88 | *((unique, 0x100000e8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x5008, 8) | exact |
| 266 | 0x3d0b88 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 267 | 0x3d0b88 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 268 | 0x3d0b88 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 269 | 0x3d0b88 | (unique, 0x10000980, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x10000980, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3d0b88 | (unique, 0x10000990, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x10000990, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3d0b88 | (unique, 0xc400, 8) = ptradd((unique, 0x10000980, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000980, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3d0b88 | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000990, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000990, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3d0b8c | *((unique, 0x100000f0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x5008, 8) | exact |
| 274 | 0x3d0b8c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 275 | 0x3d0b8c | (unique, 0x100004d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004d0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 276 | 0x3d0b8c | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 277 | 0x3d0b8c | (unique, 0x100009a0, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100009a0, 8) | (unique, 0x100004d0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 278 | 0x3d0b8c | (unique, 0x100009a8, 8) = ptrsub((unique, 0x100009a0, 8), (const, 0x0, 8)) | (unique, 0x100009a8, 8) | (unique, 0x100009a0, 8), (const, 0x0, 8) | inferred |
| 279 | 0x3d0b8c | (unique, 0x100009b8, 8) = ptradd((unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100009b8, 8) | (unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 280 | 0x3d0b8c | (unique, 0x100009c0, 8) = ptrsub((unique, 0x100009b8, 8), (const, 0x0, 8)) | (unique, 0x100009c0, 8) | (unique, 0x100009b8, 8), (const, 0x0, 8) | inferred |
| 281 | 0x3d0b8c | (unique, 0xc400, 8) = ptradd((unique, 0x100009a8, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100009a8, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3d0b8c | (unique, 0x100000f0, 8) = ptradd((unique, 0x100009c0, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100009c0, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 283 | 0x3d0b90 | *((unique, 0x100000f8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x5008, 8) | exact |
| 284 | 0x3d0b90 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 285 | 0x3d0b90 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 286 | 0x3d0b90 | (unique, 0x10000500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4880, 8)) | (unique, 0x10000500, 8) | (register, 0x4000, 8), (const, 0x4880, 8) | inferred |
| 287 | 0x3d0b90 | (unique, 0x100009d0, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100009d0, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3d0b90 | (unique, 0x100009e0, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 8)) | (unique, 0x100009e0, 8) | (unique, 0x10000500, 8), (const, 0x0, 8) | inferred |
| 289 | 0x3d0b90 | (unique, 0xc400, 8) = ptradd((unique, 0x100009d0, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100009d0, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 290 | 0x3d0b90 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100009e0, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100009e0, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3d0b98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 292 | 0x3d0b98 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0b08\n0x3d0b98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0b08 | 0x3d0b98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0b08\n0x3d0b9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0b08 | 0x3d0b9b | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xc400, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_reset_eq["mpg123_reset_eq"]
    None_callee[""]
    mpg123_reset_eq -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x3d0b0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b958` | — | — | INDIRECTION | No | Yes |
| `0x89aef0` | — | — | DATA | No | Yes |
