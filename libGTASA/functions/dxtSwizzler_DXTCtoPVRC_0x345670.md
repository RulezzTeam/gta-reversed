# Function: `dxtSwizzler_DXTCtoPVRC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x345670` |
| **Signature** | `void dxtSwizzler_DXTCtoPVRC(colorblock * block, pvrblock * destBlock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x345670` .. `0x34578f` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:461
DWARF DIE: 2e42f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x345670
 * Signature: void dxtSwizzler_DXTCtoPVRC(colorblock * block, pvrblock * destBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: colorblock * | colorblock
 * TYPE: pvrblock * | pvrblock
 */

/* DXTTextureSwizzler.cpp:461
   DWARF DIE: 2e42f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void dxtSwizzler_DXTCtoPVRC(colorblock *block,pvrblock *destBlock)

{
  byte bVar1;
  ushort uVar2;
  
                    /* Unresolved local var: u2 newColor0@[???]
                       Unresolved local var: u2 newColor1@[???] */
  uVar2 = block->color1;
  destBlock->color0 = block->color0 >> 1 & 0x7fe0 | block->color0 & 0x1f | 0x8000;
  destBlock->color1 = uVar2 & 0x1e | uVar2 >> 1 & 0x7fe0 | 0x8000;
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoPVRbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???] */
  bVar1 = block->d_c_b_a;
  destBlock->d_c_b_a =
       (byte)*(undefined4 *)(&DAT_0080c098 + (ulong)(bVar1 & 3) * 4) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 2 & 3) * 4) << 2) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 4 & 3) * 4) << 4) |
       (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar1 >> 4) & 0xc)) << 6);
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoPVRbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
  bVar1 = block->h_g_f_e;
  destBlock->h_g_f_e =
       (byte)*(undefined4 *)(&DAT_0080c098 + (ulong)(bVar1 & 3) * 4) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 2 & 3) * 4) << 2) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 4 & 3) * 4) << 4) |
       (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar1 >> 4) & 0xc)) << 6);
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoPVRbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
  bVar1 = block->l_k_j_i;
  destBlock->l_k_j_i =
       (byte)*(undefined4 *)(&DAT_0080c098 + (ulong)(bVar1 & 3) * 4) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 2 & 3) * 4) << 2) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 4 & 3) * 4) << 4) |
       (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar1 >> 4) & 0xc)) << 6);
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoPVRbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
  bVar1 = block->p_o_n_m;
  destBlock->p_o_n_m =
       (byte)*(undefined4 *)(&DAT_0080c098 + (ulong)(bVar1 & 3) * 4) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 2 & 3) * 4) << 2) |
       (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar1 >> 4 & 3) * 4) << 4) |
       (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar1 >> 4) & 0xc)) << 6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x345670` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 1 | `0x345670` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x345674` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x345674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x345678` | **INT_RIGHT** | `(unique, 0x1000004c, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x34567c` | **INT_RIGHT** | `(unique, 0x1000004e, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x345680` | **INT_AND** | `(unique, 0x1000006e, 2)` | `(unique, 0x4a500, 2), (const, 0x1e, 2)` | Bitwise AND |
| 7 | `0x345688` | **INT_AND** | `(unique, 0x10000070, 2)` | `(unique, 0x1000004e, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 8 | `0x34568c` | **INT_AND** | `(unique, 0x1000005a, 2)` | `(unique, 0x4a500, 2), (const, 0x1f, 2)` | Bitwise AND |
| 9 | `0x34568c` | **INT_AND** | `(unique, 0x10000058, 2)` | `(unique, 0x1000004c, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 10 | `0x34568c` | **INT_OR** | `(unique, 0x10000054, 2)` | `(unique, 0x10000058, 2), (unique, 0x1000005a, 2)` | Bitwise OR |
| 11 | `0x345690` | **INT_OR** | `(unique, 0x1000006a, 2)` | `(unique, 0x1000006e, 2), (unique, 0x10000070, 2)` | Bitwise OR |
| 12 | `0x345694` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000054, 2), (const, 0x8000, 2)` | Bitwise OR |
| 13 | `0x345698` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000006a, 2), (const, 0x8000, 2)` | Bitwise OR |
| 14 | `0x34569c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 15 | `0x34569c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3456a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 17 | `0x3456a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3456a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x3456a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3456b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 21 | `0x3456b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3456b4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000024, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3456b4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 24 | `0x3456b4` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3456b8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000050, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3456b8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 27 | `0x3456b8` | **INT_RIGHT** | `(unique, 0x10000050, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x3456bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000002d, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3456bc` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 30 | `0x3456c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3456c0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 32 | `0x3456c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3456c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 34 | `0x3456c0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3456c0` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 36 | `0x3456c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x3456c4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 38 | `0x3456c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3456c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 40 | `0x3456c4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3456c4` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 42 | `0x3456c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3456c8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 44 | `0x3456c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3456c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 46 | `0x3456c8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3456c8` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 48 | `0x3456cc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 49 | `0x3456d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3456d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 51 | `0x3456d0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3456d0` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 53 | `0x3456d4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 54 | `0x3456d4` | **INT_OR** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007e, 1), (unique, 0x1000007f, 1)` | Bitwise OR |
| 55 | `0x3456d8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 56 | `0x3456d8` | **INT_OR** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007c, 1), (unique, 0x1000007d, 1)` | Bitwise OR |
| 57 | `0x3456dc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 58 | `0x3456dc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000007a, 1), (unique, 0x1000007b, 1)` | Bitwise OR |
| 59 | `0x3456e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 60 | `0x3456e0` | **SUBPIECE** | `(unique, 0x1000007b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x3456e0` | **SUBPIECE** | `(unique, 0x1000007d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x3456e0` | **SUBPIECE** | `(unique, 0x1000007e, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x3456e0` | **SUBPIECE** | `(unique, 0x1000007f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x3456e0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3456e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x3456e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3456e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 68 | `0x3456e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3456ec` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000002e, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x3456ec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 71 | `0x3456ec` | **INT_RIGHT** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x3456f0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000051, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3456f0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 74 | `0x3456f0` | **INT_RIGHT** | `(unique, 0x10000051, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x3456f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000037, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3456f4` | **INT_RIGHT** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 77 | `0x3456f8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3456f8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 79 | `0x3456f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3456f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 81 | `0x3456f8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3456f8` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 83 | `0x3456fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3456fc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 85 | `0x3456fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ba, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3456fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 87 | `0x3456fc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3456fc` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 89 | `0x345700` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x345700` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 91 | `0x345700` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x345700` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 93 | `0x345700` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x345700` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 95 | `0x345704` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 96 | `0x345708` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ca, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x345708` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 98 | `0x345708` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x345708` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 100 | `0x34570c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 101 | `0x34570c` | **INT_OR** | `(unique, 0x10000082, 1)` | `(unique, 0x10000084, 1), (unique, 0x10000085, 1)` | Bitwise OR |
| 102 | `0x345710` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 103 | `0x345710` | **INT_OR** | `(unique, 0x10000080, 1)` | `(unique, 0x10000082, 1), (unique, 0x10000083, 1)` | Bitwise OR |
| 104 | `0x345714` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 105 | `0x345714` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000080, 1), (unique, 0x10000081, 1)` | Bitwise OR |
| 106 | `0x345718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 107 | `0x345718` | **SUBPIECE** | `(unique, 0x10000081, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x345718` | **SUBPIECE** | `(unique, 0x10000083, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x345718` | **SUBPIECE** | `(unique, 0x10000084, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x345718` | **SUBPIECE** | `(unique, 0x10000085, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x345718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x34571c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x34571c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x345720` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 115 | `0x345720` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x345724` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000038, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x345724` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 118 | `0x345724` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x345728` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000052, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x345728` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 121 | `0x345728` | **INT_RIGHT** | `(unique, 0x10000052, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x34572c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000041, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x34572c` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 124 | `0x345730` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x345730` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 126 | `0x345730` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x345730` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 128 | `0x345730` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x345730` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 130 | `0x345734` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x345734` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 132 | `0x345734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x345734` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 134 | `0x345734` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x345734` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 136 | `0x345738` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x345738` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 138 | `0x345738` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x345738` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 140 | `0x345738` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x345738` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 142 | `0x34573c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 143 | `0x345740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x345740` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 145 | `0x345740` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x345740` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 147 | `0x345744` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 148 | `0x345744` | **INT_OR** | `(unique, 0x10000088, 1)` | `(unique, 0x1000008a, 1), (unique, 0x1000008b, 1)` | Bitwise OR |
| 149 | `0x345748` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 150 | `0x345748` | **INT_OR** | `(unique, 0x10000086, 1)` | `(unique, 0x10000088, 1), (unique, 0x10000089, 1)` | Bitwise OR |
| 151 | `0x34574c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 152 | `0x34574c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000086, 1), (unique, 0x10000087, 1)` | Bitwise OR |
| 153 | `0x345750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 154 | `0x345750` | **SUBPIECE** | `(unique, 0x10000087, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x345750` | **SUBPIECE** | `(unique, 0x10000089, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x345750` | **SUBPIECE** | `(unique, 0x1000008a, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x345750` | **SUBPIECE** | `(unique, 0x1000008b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x345750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x345754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x345754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x345758` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 162 | `0x345758` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x34575c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000042, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x34575c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 165 | `0x34575c` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x345760` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000053, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x345760` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 168 | `0x345760` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x345764` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x345764` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 171 | `0x345764` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x345764` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 173 | `0x345764` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x345764` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 175 | `0x345768` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x345768` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 177 | `0x345768` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x345768` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 179 | `0x345768` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x345768` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 181 | `0x34576c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000004b, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x34576c` | **INT_RIGHT** | `(unique, 0x1000004b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 183 | `0x345770` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x345770` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 185 | `0x345770` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x345770` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 187 | `0x345770` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x345770` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 189 | `0x345774` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 190 | `0x345778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x345778` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 192 | `0x345778` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x345778` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 194 | `0x34577c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 195 | `0x34577c` | **INT_OR** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000090, 1), (unique, 0x10000091, 1)` | Bitwise OR |
| 196 | `0x345780` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 197 | `0x345780` | **INT_OR** | `(unique, 0x1000008c, 1)` | `(unique, 0x1000008e, 1), (unique, 0x1000008f, 1)` | Bitwise OR |
| 198 | `0x345784` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 199 | `0x345784` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000008c, 1), (unique, 0x1000008d, 1)` | Bitwise OR |
| 200 | `0x345788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 201 | `0x345788` | **SUBPIECE** | `(unique, 0x1000008d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x345788` | **SUBPIECE** | `(unique, 0x1000008f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x345788` | **SUBPIECE** | `(unique, 0x10000090, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x345788` | **SUBPIECE** | `(unique, 0x10000091, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x345788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x34578c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 423 | 386 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 104 | 424 | 320 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 163 | 425 | 262 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 222 | 426 | 204 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 4 | 422 | 418 |
| block | (register, 0x4000, 8) | ? | — | 486 | 496 | 10 |
| destBlock | (register, 0x4008, 8) | ? | — | 488 | 497 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| block | colorblock * | 1 |
| destBlock | pvrblock * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 35

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x345670 | — |
| stmt_0 | StmtNode | load | 0x345670 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x345670 | 1 |
| expr_3 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x345674 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x345674 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x345678 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34567c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x345680 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 2) (unique, 0x4a500, 2), (const, 0x1e, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x345688 | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 2) (unique, 0x1000004e, 2), (const, 0x7fe0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x34568c | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 2) (unique, 0x4a500, 2), (const, 0x1f, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x34568c | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 2) (unique, 0x1000004c, 2), (const, 0x7fe0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x34568c | 10 |
| expr_21 | ExprNode | (unique, 0x10000054, 2) (unique, 0x10000058, 2), (unique, 0x1000005a, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x345690 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006a, 2) (unique, 0x1000006e, 2), (unique, 0x10000070, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x345694 | 12 |
| expr_25 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000054, 2), (const, 0x8000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x345698 | 13 |
| expr_27 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000006a, 2), (const, 0x8000, 2) | — | — |
| stmt_28 | StmtNode | store | 0x34569c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x34569c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3456a0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x3456a0 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3456a4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3456a4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3456b0 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3456b0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3456b4 | 22 |
| expr_45 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000024, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3456b4 | 23 |
| expr_47 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3456b4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3456b8 | 25 |
| expr_51 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000050, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3456b8 | 26 |
| expr_53 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3456b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3456bc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002d, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3456bc | 29 |
| expr_59 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3456c0 | 30 |
| expr_61 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3456c0 | 31 |
| expr_63 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3456c0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | load | 0x3456c0 | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3456c0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3456c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000172, 8) (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3456c4 | 36 |
| expr_73 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3456c4 | 37 |
| expr_75 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3456c4 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009a, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | load | 0x3456c4 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3456c4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3456c4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3456c8 | 42 |
| expr_85 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3456c8 | 43 |
| expr_87 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3456c8 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | load | 0x3456c8 | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3456c8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3456c8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000182, 8) (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3456cc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3456d0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x3456d0 | 50 |
| expr_101 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3456d0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3456d0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3456d4 | 53 |
| expr_107 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3456d4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007e, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3456d8 | 55 |
| expr_111 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3456d8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x1000007c, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3456dc | 57 |
| expr_115 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3456dc | 58 |
| expr_117 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007a, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_118 | StmtNode | store | 0x3456e0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x74700, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3456e0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3456e0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3456e0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3456e0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3456e0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3456e4 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3456e4 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3456e8 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3456e8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3456ec | 69 |
| expr_139 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000002e, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3456ec | 70 |
| expr_141 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3456ec | 71 |
| expr_143 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3456f0 | 72 |
| expr_145 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000051, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3456f0 | 73 |
| expr_147 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3456f0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000051, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3456f4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x10000037, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3456f4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3456f8 | 77 |
| expr_155 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3456f8 | 78 |
| expr_157 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3456f8 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | load | 0x3456f8 | 80 |
| expr_161 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3456f8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3456f8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000192, 8) (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3456fc | 83 |
| expr_167 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3456fc | 84 |
| expr_169 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3456fc | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ba, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | load | 0x3456fc | 86 |
| expr_173 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3456fc | 87 |
| expr_175 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3456fc | 88 |
| expr_177 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x345700 | 89 |
| expr_179 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x345700 | 90 |
| expr_181 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x345700 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | load | 0x345700 | 92 |
| expr_185 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x345700 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x345700 | 94 |
| expr_189 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x345704 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x345708 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ca, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | load | 0x345708 | 97 |
| expr_195 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x345708 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x345708 | 99 |
| expr_199 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34570c | 100 |
| expr_201 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34570c | 101 |
| expr_203 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000084, 1), (unique, 0x10000085, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x345710 | 102 |
| expr_205 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x345710 | 103 |
| expr_207 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000082, 1), (unique, 0x10000083, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x345714 | 104 |
| expr_209 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x345714 | 105 |
| expr_211 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000080, 1), (unique, 0x10000081, 1) | — | — |
| stmt_212 | StmtNode | store | 0x345718 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x345718 | 107 |
| expr_215 | ExprNode | (unique, 0x10000081, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x345718 | 108 |
| expr_217 | ExprNode | (unique, 0x10000083, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x345718 | 109 |
| expr_219 | ExprNode | (unique, 0x10000084, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x345718 | 110 |
| expr_221 | ExprNode | (unique, 0x10000085, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x345718 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x34571c | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34571c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x345720 | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x345720 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x345724 | 116 |
| expr_233 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000038, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x345724 | 117 |
| expr_235 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x345724 | 118 |
| expr_237 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x345728 | 119 |
| expr_239 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000052, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x345728 | 120 |
| expr_241 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x345728 | 121 |
| expr_243 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34572c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x10000041, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x34572c | 123 |
| expr_247 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x345730 | 124 |
| expr_249 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x345730 | 125 |
| expr_251 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x345730 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_254 | StmtNode | load | 0x345730 | 127 |
| expr_255 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x345730 | 128 |
| expr_257 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x345730 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x345734 | 130 |
| expr_261 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x345734 | 131 |
| expr_263 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x345734 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | load | 0x345734 | 133 |
| expr_267 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x345734 | 134 |
| expr_269 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x345734 | 135 |
| expr_271 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x345738 | 136 |
| expr_273 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x345738 | 137 |
| expr_275 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x345738 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | load | 0x345738 | 139 |
| expr_279 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x345738 | 140 |
| expr_281 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x345738 | 141 |
| expr_283 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x34573c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x345740 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | load | 0x345740 | 144 |
| expr_289 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x345740 | 145 |
| expr_291 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x345740 | 146 |
| expr_293 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x345744 | 147 |
| expr_295 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x345744 | 148 |
| expr_297 | ExprNode | (unique, 0x10000088, 1) (unique, 0x1000008a, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x345748 | 149 |
| expr_299 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x345748 | 150 |
| expr_301 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000088, 1), (unique, 0x10000089, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x34574c | 151 |
| expr_303 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34574c | 152 |
| expr_305 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000086, 1), (unique, 0x10000087, 1) | — | — |
| stmt_306 | StmtNode | store | 0x345750 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x345750 | 154 |
| expr_309 | ExprNode | (unique, 0x10000087, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x345750 | 155 |
| expr_311 | ExprNode | (unique, 0x10000089, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x345750 | 156 |
| expr_313 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x345750 | 157 |
| expr_315 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x345750 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_318 | StmtNode | load | 0x345754 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x345754 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x345758 | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x345758 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x34575c | 163 |
| expr_327 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000042, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x34575c | 164 |
| expr_329 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x34575c | 165 |
| expr_331 | ExprNode | (unique, 0x10000042, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x345760 | 166 |
| expr_333 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000053, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x345760 | 167 |
| expr_335 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x345760 | 168 |
| expr_337 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x345764 | 169 |
| expr_339 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x345764 | 170 |
| expr_341 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x345764 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_344 | StmtNode | load | 0x345764 | 172 |
| expr_345 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x345764 | 173 |
| expr_347 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x345764 | 174 |
| expr_349 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xe300, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x345768 | 175 |
| expr_351 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x345768 | 176 |
| expr_353 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x345768 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fa, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_356 | StmtNode | load | 0x345768 | 178 |
| expr_357 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x345768 | 179 |
| expr_359 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x345768 | 180 |
| expr_361 | ExprNode | (unique, 0x100001da, 8) (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x34576c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004b, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x34576c | 182 |
| expr_365 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x345770 | 183 |
| expr_367 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x345770 | 184 |
| expr_369 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x345770 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_372 | StmtNode | load | 0x345770 | 186 |
| expr_373 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x345770 | 187 |
| expr_375 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x345770 | 188 |
| expr_377 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xe300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x345774 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x345778 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_382 | StmtNode | load | 0x345778 | 191 |
| expr_383 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x345778 | 192 |
| expr_385 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x345778 | 193 |
| expr_387 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xe300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x34577c | 194 |
| expr_389 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x34577c | 195 |
| expr_391 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x10000090, 1), (unique, 0x10000091, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x345780 | 196 |
| expr_393 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x345780 | 197 |
| expr_395 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x1000008e, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x345784 | 198 |
| expr_397 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x345784 | 199 |
| expr_399 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000008c, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_400 | StmtNode | store | 0x345788 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x345788 | 201 |
| expr_403 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x345788 | 202 |
| expr_405 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x345788 | 203 |
| expr_407 | ExprNode | (unique, 0x10000090, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x345788 | 204 |
| expr_409 | ExprNode | (unique, 0x10000091, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x345788 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_412 | StmtNode | return | 0x34578c | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x345670 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 1 | 0x345670 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x345674 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x345674 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 4 | 0x345678 | (unique, 0x1000004c, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000004c, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 5 | 0x34567c | (unique, 0x1000004e, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000004e, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 6 | 0x345680 | (unique, 0x1000006e, 2) = int_and((unique, 0x4a500, 2), (const, 0x1e, 2)) | (unique, 0x1000006e, 2) | (unique, 0x4a500, 2), (const, 0x1e, 2) | inferred |
| 7 | 0x345688 | (unique, 0x10000070, 2) = int_and((unique, 0x1000004e, 2), (const, 0x7fe0, 2)) | (unique, 0x10000070, 2) | (unique, 0x1000004e, 2), (const, 0x7fe0, 2) | inferred |
| 8 | 0x34568c | (unique, 0x1000005a, 2) = int_and((unique, 0x4a500, 2), (const, 0x1f, 2)) | (unique, 0x1000005a, 2) | (unique, 0x4a500, 2), (const, 0x1f, 2) | inferred |
| 9 | 0x34568c | (unique, 0x10000058, 2) = int_and((unique, 0x1000004c, 2), (const, 0x7fe0, 2)) | (unique, 0x10000058, 2) | (unique, 0x1000004c, 2), (const, 0x7fe0, 2) | inferred |
| 10 | 0x34568c | (unique, 0x10000054, 2) = int_or((unique, 0x10000058, 2), (unique, 0x1000005a, 2)) | (unique, 0x10000054, 2) | (unique, 0x10000058, 2), (unique, 0x1000005a, 2) | inferred |
| 11 | 0x345690 | (unique, 0x1000006a, 2) = int_or((unique, 0x1000006e, 2), (unique, 0x10000070, 2)) | (unique, 0x1000006a, 2) | (unique, 0x1000006e, 2), (unique, 0x10000070, 2) | inferred |
| 12 | 0x345694 | (unique, 0x74a00, 2) = int_or((unique, 0x10000054, 2), (const, 0x8000, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000054, 2), (const, 0x8000, 2) | inferred |
| 13 | 0x345698 | (unique, 0x74a00, 2) = int_or((unique, 0x1000006a, 2), (const, 0x8000, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000006a, 2), (const, 0x8000, 2) | inferred |
| 14 | 0x34569c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 15 | 0x34569c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3456a0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 17 | 0x3456a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 18 | 0x3456a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x3456a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3456b0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 21 | 0x3456b0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x3456b4 | (unique, 0x81900, 4) = int_zext((unique, 0x10000024, 1)) | (unique, 0x81900, 4) | (unique, 0x10000024, 1) | inferred |
| 23 | 0x3456b4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 24 | 0x3456b4 | (unique, 0x10000024, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 25 | 0x3456b8 | (unique, 0x81900, 4) = int_zext((unique, 0x10000050, 1)) | (unique, 0x81900, 4) | (unique, 0x10000050, 1) | inferred |
| 26 | 0x3456b8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 27 | 0x3456b8 | (unique, 0x10000050, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000050, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 28 | 0x3456bc | (register, 0x4040, 8) = int_zext((unique, 0x1000002d, 1)) | (register, 0x4040, 8) | (unique, 0x1000002d, 1) | inferred |
| 29 | 0x3456bc | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 30 | 0x3456c0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 31 | 0x3456c0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 32 | 0x3456c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000092, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3456c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 34 | 0x3456c0 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 35 | 0x3456c0 | (unique, 0x10000172, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000172, 8) | (unique, 0xe300, 8) | inferred |
| 36 | 0x3456c4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 37 | 0x3456c4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3456c4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3456c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 40 | 0x3456c4 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 41 | 0x3456c4 | (unique, 0x1000017a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000017a, 8) | (unique, 0xe300, 8) | inferred |
| 42 | 0x3456c8 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 43 | 0x3456c8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3456c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3456c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 46 | 0x3456c8 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 47 | 0x3456c8 | (unique, 0x10000182, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000182, 8) | (unique, 0xe300, 8) | inferred |
| 48 | 0x3456cc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 49 | 0x3456d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3456d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 51 | 0x3456d0 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 52 | 0x3456d0 | (unique, 0x1000018a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000018a, 8) | (unique, 0xe300, 8) | inferred |
| 53 | 0x3456d4 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x3456d4 | (unique, 0x1000007c, 1) = int_or((unique, 0x1000007e, 1), (unique, 0x1000007f, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1000007e, 1), (unique, 0x1000007f, 1) | inferred |
| 55 | 0x3456d8 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 56 | 0x3456d8 | (unique, 0x1000007a, 1) = int_or((unique, 0x1000007c, 1), (unique, 0x1000007d, 1)) | (unique, 0x1000007a, 1) | (unique, 0x1000007c, 1), (unique, 0x1000007d, 1) | inferred |
| 57 | 0x3456dc | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 58 | 0x3456dc | (unique, 0x74700, 1) = int_or((unique, 0x1000007a, 1), (unique, 0x1000007b, 1)) | (unique, 0x74700, 1) | (unique, 0x1000007a, 1), (unique, 0x1000007b, 1) | inferred |
| 59 | 0x3456e0 | *((unique, 0x1000013a, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x74700, 1) | exact |
| 60 | 0x3456e0 | (unique, 0x1000007b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3456e0 | (unique, 0x1000007d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3456e0 | (unique, 0x1000007e, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000007e, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3456e0 | (unique, 0x1000007f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3456e0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3456e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x3456e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 67 | 0x3456e8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 68 | 0x3456e8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x3456ec | (unique, 0x81900, 4) = int_zext((unique, 0x1000002e, 1)) | (unique, 0x81900, 4) | (unique, 0x1000002e, 1) | inferred |
| 70 | 0x3456ec | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 71 | 0x3456ec | (unique, 0x1000002e, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000002e, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 72 | 0x3456f0 | (unique, 0x81900, 4) = int_zext((unique, 0x10000051, 1)) | (unique, 0x81900, 4) | (unique, 0x10000051, 1) | inferred |
| 73 | 0x3456f0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 74 | 0x3456f0 | (unique, 0x10000051, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000051, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 75 | 0x3456f4 | (register, 0x4040, 8) = int_zext((unique, 0x10000037, 1)) | (register, 0x4040, 8) | (unique, 0x10000037, 1) | inferred |
| 76 | 0x3456f4 | (unique, 0x10000037, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 77 | 0x3456f8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 78 | 0x3456f8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 79 | 0x3456f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3456f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 81 | 0x3456f8 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 82 | 0x3456f8 | (unique, 0x10000192, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000192, 8) | (unique, 0xe300, 8) | inferred |
| 83 | 0x3456fc | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 84 | 0x3456fc | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 85 | 0x3456fc | (unique, 0xe300, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ba, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3456fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 87 | 0x3456fc | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 88 | 0x3456fc | (unique, 0x1000019a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000019a, 8) | (unique, 0xe300, 8) | inferred |
| 89 | 0x345700 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 90 | 0x345700 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 91 | 0x345700 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 92 | 0x345700 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 93 | 0x345700 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 94 | 0x345700 | (unique, 0x100001a2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001a2, 8) | (unique, 0xe300, 8) | inferred |
| 95 | 0x345704 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 96 | 0x345708 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ca, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 97 | 0x345708 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 98 | 0x345708 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 99 | 0x345708 | (unique, 0x100001aa, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001aa, 8) | (unique, 0xe300, 8) | inferred |
| 100 | 0x34570c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 101 | 0x34570c | (unique, 0x10000082, 1) = int_or((unique, 0x10000084, 1), (unique, 0x10000085, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000084, 1), (unique, 0x10000085, 1) | inferred |
| 102 | 0x345710 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 103 | 0x345710 | (unique, 0x10000080, 1) = int_or((unique, 0x10000082, 1), (unique, 0x10000083, 1)) | (unique, 0x10000080, 1) | (unique, 0x10000082, 1), (unique, 0x10000083, 1) | inferred |
| 104 | 0x345714 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 105 | 0x345714 | (unique, 0x74700, 1) = int_or((unique, 0x10000080, 1), (unique, 0x10000081, 1)) | (unique, 0x74700, 1) | (unique, 0x10000080, 1), (unique, 0x10000081, 1) | inferred |
| 106 | 0x345718 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 107 | 0x345718 | (unique, 0x10000081, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000081, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x345718 | (unique, 0x10000083, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000083, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x345718 | (unique, 0x10000084, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000084, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x345718 | (unique, 0x10000085, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000085, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x345718 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 112 | 0x34571c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x34571c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 114 | 0x345720 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 115 | 0x345720 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 116 | 0x345724 | (unique, 0x81900, 4) = int_zext((unique, 0x10000038, 1)) | (unique, 0x81900, 4) | (unique, 0x10000038, 1) | inferred |
| 117 | 0x345724 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 118 | 0x345724 | (unique, 0x10000038, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000038, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 119 | 0x345728 | (unique, 0x81900, 4) = int_zext((unique, 0x10000052, 1)) | (unique, 0x81900, 4) | (unique, 0x10000052, 1) | inferred |
| 120 | 0x345728 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 121 | 0x345728 | (unique, 0x10000052, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000052, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 122 | 0x34572c | (register, 0x4040, 8) = int_zext((unique, 0x10000041, 1)) | (register, 0x4040, 8) | (unique, 0x10000041, 1) | inferred |
| 123 | 0x34572c | (unique, 0x10000041, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000041, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 124 | 0x345730 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 125 | 0x345730 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 126 | 0x345730 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 127 | 0x345730 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 128 | 0x345730 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 129 | 0x345730 | (unique, 0x100001b2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001b2, 8) | (unique, 0xe300, 8) | inferred |
| 130 | 0x345734 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 131 | 0x345734 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 132 | 0x345734 | (unique, 0xe300, 8) = ptradd((unique, 0x100000da, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 133 | 0x345734 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 134 | 0x345734 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 135 | 0x345734 | (unique, 0x100001ba, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001ba, 8) | (unique, 0xe300, 8) | inferred |
| 136 | 0x345738 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 137 | 0x345738 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 138 | 0x345738 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 139 | 0x345738 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 140 | 0x345738 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 141 | 0x345738 | (unique, 0x100001c2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001c2, 8) | (unique, 0xe300, 8) | inferred |
| 142 | 0x34573c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 143 | 0x345740 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 144 | 0x345740 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 145 | 0x345740 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 146 | 0x345740 | (unique, 0x100001ca, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001ca, 8) | (unique, 0xe300, 8) | inferred |
| 147 | 0x345744 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 148 | 0x345744 | (unique, 0x10000088, 1) = int_or((unique, 0x1000008a, 1), (unique, 0x1000008b, 1)) | (unique, 0x10000088, 1) | (unique, 0x1000008a, 1), (unique, 0x1000008b, 1) | inferred |
| 149 | 0x345748 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 150 | 0x345748 | (unique, 0x10000086, 1) = int_or((unique, 0x10000088, 1), (unique, 0x10000089, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000088, 1), (unique, 0x10000089, 1) | inferred |
| 151 | 0x34574c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 152 | 0x34574c | (unique, 0x74700, 1) = int_or((unique, 0x10000086, 1), (unique, 0x10000087, 1)) | (unique, 0x74700, 1) | (unique, 0x10000086, 1), (unique, 0x10000087, 1) | inferred |
| 153 | 0x345750 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 154 | 0x345750 | (unique, 0x10000087, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000087, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x345750 | (unique, 0x10000089, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000089, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x345750 | (unique, 0x1000008a, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000008a, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 157 | 0x345750 | (unique, 0x1000008b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000008b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x345750 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 159 | 0x345754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x345754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 161 | 0x345758 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 162 | 0x345758 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 163 | 0x34575c | (unique, 0x81900, 4) = int_zext((unique, 0x10000042, 1)) | (unique, 0x81900, 4) | (unique, 0x10000042, 1) | inferred |
| 164 | 0x34575c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 165 | 0x34575c | (unique, 0x10000042, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000042, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 166 | 0x345760 | (unique, 0x81900, 4) = int_zext((unique, 0x10000053, 1)) | (unique, 0x81900, 4) | (unique, 0x10000053, 1) | inferred |
| 167 | 0x345760 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 168 | 0x345760 | (unique, 0x10000053, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000053, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 169 | 0x345764 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 170 | 0x345764 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 171 | 0x345764 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 172 | 0x345764 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 173 | 0x345764 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 174 | 0x345764 | (unique, 0x100001d2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001d2, 8) | (unique, 0xe300, 8) | inferred |
| 175 | 0x345768 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 176 | 0x345768 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 177 | 0x345768 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 178 | 0x345768 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 179 | 0x345768 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 180 | 0x345768 | (unique, 0x100001da, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001da, 8) | (unique, 0xe300, 8) | inferred |
| 181 | 0x34576c | (register, 0x4040, 8) = int_zext((unique, 0x1000004b, 1)) | (register, 0x4040, 8) | (unique, 0x1000004b, 1) | inferred |
| 182 | 0x34576c | (unique, 0x1000004b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000004b, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 183 | 0x345770 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 184 | 0x345770 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 185 | 0x345770 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 186 | 0x345770 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 187 | 0x345770 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 188 | 0x345770 | (unique, 0x100001e2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001e2, 8) | (unique, 0xe300, 8) | inferred |
| 189 | 0x345774 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 190 | 0x345778 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 191 | 0x345778 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 192 | 0x345778 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 193 | 0x345778 | (unique, 0x100001ea, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001ea, 8) | (unique, 0xe300, 8) | inferred |
| 194 | 0x34577c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 195 | 0x34577c | (unique, 0x1000008e, 1) = int_or((unique, 0x10000090, 1), (unique, 0x10000091, 1)) | (unique, 0x1000008e, 1) | (unique, 0x10000090, 1), (unique, 0x10000091, 1) | inferred |
| 196 | 0x345780 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 197 | 0x345780 | (unique, 0x1000008c, 1) = int_or((unique, 0x1000008e, 1), (unique, 0x1000008f, 1)) | (unique, 0x1000008c, 1) | (unique, 0x1000008e, 1), (unique, 0x1000008f, 1) | inferred |
| 198 | 0x345784 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 199 | 0x345784 | (unique, 0x74700, 1) = int_or((unique, 0x1000008c, 1), (unique, 0x1000008d, 1)) | (unique, 0x74700, 1) | (unique, 0x1000008c, 1), (unique, 0x1000008d, 1) | inferred |
| 200 | 0x345788 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 201 | 0x345788 | (unique, 0x1000008d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000008d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x345788 | (unique, 0x1000008f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000008f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x345788 | (unique, 0x10000090, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000090, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x345788 | (unique, 0x10000091, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000091, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 205 | 0x345788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 206 | 0x34578c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345670\n0x34578c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x345670 | 0x34578c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345670\n0x34578f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x345670 | 0x34578f | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | block | colorblock * |
| parameter | destBlock | pvrblock * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_DXTCtoPVRC["dxtSwizzler_DXTCtoPVRC"]
    dxtSwizzler_DXTCtoPVRC_caller["dxtSwizzler_DXTCtoPVRC"]
    dxtSwizzler_DXTCtoPVRC_caller --> dxtSwizzler_DXTCtoPVRC
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dxtSwizzler_DXTCtoPVRC` | `—` | `0x3304a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949300` | — | — | DATA | No | Yes |
| `0x3304ac` | dxtSwizzler_DXTCtoPVRC | — | COMPUTED_CALL | Yes | Yes |
| `0x867138` | — | — | INDIRECTION | No | Yes |
| `0x888d70` | — | — | DATA | No | Yes |
